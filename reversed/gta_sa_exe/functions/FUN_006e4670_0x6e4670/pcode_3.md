_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1517 | `0x6e4e94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x6e4e94` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1523 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1529 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1530 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1531 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1532 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| 1533 | `0x6e4e94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1534 | `0x6e4ea1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1535 | `0x6e4ea3` | **INT_ADD** | `(unique, 0x100009a7, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 1536 | `0x6e4ea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1537 | `0x6e4ea6` | **CBRANCH** | `` | `(ram, 0x6e4ead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1538 | `0x6e4ea8` | **PTRSUB** | `(unique, 0x100009ab, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 1539 | `0x6e4ea8` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100009ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1540 | `0x6e4ead` | **INT_ADD** | `(unique, 0x100009af, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1541 | `0x6e4ead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1542 | `0x6e4ead` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1543 | `0x6e4ead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1544 | `0x6e4eb0` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1545 | `0x6e4eb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1546 | `0x6e4eb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x6e4eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1548 | `0x6e4eb5` | **CBRANCH** | `` | `(ram, 0x6e4ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1549 | `0x6e4eb7` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1550 | `0x6e4eb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1551 | `0x6e4eba` | **BRANCH** | `` | `(ram, 0x6e4ebf, 1)` | Unconditional jump to target address |
| | | | | | |
| 1552 | `0x6e4ebc` | **INT_ADD** | `(unique, 0x100009b7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1553 | `0x6e4ebc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x6e4ebf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1555 | `0x6e4ebf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1556 | `0x6e4ec1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1557 | `0x6e4ec1` | **FLOAT_SUB** | `(unique, 0x1000051a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1558 | `0x6e4ec3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1559 | `0x6e4ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1560 | `0x6e4ec6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1561 | `0x6e4ec6` | **FLOAT_SUB** | `(unique, 0x1000058a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1562 | `0x6e4ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1563 | `0x6e4ec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1564 | `0x6e4ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1565 | `0x6e4ecc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1566 | `0x6e4ecc` | **FLOAT_SUB** | `(unique, 0x10000562, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1567 | `0x6e4ecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1568 | `0x6e4ed1` | **FLOAT_MULT** | `(unique, 0x1000055a, 4)` | `(unique, 0x10000562, 4), (unique, 0x10000562, 4)` | Floating-point multiplication |
| | | | | | |
| 1569 | `0x6e4ed5` | **FLOAT_MULT** | `(unique, 0x10000576, 4)` | `(unique, 0x1000058a, 4), (unique, 0x1000058a, 4)` | Floating-point multiplication |
| | | | | | |
| 1570 | `0x6e4ed7` | **FLOAT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x10000576, 4), (unique, 0x1000055a, 4)` | Floating-point addition |
| | | | | | |
| 1571 | `0x6e4edb` | **FLOAT_MULT** | `(unique, 0x1000053a, 4)` | `(unique, 0x1000051a, 4), (unique, 0x1000051a, 4)` | Floating-point multiplication |
| | | | | | |
| 1572 | `0x6e4edd` | **FLOAT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000053a, 4), (unique, 0x10000552, 4)` | Floating-point addition |
| | | | | | |
| 1573 | `0x6e4eeb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x45610000, 4), (unique, 0x1000053e, 4)` | Floating-point less-than |
| | | | | | |
| 1574 | `0x6e4ef0` | **CBRANCH** | `` | `(ram, 0x6e4efd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1575 | `0x6e4ef8` | **CALL** | `` | `(ram, 0x6e45b0, 8), (register, 0x4, 4)` | Direct function call |
| 1576 | `0x6e4ef8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0x6e4ef8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0x6e4ef8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1593 | `0x6e4efd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x6e4efd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1595 | `0x6e4f06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1596 | `0x6e4f06` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1597 | `0x6e4f06` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |