# utility.s
# Utility functions in x86-64 assembly (Intel syntax)
# Argument comes in RDI, result is returned in RAX

.intel_syntax noprefix
.text

# ---------------- Factorial ----------------
.global factorial
factorial:
    mov rax, 1              # result = 1
fact_loop:
    cmp rdi, 1              # if n <= 1, stop
    jle fact_end
    imul rax, rdi           # result = result * n
    dec rdi                 # n = n - 1
    jmp fact_loop
fact_end:
    ret

# ---------------- Fibonacci ----------------
.global fibonacci
fibonacci:
    mov rax, 0              # a = 0
    mov rcx, 1              # b = 1
fib_loop:
    cmp rdi, 0              # if n <= 0, stop
    jle fib_end
    mov rdx, rax            # temp = a
    add rdx, rcx            # temp = a + b
    mov rax, rcx            # a = b
    mov rcx, rdx            # b = temp
    dec rdi                 # n = n - 1
    jmp fib_loop
fib_end:
    ret                     # a holds the answer

# ---------------- Sum of digits ----------------
.global sum_of_digits
sum_of_digits:
    mov rax, rdi            # rax = number
    mov rsi, 10             # divisor = 10
    mov r8, 0               # sum = 0
sum_loop:
    cmp rax, 0              # if number == 0, stop
    je sum_end
    mov rdx, 0              # clear remainder before div
    div rsi                 # rax = rax / 10, rdx = rax % 10
    add r8, rdx             # sum = sum + digit
    jmp sum_loop
sum_end:
    mov rax, r8             # return sum
    ret

# ---------------- Reverse number ----------------
.global reverse_number
reverse_number:
    mov rax, rdi            # rax = number
    mov rsi, 10             # divisor = 10
    mov r8, 0               # reversed = 0
rev_loop:
    cmp rax, 0              # if number == 0, stop
    je rev_end
    mov rdx, 0
    div rsi                 # rdx = last digit
    imul r8, 10             # reversed = reversed * 10
    add r8, rdx             # reversed = reversed + digit
    jmp rev_loop
rev_end:
    mov rax, r8             # return reversed
    ret

# ---------------- Palindrome check ----------------
# returns 1 if palindrome, 0 if not
.global is_palindrome
is_palindrome:
    call reverse_number     # rax = reverse of number (rdi is not changed)
    cmp rax, rdi            # compare reverse with original
    je pal_yes
    mov rax, 0
    ret
pal_yes:
    mov rax, 1
    ret

# ---------------- Prime check ----------------
# returns 1 if prime, 0 if not
.global is_prime
is_prime:
    cmp rdi, 2              # numbers less than 2 are not prime
    jl prime_no
    mov rcx, 2              # i = 2
prime_loop:
    mov rax, rcx
    imul rax, rcx           # rax = i * i
    cmp rax, rdi            # if i * i > n, it is prime
    jg prime_yes
    mov rax, rdi
    mov rdx, 0
    div rcx                 # rdx = n % i
    cmp rdx, 0              # if remainder is 0, not prime
    je prime_no
    inc rcx                 # i = i + 1
    jmp prime_loop
prime_yes:
    mov rax, 1
    ret
prime_no:
    mov rax, 0
    ret

# ---------------- Armstrong check ----------------
# returns 1 if Armstrong, 0 if not
.global is_armstrong
is_armstrong:
    mov r8, rdi             # r8 = original number
    mov rsi, 10             # divisor = 10

    # step 1: count the digits (store in r9)
    mov rax, rdi
    mov r9, 0
count_loop:
    mov rdx, 0
    div rsi                 # remove last digit
    inc r9                  # count = count + 1
    cmp rax, 0
    jne count_loop

    # step 2: add (digit ^ count) for every digit (sum in r10)
    mov rax, r8
    mov r10, 0
digit_loop:
    mov rdx, 0
    div rsi                 # rdx = digit, rax = remaining number
    mov r11, rax            # save remaining number
    mov rax, 1              # power = 1
    mov rcx, r9             # counter = number of digits
power_loop:
    imul rax, rdx           # power = power * digit
    dec rcx
    jnz power_loop
    add r10, rax            # sum = sum + power
    mov rax, r11            # get remaining number back
    cmp rax, 0
    jne digit_loop

    # step 3: compare sum with the original number
    cmp r10, r8
    je arm_yes
    mov rax, 0
    ret
arm_yes:
    mov rax, 1
    ret

.section .note.GNU-stack,"",@progbits