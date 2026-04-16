_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1416 | `0x75a065` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x75a065` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x75a065` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1419 | `0x75a065` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x75a065` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1421 | `0x75a065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1422 | `0x75a065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x75a065` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1424 | `0x75a070` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1425 | `0x75a078` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 1426 | `0x75a078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1427 | `0x75a078` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 1428 | `0x75a078` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x75a078` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x75a078` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x75a078` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x75a078` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x75a078` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x75a078` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x75a078` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x75a078` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x75a078` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1438 | `0x75a081` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1439 | `0x75a08d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1440 | `0x75a08d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1441 | `0x75a08d` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |