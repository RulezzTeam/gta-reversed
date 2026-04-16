_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1485 | `0x4be790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1486 | `0x4be790` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 1487 | `0x4be790` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1488 | `0x4be794` | **CBRANCH** | `` | `(ram, 0x4be7b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1489 | `0x4be79a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1490 | `0x4be79a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4be79a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x4be79a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4be79a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x4be79a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4be79a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x4be79a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x4be79a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x4be79a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x4be79a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1500 | `0x4be79f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1501 | `0x4be7a1` | **CBRANCH** | `` | `(ram, 0x4be7b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1502 | `0x4be7ad` | **CALL** | `` | `(ram, 0x421050, 8), (const, 0x1, 4)` | Direct function call |
| 1503 | `0x4be7ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x4be7ad` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x4be7ad` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x4be7ad` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x4be7ad` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x4be7ad` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x4be7ad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x4be7ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x4be7ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x4be7ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1513 | `0x4be7b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1514 | `0x4be7bc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1515 | `0x4be7c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1516 | `0x4be7c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1517 | `0x4be7c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1518 | `0x4be7c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |