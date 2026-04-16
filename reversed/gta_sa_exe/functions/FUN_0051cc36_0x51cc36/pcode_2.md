_Part 2 of 2_ | [Previous part](pcode.md)

---

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |