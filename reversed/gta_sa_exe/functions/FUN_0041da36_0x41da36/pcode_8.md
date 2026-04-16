_Part 8 of 12_ | [Previous part](pcode_7.md) | [Next part](pcode_9.md)

---

| 5506 | `0x41f50c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000261d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5507 | `0x41f513` | **INT_ADD** | `(unique, 0x10002625, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5508 | `0x41f513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5509 | `0x41f513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5510 | `0x41f513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5511 | `0x41f516` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5512 | `0x41f518` | **CBRANCH** | `` | `(ram, 0x41f51f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5513 | `0x41f51a` | **INT_ADD** | `(unique, 0x1000262d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5514 | `0x41f51a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000262d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5515 | `0x41f51d` | **BRANCH** | `` | `(ram, 0x41f522, 1)` | Unconditional jump to target address |
| | | | | | |
| 5516 | `0x41f51f` | **INT_ADD** | `(unique, 0x10002629, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5517 | `0x41f51f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5518 | `0x41f522` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5519 | `0x41f522` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5520 | `0x41f528` | **INT_ADD** | `(unique, 0x10002631, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5521 | `0x41f528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5522 | `0x41f52b` | **CBRANCH** | `` | `(ram, 0x41f530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5523 | `0x41f52d` | **PTRADD** | `(unique, 0x10002635, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5524 | `0x41f52d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5525 | `0x41f530` | **INT_ADD** | `(unique, 0x10002639, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5526 | `0x41f530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5527 | `0x41f530` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5528 | `0x41f530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5529 | `0x41f533` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5530 | `0x41f535` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5531 | `0x41f538` | **CBRANCH** | `` | `(ram, 0x41f53d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5532 | `0x41f53a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5533 | `0x41f53d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5534 | `0x41f53d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5535 | `0x41f53f` | **INT_ADD** | `(unique, 0x1000263d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5536 | `0x41f53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000263d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5537 | `0x41f542` | **CBRANCH** | `` | `(ram, 0x41f547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5538 | `0x41f544` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5539 | `0x41f547` | **INT_ADD** | `(unique, 0x10002641, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5540 | `0x41f547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5541 | `0x41f547` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5542 | `0x41f547` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5543 | `0x41f54a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5544 | `0x41f54c` | **CBRANCH** | `` | `(ram, 0x41f553, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5545 | `0x41f54e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5546 | `0x41f551` | **BRANCH** | `` | `(ram, 0x41f556, 1)` | Unconditional jump to target address |
| | | | | | |
| 5547 | `0x41f553` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5548 | `0x41f556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5549 | `0x41f556` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5550 | `0x41f558` | **INT_ADD** | `(unique, 0x10002645, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5551 | `0x41f558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5552 | `0x41f55b` | **CBRANCH** | `` | `(ram, 0x41f560, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5553 | `0x41f55d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5554 | `0x41f560` | **INT_ADD** | `(unique, 0x10002649, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5555 | `0x41f560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5556 | `0x41f560` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5557 | `0x41f560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5558 | `0x41f567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5559 | `0x41f567` | **FLOAT_SUB** | `(unique, 0x100013a0, 4)` | `(unique, 0xa900, 4), (unique, 0x1000264d, 4)` | Floating-point subtraction |
| 5560 | `0x41f567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5561 | `0x41f567` | **CAST** | `(unique, 0x1000264d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5562 | `0x41f56e` | **INT_ADD** | `(unique, 0x10002651, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 5563 | `0x41f56e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5564 | `0x41f56e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5565 | `0x41f571` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5566 | `0x41f571` | **FLOAT_SUB** | `(unique, 0x100013f4, 4)` | `(unique, 0xa900, 4), (unique, 0x10002655, 4)` | Floating-point subtraction |
| 5567 | `0x41f571` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5568 | `0x41f571` | **CAST** | `(unique, 0x10002655, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5569 | `0x41f578` | **FLOAT_MULT** | `(unique, 0x100013a8, 4)` | `(unique, 0x100013f4, 4), (unique, 0x100013a0, 4)` | Floating-point multiplication |
| | | | | | |
| 5570 | `0x41f57a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5571 | `0x41f57c` | **INT_ADD** | `(unique, 0x1000265d, 4)` | `(unique, 0x10002659, 4), (const, 0x3dd, 4)` | Integer addition |
| 5572 | `0x41f57c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5573 | `0x41f57c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5574 | `0x41f57c` | **CAST** | `(unique, 0x10002659, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5575 | `0x41f57c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000265d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5576 | `0x41f583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 5577 | `0x41f583` | **FLOAT_SUB** | `(unique, 0x100013dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5578 | `0x41f58a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| | | | | | |
| 5579 | `0x41f58c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 5580 | `0x41f58c` | **FLOAT_SUB** | `(unique, 0x100013e8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5581 | `0x41f58e` | **FLOAT_MULT** | `(unique, 0x100013d4, 4)` | `(unique, 0x100013e8, 4), (unique, 0x100013dc, 4)` | Floating-point multiplication |
| | | | | | |
| 5582 | `0x41f590` | **FLOAT_ADD** | `(unique, 0x100013bc, 4)` | `(unique, 0x100013d4, 4), (unique, 0x100013a8, 4)` | Floating-point addition |
| | | | | | |
| 5583 | `0x41f592` | **FLOAT_SQRT** | `(unique, 0x100013c4, 4)` | `(unique, 0x100013bc, 4)` | Floating-point square root |
| | | | | | |
| 5584 | `0x41f594` | **INT2FLOAT** | `(unique, 0x100013cc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5585 | `0x41f59c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100013c4, 4), (unique, 0x100013cc, 4)` | Floating-point less-than |
| | | | | | |
| 5586 | `0x41f59f` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5587 | `0x41f5a5` | **INT_ADD** | `(unique, 0x10002665, 4)` | `(unique, 0x10002661, 4), (const, 0x3ba, 4)` | Integer addition |
| 5588 | `0x41f5a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3c, 1)` | Store value to memory address |
| 5589 | `0x41f5a5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5590 | `0x41f5a5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5591 | `0x41f5a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5592 | `0x41f5a5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5593 | `0x41f5a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5594 | `0x41f5a5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5595 | `0x41f5a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 5596 | `0x41f5a5` | **CAST** | `(unique, 0x10002661, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5597 | `0x41f5a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5598 | `0x41f5ac` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 5599 | `0x41f5b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5600 | `0x41f5b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5601 | `0x41f5b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5602 | `0x41f5b9` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5603 | `0x41f5bf` | **INT_ADD** | `(unique, 0x10002669, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5604 | `0x41f5bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5605 | `0x41f5bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5606 | `0x41f5c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5607 | `0x41f5c4` | **CBRANCH** | `` | `(ram, 0x41f5cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5608 | `0x41f5c6` | **INT_ADD** | `(unique, 0x10002671, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5609 | `0x41f5c6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5610 | `0x41f5c9` | **BRANCH** | `` | `(ram, 0x41f5ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 5611 | `0x41f5cb` | **INT_ADD** | `(unique, 0x1000266d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5612 | `0x41f5cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000266d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5613 | `0x41f5ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5614 | `0x41f5ce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5615 | `0x41f5ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5616 | `0x41f5d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5617 | `0x41f5d7` | **CBRANCH** | `` | `(ram, 0x41f5e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5618 | `0x41f5d9` | **INT_ADD** | `(unique, 0x10002679, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5619 | `0x41f5d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5620 | `0x41f5e0` | **BRANCH** | `` | `(ram, 0x41f5e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 5621 | `0x41f5e2` | **PTRADD** | `(unique, 0x10002675, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5622 | `0x41f5e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5623 | `0x41f5e9` | **INT_ADD** | `(unique, 0x1000267d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5624 | `0x41f5e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5625 | `0x41f5e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5626 | `0x41f5e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000267d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5627 | `0x41f5ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5628 | `0x41f5ee` | **CBRANCH** | `` | `(ram, 0x41f5f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5629 | `0x41f5f0` | **INT_ADD** | `(unique, 0x10002685, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5630 | `0x41f5f0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5631 | `0x41f5f7` | **BRANCH** | `` | `(ram, 0x41f600, 1)` | Unconditional jump to target address |
| | | | | | |
| 5632 | `0x41f5f9` | **INT_ADD** | `(unique, 0x10002681, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 5633 | `0x41f5f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5634 | `0x41f600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5635 | `0x41f600` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5636 | `0x41f602` | **INT_ADD** | `(unique, 0x10002689, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5637 | `0x41f602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5638 | `0x41f605` | **CBRANCH** | `` | `(ram, 0x41f60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5639 | `0x41f607` | **PTRADD** | `(unique, 0x1000268d, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5640 | `0x41f607` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000268d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5641 | `0x41f60a` | **INT_ADD** | `(unique, 0x10002691, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5642 | `0x41f60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5643 | `0x41f60a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5644 | `0x41f60a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5645 | `0x41f60d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5646 | `0x41f60f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5647 | `0x41f612` | **CBRANCH** | `` | `(ram, 0x41f617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5648 | `0x41f614` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5649 | `0x41f617` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5650 | `0x41f617` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5651 | `0x41f619` | **INT_ADD** | `(unique, 0x10002695, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5652 | `0x41f619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5653 | `0x41f61c` | **CBRANCH** | `` | `(ram, 0x41f621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5654 | `0x41f61e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5655 | `0x41f621` | **INT_ADD** | `(unique, 0x10002699, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5656 | `0x41f621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5657 | `0x41f621` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5658 | `0x41f621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5659 | `0x41f624` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5660 | `0x41f626` | **CBRANCH** | `` | `(ram, 0x41f62d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5661 | `0x41f628` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5662 | `0x41f62b` | **BRANCH** | `` | `(ram, 0x41f630, 1)` | Unconditional jump to target address |
| | | | | | |
| 5663 | `0x41f62d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5664 | `0x41f630` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5665 | `0x41f630` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5666 | `0x41f632` | **INT_ADD** | `(unique, 0x1000269d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5667 | `0x41f632` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000269d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5668 | `0x41f635` | **CBRANCH** | `` | `(ram, 0x41f63a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5669 | `0x41f637` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5670 | `0x41f63a` | **INT_ADD** | `(unique, 0x100026a1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 5671 | `0x41f63a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5672 | `0x41f63a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5673 | `0x41f63a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5674 | `0x41f641` | **LOAD** | `(unique, 0x100026a5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5675 | `0x41f641` | **FLOAT_SUB** | `(unique, 0x1000140c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5676 | `0x41f641` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5677 | `0x41f641` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100026a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5678 | `0x41f648` | **INT_ADD** | `(unique, 0x100026a9, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 5679 | `0x41f648` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5680 | `0x41f648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100026a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5681 | `0x41f64c` | **LOAD** | `(unique, 0x100026ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5682 | `0x41f64c` | **FLOAT_SUB** | `(unique, 0x10001458, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5683 | `0x41f64c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5684 | `0x41f64c` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100026ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5685 | `0x41f653` | **FLOAT_MULT** | `(unique, 0x10001414, 4)` | `(unique, 0x10001458, 4), (unique, 0x1000140c, 4)` | Floating-point multiplication |
| | | | | | |
| 5686 | `0x41f655` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 5687 | `0x41f657` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 5688 | `0x41f657` | **FLOAT_SUB** | `(unique, 0x10001440, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5689 | `0x41f65a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5690 | `0x41f65c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 5691 | `0x41f65c` | **FLOAT_SUB** | `(unique, 0x1000144c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5692 | `0x41f65e` | **FLOAT_MULT** | `(unique, 0x10001438, 4)` | `(unique, 0x1000144c, 4), (unique, 0x10001440, 4)` | Floating-point multiplication |
| | | | | | |
| 5693 | `0x41f660` | **FLOAT_ADD** | `(unique, 0x10001428, 4)` | `(unique, 0x10001438, 4), (unique, 0x10001414, 4)` | Floating-point addition |
| | | | | | |
| 5694 | `0x41f662` | **FLOAT_SQRT** | `(unique, 0x10001430, 4)` | `(unique, 0x10001428, 4)` | Floating-point square root |
| | | | | | |
| 5695 | `0x41f668` | **CALL** | `(unique, 0x100026b1, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 5696 | `0x41f668` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x41f668` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5698 | `0x41f668` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5699 | `0x41f668` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5700 | `0x41f668` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5701 | `0x41f668` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5702 | `0x41f668` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5703 | `0x41f668` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5704 | `0x41f668` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x41f668` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x41f668` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5707 | `0x41f668` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 5708 | `0x41f668` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100026b1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5709 | `0x41f66d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10001430, 4)` | P-code operation |
| 5710 | `0x41f66d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 5711 | `0x41f679` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5712 | `0x41f680` | **INT_ADD** | `(unique, 0x100026bf, 4)` | `(unique, 0x100026bb, 4), (const, 0x3ba, 4)` | Integer addition |
| 5713 | `0x41f680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3d, 1)` | Store value to memory address |
| 5714 | `0x41f680` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x41f680` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x41f680` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x41f680` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x41f680` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x41f680` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x41f680` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1178, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x41f680` | **CAST** | `(unique, 0x100026bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5722 | `0x41f680` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100026bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5723 | `0x41f687` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 5724 | `0x41f687` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x41f687` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x41f687` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x41f687` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x41f687` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x41f687` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x41f687` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x41f687` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x41f687` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x41f687` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x41f687` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x41f687` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x117b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5736 | `0x41f68f` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 5737 | `0x41f694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5738 | `0x41f694` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5739 | `0x41f697` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5740 | `0x41f699` | **CBRANCH** | `` | `(ram, 0x41f6a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5741 | `0x41f69b` | **INT_ADD** | `(unique, 0x100025d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5742 | `0x41f69b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5743 | `0x41f6a4` | **PTRADD** | `(unique, 0x100025c5, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5744 | `0x41f6a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5745 | `0x41f6af` | **INT_ADD** | `(unique, 0x100025d5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5746 | `0x41f6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5747 | `0x41f6b8` | **PTRADD** | `(unique, 0x100025c9, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5748 | `0x41f6b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5749 | `0x41f6c3` | **INT_ADD** | `(unique, 0x100025d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5750 | `0x41f6c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5751 | `0x41f6ca` | **BRANCH** | `` | `(ram, 0x41f6d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 5752 | `0x41f6cc` | **PTRADD** | `(unique, 0x100025cd, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5753 | `0x41f6cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5754 | `0x41f6d5` | **INT_ADD** | `(unique, 0x100025c1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5755 | `0x41f6d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5756 | `0x41f6da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5757 | `0x41f6dd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5758 | `0x41f6dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5759 | `0x41f6dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5760 | `0x41f6dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5761 | `0x41f6dd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5762 | `0x41f6e7` | **CALL** | `(unique, 0x100025dd, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5763 | `0x41f6e7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x41f6e7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x41f6e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x41f6e7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x41f6e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x41f6e7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x41f6e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x41f6e7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x41f6e7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x41f6e7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x41f6e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x41f6e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x41f6e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100025dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5776 | `0x41f6ec` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5777 | `0x41f6f8` | **CALL** | `(unique, 0x100025e1, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5778 | `0x41f6f8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x41f6f8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x41f6f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x41f6f8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x41f6f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x41f6f8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x41f6f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x41f6f8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x41f6f8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x41f6f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x41f6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x41f6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x41f6f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100025e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5791 | `0x41f6fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5792 | `0x41f706` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 5793 | `0x41f706` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x41f706` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x41f706` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x41f706` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x41f706` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x41f706` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x41f706` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x41f706` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x41f706` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x41f706` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x41f706` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x41f706` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5805 | `0x41f70b` | **INT_ADD** | `(unique, 0x100025e5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5806 | `0x41f70b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5807 | `0x41f70b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5808 | `0x41f70e` | **LOAD** | `(unique, 0x100025e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5809 | `0x41f70e` | **FLOAT_SUB** | `(unique, 0x100014a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5810 | `0x41f70e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5811 | `0x41f70e` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100025e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5812 | `0x41f711` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5813 | `0x41f71c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 5814 | `0x41f71c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x41f71c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x41f71c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x41f71c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x41f71c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x41f71c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x41f71c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x41f71c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x41f71c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x41f71c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x41f71c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x41f71c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5826 | `0x41f721` | **INT_ADD** | `(unique, 0x100025ed, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5827 | `0x41f721` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5828 | `0x41f721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5829 | `0x41f728` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5830 | `0x41f728` | **FLOAT_SUB** | `(unique, 0x100014b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5831 | `0x41f728` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5832 | `0x41f733` | **INT_ADD** | `(unique, 0x100025f5, 4)` | `(unique, 0x100025f1, 4), (const, 0x3dd, 4)` | Integer addition |
| 5833 | `0x41f733` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5834 | `0x41f733` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 5835 | `0x41f733` | **CAST** | `(unique, 0x100025f1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5836 | `0x41f733` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100025f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5837 | `0x41f73d` | **FLOAT_MULT** | `(unique, 0x100014bc, 4)` | `(unique, 0x100014b8, 4), (unique, 0x100014a0, 4)` | Floating-point multiplication |
| | | | | | |
| 5838 | `0x41f745` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5839 | `0x41f747` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 5840 | `0x41f747` | **FLOAT_SUB** | `(unique, 0x100014ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5841 | `0x41f749` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5842 | `0x41f74c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 5843 | `0x41f74c` | **FLOAT_SUB** | `(unique, 0x100014f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5844 | `0x41f74e` | **FLOAT_MULT** | `(unique, 0x100014e4, 4)` | `(unique, 0x100014f8, 4), (unique, 0x100014ec, 4)` | Floating-point multiplication |
| | | | | | |
| 5845 | `0x41f750` | **FLOAT_ADD** | `(unique, 0x100014cc, 4)` | `(unique, 0x100014e4, 4), (unique, 0x100014bc, 4)` | Floating-point addition |
| | | | | | |
| 5846 | `0x41f752` | **FLOAT_SQRT** | `(unique, 0x100014d4, 4)` | `(unique, 0x100014cc, 4)` | Floating-point square root |
| | | | | | |
| 5847 | `0x41f754` | **INT2FLOAT** | `(unique, 0x100014dc, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 5848 | `0x41f75c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100014d4, 4), (unique, 0x100014dc, 4)` | Floating-point less-than |
| | | | | | |
| 5849 | `0x41f75f` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5850 | `0x41f765` | **INT_ADD** | `(unique, 0x100025fd, 4)` | `(unique, 0x100025f9, 4), (const, 0x3ba, 4)` | Integer addition |
| 5851 | `0x41f765` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5852 | `0x41f765` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdc, 1)` | Integer addition |
| 5853 | `0x41f765` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 5854 | `0x41f765` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x41f765` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x41f765` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x41f765` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x41f765` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x41f765` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x41f765` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe5d, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x41f765` | **CAST** | `(unique, 0x100025f9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5862 | `0x41f765` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100025fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5863 | `0x41f76c` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 5864 | `0x41f771` | **INT_ADD** | `(unique, 0x10002917, 4)` | `(unique, 0x10002913, 4), (const, 0x3dd, 4)` | Integer addition |
| 5865 | `0x41f771` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5866 | `0x41f771` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Unsigned integer less-than (<) |
| 5867 | `0x41f771` | **CAST** | `(unique, 0x10002913, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5868 | `0x41f771` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5869 | `0x41f778` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5870 | `0x41f77e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5871 | `0x41f77e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5872 | `0x41f781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5873 | `0x41f783` | **CBRANCH** | `` | `(ram, 0x41f78e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5874 | `0x41f785` | **INT_ADD** | `(unique, 0x1000292b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5875 | `0x41f785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000292b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5876 | `0x41f78e` | **PTRADD** | `(unique, 0x1000291f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5877 | `0x41f78e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000291f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5878 | `0x41f799` | **INT_ADD** | `(unique, 0x1000292f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5879 | `0x41f799` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000292f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5880 | `0x41f7a2` | **PTRADD** | `(unique, 0x10002923, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5881 | `0x41f7a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5882 | `0x41f7ad` | **INT_ADD** | `(unique, 0x10002933, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5883 | `0x41f7ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5884 | `0x41f7b4` | **BRANCH** | `` | `(ram, 0x41f7bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 5885 | `0x41f7b6` | **PTRADD** | `(unique, 0x10002927, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5886 | `0x41f7b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5887 | `0x41f7bf` | **INT_ADD** | `(unique, 0x1000291b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5888 | `0x41f7bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000291b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5889 | `0x41f7c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5890 | `0x41f7c7` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5891 | `0x41f7c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5892 | `0x41f7c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5893 | `0x41f7c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 5894 | `0x41f7c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5895 | `0x41f7ce` | **CALL** | `(unique, 0x10002937, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 5896 | `0x41f7ce` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x41f7ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x41f7ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x41f7ce` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x41f7ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x41f7ce` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x41f7ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x41f7ce` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x41f7ce` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x41f7ce` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x41f7ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x41f7ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x41f7ce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5909 | `0x41f7d5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5910 | `0x41f7df` | **CALL** | `(unique, 0x1000293b, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5911 | `0x41f7df` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x41f7df` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x41f7df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x41f7df` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x41f7df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x41f7df` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x41f7df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x41f7df` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x41f7df` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x41f7df` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x41f7df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x41f7df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified thro... |
| 5923 | `0x41f7df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000293b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5924 | `0x41f7e4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5925 | `0x41f7f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5926 | `0x41f7f0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x41f7f0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x41f7f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x41f7f0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x41f7f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x41f7f0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x41f7f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x41f7f0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x41f7f0` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5935 | `0x41f7f0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5936 | `0x41f7f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| 5937 | `0x41f7f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5938 | `0x41f7f5` | **INT_ADD** | `(unique, 0x1000293f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5939 | `0x41f7f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5940 | `0x41f7f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000293f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5941 | `0x41f7f8` | **LOAD** | `(unique, 0x10002943, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5942 | `0x41f7f8` | **FLOAT_SUB** | `(unique, 0x10001538, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5943 | `0x41f7f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5944 | `0x41f7f8` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5945 | `0x41f7fb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5946 | `0x41f809` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5947 | `0x41f809` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5948 | `0x41f809` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5949 | `0x41f809` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5950 | `0x41f809` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5951 | `0x41f809` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5952 | `0x41f809` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5953 | `0x41f809` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5954 | `0x41f809` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5955 | `0x41f809` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5956 | `0x41f809` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5957 | `0x41f809` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| 5958 | `0x41f809` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5959 | `0x41f80e` | **INT_ADD** | `(unique, 0x10002947, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5960 | `0x41f80e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5961 | `0x41f80e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5962 | `0x41f815` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5963 | `0x41f815` | **FLOAT_SUB** | `(unique, 0x10001550, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 5964 | `0x41f815` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5965 | `0x41f821` | **FLOAT_MULT** | `(unique, 0x10001554, 4)` | `(unique, 0x10001550, 4), (unique, 0x10001538, 4)` | Floating-point multiplication |
| | | | | | |
| 5966 | `0x41f825` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5967 | `0x41f827` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 5968 | `0x41f827` | **FLOAT_SUB** | `(unique, 0x1000157c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5969 | `0x41f829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5970 | `0x41f82c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 5971 | `0x41f82c` | **FLOAT_SUB** | `(unique, 0x10001588, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5972 | `0x41f82e` | **FLOAT_MULT** | `(unique, 0x10001574, 4)` | `(unique, 0x10001588, 4), (unique, 0x1000157c, 4)` | Floating-point multiplication |
| | | | | | |
| 5973 | `0x41f830` | **FLOAT_ADD** | `(unique, 0x10001564, 4)` | `(unique, 0x10001574, 4), (unique, 0x10001554, 4)` | Floating-point addition |
| | | | | | |
| 5974 | `0x41f832` | **FLOAT_SQRT** | `(unique, 0x1000156c, 4)` | `(unique, 0x10001564, 4)` | Floating-point square root |
| | | | | | |
| 5975 | `0x41f838` | **CALL** | `(unique, 0x1000294b, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 5976 | `0x41f838` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x41f838` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x41f838` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5979 | `0x41f838` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x41f838` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5981 | `0x41f838` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x41f838` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x41f838` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x41f838` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x41f838` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x41f838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x41f838` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x41f838` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000294b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5989 | `0x41f83d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x1000156c, 4)` | P-code operation |
| 5990 | `0x41f83d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 5991 | `0x41f849` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5992 | `0x41f853` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5993 | `0x41f85a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 5994 | `0x41f85a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x41f85a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x41f85a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x41f85a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x41f85a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x41f85a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x41f85a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x41f85a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x41f85a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x41f85a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x41f85a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x41f85a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6006 | `0x41f864` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 6007 | `0x41f864` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x41f864` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6009 | `0x41f864` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x41f864` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x41f864` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x41f864` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x41f864` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x41f864` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x41f864` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x41f864` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x41f864` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x41f864` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ebc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6019 | `0x41f86c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6020 | `0x41f86e` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6021 | `0x41f874` | **INT_ADD** | `(unique, 0x10002959, 4)` | `(unique, 0x10002955, 4), (const, 0x3ba, 4)` | Integer addition |
| 6022 | `0x41f874` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6023 | `0x41f874` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x24, 1)` | Integer addition |
| 6024 | `0x41f874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 6025 | `0x41f874` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x41f874` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x41f874` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x41f874` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x41f874` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x41f874` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x41f874` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ed8, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x41f874` | **CAST** | `(unique, 0x10002955, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6033 | `0x41f874` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6034 | `0x41f87b` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 6035 | `0x41f880` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002cf3, 4)` | Load value from memory address |
| 6036 | `0x41f880` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6037 | `0x41f880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6038 | `0x41f880` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6039 | `0x41f880` | **CAST** | `(unique, 0x10002cf3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6040 | `0x41f887` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6041 | `0x41f88f` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6042 | `0x41f88f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x41f88f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x41f88f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x41f88f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x41f88f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x41f88f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x41f88f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x41f88f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x41f88f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x41f88f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x41f88f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x41f88f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6054 | `0x41f899` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 6055 | `0x41f899` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x41f899` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x41f899` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x41f899` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x41f899` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x41f899` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x41f899` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x41f899` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x41f899` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x41f899` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6065 | `0x41f899` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x41f899` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6067 | `0x41f8a0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 6068 | `0x41f8a0` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6069 | `0x41f8a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd50, 8)` | Direct function call |
| 6070 | `0x41f8a6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6071 | `0x41f8a6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x41f8a6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6073 | `0x41f8a6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6074 | `0x41f8a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6075 | `0x41f8a6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6076 | `0x41f8a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x41f8a6` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x41f8a6` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x41f8a6` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x41f8a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x41f8a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6082 | `0x41f8ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6083 | `0x41f8ad` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6084 | `0x41f8b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6085 | `0x41f8b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6086 | `0x41f8b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6087 | `0x41f8b8` | **INT_ADD** | `(unique, 0x10002cf7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6088 | `0x41f8b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6089 | `0x41f8bb` | **CBRANCH** | `` | `(ram, 0x41f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6090 | `0x41f8bd` | **PTRADD** | `(unique, 0x10002cfb, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6091 | `0x41f8bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002cfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6092 | `0x41f8c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 6093 | `0x41f8c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6094 | `0x41f8c7` | **CALL** | `(unique, 0x10002cff, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 6095 | `0x41f8c7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x41f8c7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x41f8c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x41f8c7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x41f8c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x41f8c7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x41f8c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x41f8c7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x41f8c7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x41f8c7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x41f8c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x41f8c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x41f8c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6108 | `0x41f8cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6109 | `0x41f8ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 6110 | `0x41f8ce` | **FLOAT_SUB** | `(unique, 0x100015e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 6111 | `0x41f8d3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100015e4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6112 | `0x41f8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6113 | `0x41f8de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6114 | `0x41f8e1` | **INT_ADD** | `(unique, 0x10002d03, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6115 | `0x41f8e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6116 | `0x41f8e4` | **CBRANCH** | `` | `(ram, 0x41f904, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6117 | `0x41f8e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6118 | `0x41f8e8` | **CBRANCH** | `` | `(ram, 0x41f8ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6119 | `0x41f8ea` | **PTRADD** | `(unique, 0x10002d0f, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6120 | `0x41f8ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6121 | `0x41f8ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 6122 | `0x41f8ed` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6123 | `0x41f8f7` | **CALL** | `(unique, 0x10002d13, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 6124 | `0x41f8f7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x41f8f7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x41f8f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x41f8f7` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x41f8f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x41f8f7` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x41f8f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x41f8f7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x41f8f7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x41f8f7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x41f8f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x41f8f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 6136 | `0x41f8f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002d13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6137 | `0x41f8fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6138 | `0x41f8fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 6139 | `0x41f8fe` | **FLOAT_SUB** | `(unique, 0x10001600, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 6140 | `0x41f900` | **FLOAT_NEG** | `(unique, 0x10001604, 4)` | `(unique, 0x10001600, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 6141 | `0x41f902` | **BRANCH** | `` | `(ram, 0x41f91e, 1)` | Unconditional jump to target address |
| | | | | | |
| 6142 | `0x41f904` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6143 | `0x41f906` | **CBRANCH** | `` | `(ram, 0x41f90b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6144 | `0x41f908` | **PTRADD** | `(unique, 0x10002d07, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6145 | `0x41f908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6146 | `0x41f90b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 6147 | `0x41f90b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6148 | `0x41f915` | **CALL** | `(unique, 0x10002d0b, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 6149 | `0x41f915` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6150 | `0x41f915` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6151 | `0x41f915` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6152 | `0x41f915` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6153 | `0x41f915` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6154 | `0x41f915` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6155 | `0x41f915` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6156 | `0x41f915` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6157 | `0x41f915` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6158 | `0x41f915` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6159 | `0x41f915` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6160 | `0x41f915` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 6161 | `0x41f915` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002d0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6162 | `0x41f91a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 6163 | `0x41f91c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 6164 | `0x41f91c` | **FLOAT_SUB** | `(unique, 0x10001610, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 6165 | `0x41f91e` | **MULTIEQUAL** | `(unique, 0x10001608, 4)` | `(unique, 0x10001604, 4), (unique, 0x10001610, 4)` | SSA phi-node: merge values from multiple contro... |
| 6166 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6167 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6168 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6169 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6170 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6171 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 6172 | `0x41f91e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6173 | `0x41f91e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6174 | `0x41f91e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6175 | `0x41f91e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 6176 | `0x41f91e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6177 | `0x41f91e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6178 | `0x41f929` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001608, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6179 | `0x41f92c` | **CBRANCH** | `` | `(ram, 0x41fa11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6180 | `0x41f932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6181 | `0x41f932` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6182 | `0x41f935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6183 | `0x41f937` | **INT_ADD** | `(unique, 0x10002d17, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6184 | `0x41f937` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6185 | `0x41f93a` | **CBRANCH** | `` | `(ram, 0x41f93f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6186 | `0x41f93c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6187 | `0x41f93f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 6188 | `0x41f93f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6189 | `0x41f949` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 6190 | `0x41f949` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x41f949` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x41f949` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x41f949` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x41f949` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x41f949` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x41f949` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x41f949` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x41f949` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x41f949` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x41f949` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x41f949` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6202 | `0x41f94e` | **INT_ADD** | `(unique, 0x10002d1b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6203 | `0x41f94e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6204 | `0x41f94e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6205 | `0x41f951` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6206 | `0x41f951` | **FLOAT_SUB** | `(unique, 0x10001640, 4)` | `(unique, 0xa900, 4), (unique, 0x10002d1f, 4)` | Floating-point subtraction |
| 6207 | `0x41f951` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6208 | `0x41f951` | **CAST** | `(unique, 0x10002d1f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6209 | `0x41f957` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10001640, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6210 | `0x41f962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6211 | `0x41f962` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6212 | `0x41f965` | **INT_ADD** | `(unique, 0x10002d23, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6213 | `0x41f965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6214 | `0x41f968` | **CBRANCH** | `` | `(ram, 0x41f98a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6215 | `0x41f96a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6216 | `0x41f96c` | **CBRANCH** | `` | `(ram, 0x41f971, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6217 | `0x41f96e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6218 | `0x41f971` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 6219 | `0x41f971` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6220 | `0x41f97b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 6221 | `0x41f97b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x41f97b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x41f97b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x41f97b` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x41f97b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x41f97b` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x41f97b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x41f97b` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x41f97b` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x41f97b` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x41f97b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x41f97b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6233 | `0x41f980` | **INT_ADD** | `(unique, 0x10002d2f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6234 | `0x41f980` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6235 | `0x41f980` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002d2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6236 | `0x41f983` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6237 | `0x41f983` | **FLOAT_SUB** | `(unique, 0x1000165c, 4)` | `(unique, 0xa900, 4), (unique, 0x10002d33, 4)` | Floating-point subtraction |
| 6238 | `0x41f983` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6239 | `0x41f983` | **CAST** | `(unique, 0x10002d33, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6240 | `0x41f986` | **FLOAT_NEG** | `(unique, 0x10001660, 4)` | `(unique, 0x1000165c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 6241 | `0x41f988` | **BRANCH** | `` | `(ram, 0x41f9a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 6242 | `0x41f98a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6243 | `0x41f98c` | **CBRANCH** | `` | `(ram, 0x41f991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6244 | `0x41f98e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6245 | `0x41f991` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 6246 | `0x41f991` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6247 | `0x41f99b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |

---

[Next part →](pcode_9.md)