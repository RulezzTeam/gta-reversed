_Part 7 of 8_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5498 | `0x5be293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 5499 | `0x5be293` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5500 | `0x5be293` | **CAST** | `(unique, 0x10000fcb, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 5501 | `0x5be293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5502 | `0x5be296` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5503 | `0x5be29c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5504 | `0x5be29c` | **FLOAT2FLOAT** | `(unique, 0x10000bbc, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5505 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5512 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5513 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5514 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5515 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5516 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5517 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5518 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5519 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5520 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5521 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5522 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5523 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5524 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5525 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5526 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x5be29c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5534 | `0x5be2a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5535 | `0x5be2a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5536 | `0x5be2a1` | **CAST** | `(unique, 0x10000fc7, 4)` | `(unique, 0x10000bbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5537 | `0x5be2a7` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5538 | `0x5be2ad` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5539 | `0x5be2ad` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5540 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5554 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5555 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5556 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5557 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5558 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5559 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5560 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5561 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5562 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5563 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5564 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5565 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5566 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5567 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| 5568 | `0x5be2ad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5569 | `0x5be2b2` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x3fd999999999999a, 8)` | P-code operation |
| 5570 | `0x5be2b2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 5571 | `0x5be2b8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 5572 | `0x5be2b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 5573 | `0x5be2b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5574 | `0x5be2b8` | **CAST** | `(unique, 0x10000fc3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5575 | `0x5be2bb` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5576 | `0x5be2c1` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5577 | `0x5be2c1` | **FLOAT2FLOAT** | `(unique, 0x10000bd0, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5578 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5579 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5580 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5581 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5582 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5583 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5584 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5585 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5586 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5587 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5588 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5589 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5590 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5591 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5592 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5593 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5594 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5595 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5596 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5597 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5598 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5599 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5600 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5601 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5602 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5603 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5604 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5605 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 5606 | `0x5be2c1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5607 | `0x5be2c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5608 | `0x5be2c6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5609 | `0x5be2c6` | **CAST** | `(unique, 0x10000fbf, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5610 | `0x5be2cc` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5611 | `0x5be2d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5612 | `0x5be2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000fbb, 4), (unique, 0x17...` | Store value to memory address |
| 5613 | `0x5be2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5614 | `0x5be2d3` | **CAST** | `(unique, 0x10000fbb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5615 | `0x5be2d6` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 5616 | `0x5be2db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5617 | `0x5be2dd` | **INT_ADD** | `(unique, 0x10000fb7, 4)` | `(unique, 0x10000fb3, 4), (const, 0x75, 4)` | Integer addition |
| 5618 | `0x5be2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 5619 | `0x5be2dd` | **CAST** | `(unique, 0x10000fb3, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 5620 | `0x5be2dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5621 | `0x5be2e0` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 5622 | `0x5be2e6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5623 | `0x5be2e6` | **FLOAT2FLOAT** | `(unique, 0x10000bdc, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5624 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5651 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 5652 | `0x5be2e6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5653 | `0x5be2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5654 | `0x5be2eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5655 | `0x5be2eb` | **CAST** | `(unique, 0x10000faf, 4)` | `(unique, 0x10000bdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5656 | `0x5be2f1` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5657 | `0x5be2f7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5658 | `0x5be2f7` | **FLOAT2FLOAT** | `(unique, 0x10000be8, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5659 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5660 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5661 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5662 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5663 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5664 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5665 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5666 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5672 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5673 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5674 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5679 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5680 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5681 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5682 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5683 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5684 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5685 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5686 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| 5687 | `0x5be2f7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5688 | `0x5be2fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5689 | `0x5be2fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5690 | `0x5be2fc` | **CAST** | `(unique, 0x10000fab, 4)` | `(unique, 0x10000be8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5691 | `0x5be302` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5692 | `0x5be308` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 5693 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5694 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5695 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5696 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5698 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5699 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5700 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5701 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5702 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5703 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5704 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5707 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5708 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5709 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5710 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5711 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5712 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x5be308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5722 | `0x5be310` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5723 | `0x5be315` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000fa7, 4), (register, 0x...` | Store value to memory address |
| 5724 | `0x5be315` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5725 | `0x5be315` | **CAST** | `(unique, 0x10000fa7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5726 | `0x5be31b` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 5727 | `0x5be321` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5728 | `0x5be321` | **FLOAT2FLOAT** | `(unique, 0x10000bfc, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5729 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x5be321` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5758 | `0x5be326` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5759 | `0x5be326` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5760 | `0x5be326` | **CAST** | `(unique, 0x10000fa3, 4)` | `(unique, 0x10000bfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5761 | `0x5be32c` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5762 | `0x5be332` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5763 | `0x5be332` | **FLOAT2FLOAT** | `(unique, 0x10000c08, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5764 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x5be332` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5793 | `0x5be337` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5794 | `0x5be337` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5795 | `0x5be337` | **CAST** | `(unique, 0x10000f9f, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5796 | `0x5be33d` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5797 | `0x5be343` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5798 | `0x5be343` | **FLOAT2FLOAT** | `(unique, 0x10000c14, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5799 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5802 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5803 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5804 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5805 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5806 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x5be343` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5828 | `0x5be348` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5829 | `0x5be348` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5830 | `0x5be348` | **CAST** | `(unique, 0x10000f9b, 4)` | `(unique, 0x10000c14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5831 | `0x5be34e` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5832 | `0x5be354` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5833 | `0x5be354` | **FLOAT2FLOAT** | `(unique, 0x10000c20, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5834 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x5be354` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5863 | `0x5be359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5864 | `0x5be359` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5865 | `0x5be359` | **CAST** | `(unique, 0x10000f97, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5866 | `0x5be35f` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5867 | `0x5be365` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5868 | `0x5be365` | **FLOAT2FLOAT** | `(unique, 0x10000c2c, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5869 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x5be365` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5898 | `0x5be36a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5899 | `0x5be36a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5900 | `0x5be36a` | **CAST** | `(unique, 0x10000f93, 4)` | `(unique, 0x10000c2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5901 | `0x5be370` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5902 | `0x5be376` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5903 | `0x5be376` | **FLOAT2FLOAT** | `(unique, 0x10000c38, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5904 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5910 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5911 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5912 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5913 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5914 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5915 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5923 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5924 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5925 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5926 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x5be376` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5933 | `0x5be37b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5934 | `0x5be37b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5935 | `0x5be37b` | **CAST** | `(unique, 0x10000f8f, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5936 | `0x5be381` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5937 | `0x5be387` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5938 | `0x5be387` | **FLOAT2FLOAT** | `(unique, 0x10000c44, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5939 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5940 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5941 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5942 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5943 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5944 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5945 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5946 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5947 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5948 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5949 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5950 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5951 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5952 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5953 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5954 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5955 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5956 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5957 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5958 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5959 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5960 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5961 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5962 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5963 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x5be387` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5968 | `0x5be38c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 5969 | `0x5be38c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5970 | `0x5be38c` | **CAST** | `(unique, 0x10000f8b, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5971 | `0x5be392` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 5972 | `0x5be398` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 5973 | `0x5be398` | **FLOAT2FLOAT** | `(unique, 0x10000c50, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 5974 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5975 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5979 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5980 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5981 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5982 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5983 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5991 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5993 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x5be398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6003 | `0x5be39d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 6004 | `0x5be39d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6005 | `0x5be39d` | **CAST** | `(unique, 0x10000f87, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6006 | `0x5be3a3` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6007 | `0x5be3a9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 6008 | `0x5be3a9` | **FLOAT2FLOAT** | `(unique, 0x10000c5c, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 6009 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| 6037 | `0x5be3a9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd05, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6038 | `0x5be3ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 6039 | `0x5be3ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6040 | `0x5be3ae` | **CAST** | `(unique, 0x10000f83, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6041 | `0x5be3b4` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6042 | `0x5be3b7` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x823cee, 8), (register, 0x0, 4)` | Direct function call |
| 6043 | `0x5be3b7` | **FLOAT2FLOAT** | `(unique, 0x10000c68, 4)` | `(VARIABLE, 0x0, 8)` | P-code operation |
| 6044 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6054 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6055 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6065 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6067 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6071 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 6072 | `0x5be3b7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6073 | `0x5be3bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000f...` | Store value to memory address |
| 6074 | `0x5be3bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6075 | `0x5be3bc` | **CAST** | `(unique, 0x10000f7f, 4)` | `(unique, 0x10000c68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6076 | `0x5be3c2` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6077 | `0x5be3c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 6078 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6082 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6089 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6090 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6091 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6092 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6093 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x5be3c5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6107 | `0x5be3ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 6108 | `0x5be3ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6109 | `0x5be3d0` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6110 | `0x5be3d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6111 | `0x5be3df` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x10000c...` | Direct function call |
| 6112 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6136 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6137 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6138 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6139 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6140 | `0x5be3df` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 6141 | `0x5be3df` | **COPY** | `(unique, 0x10000cf5, 4)` | `(const, 0x86a94c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6142 | `0x5be3e7` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 6143 | `0x5be3e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x34, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6144 | `0x5be3f6` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x10000c...` | Direct function call |
| 6145 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6146 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6147 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6148 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6149 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6150 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6151 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6152 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6153 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6154 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6155 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6156 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6157 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6158 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6159 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6160 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6161 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6162 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6163 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6164 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6165 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6166 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x5be3f6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x5be3f6` | **COPY** | `(unique, 0x10000cf9, 4)` | `(const, 0x86a94c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6175 | `0x5be3fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 6176 | `0x5be400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6177 | `0x5be400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6178 | `0x5be403` | **BRANCH** | `` | `(ram, 0x5be430, 1)` | Unconditional jump to target address |
| | | | | | |
| 6179 | `0x5be406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 6180 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x5be406` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6209 | `0x5be40b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000f7b, 4), (register, 0x...` | Store value to memory address |
| 6210 | `0x5be40b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6211 | `0x5be40b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6212 | `0x5be40b` | **CAST** | `(unique, 0x10000f7b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6213 | `0x5be411` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6214 | `0x5be414` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 6215 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6217 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6218 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6219 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6220 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6241 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6242 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| 6243 | `0x5be414` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6244 | `0x5be419` | **INT_ADD** | `(unique, 0x10000f77, 4)` | `(unique, 0x10000f73, 4), (const, 0xdd, 4)` | Integer addition |
| 6245 | `0x5be419` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 6246 | `0x5be419` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6247 | `0x5be419` | **CAST** | `(unique, 0x10000f73, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 6248 | `0x5be419` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6249 | `0x5be41f` | **BRANCH** | `` | `(ram, 0x5be42d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6250 | `0x5be422` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 6251 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6252 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6273 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6274 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6275 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6276 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6278 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 6279 | `0x5be422` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6280 | `0x5be427` | **INT_ADD** | `(unique, 0x10000f6f, 4)` | `(unique, 0x10000f6b, 4), (const, 0xde, 4)` | Integer addition |
| 6281 | `0x5be427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 6282 | `0x5be427` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6283 | `0x5be427` | **CAST** | `(unique, 0x10000f6b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 6284 | `0x5be427` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6285 | `0x5be430` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 6286 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6287 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6288 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6289 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6290 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6291 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6292 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6293 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6294 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6295 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 6296 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6297 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6298 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6299 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 6300 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6301 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6302 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6303 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 6304 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6305 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6306 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6307 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 6308 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6309 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6310 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6311 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 6312 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6313 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6314 | `0x5be430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 6315 | `0x5be430` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6316 | `0x5be437` | **CALL** | `(unique, 0x10000fff, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 6317 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6319 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6320 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6328 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6329 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6332 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6333 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6334 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6335 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6336 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6337 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6338 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6339 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6340 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6341 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6342 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6343 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6344 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6345 | `0x5be437` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 6346 | `0x5be437` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6347 | `0x5be43f` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 6348 | `0x5be441` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6349 | `0x5be443` | **CBRANCH** | `` | `(ram, 0x5be1c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6350 | `0x5be44c` | **CALL** | `` | `(ram, 0x6f5080, 8), (register, 0x14, 4)` | Direct function call |
| 6351 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6352 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff06, 1)` | `(stack, 0xffffffffffffff06, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6353 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6354 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff0e, 1)` | `(stack, 0xffffffffffffff0e, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6355 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6356 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff12, 1)` | `(stack, 0xffffffffffffff12, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6357 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6358 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff16, 1)` | `(stack, 0xffffffffffffff16, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6359 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6360 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6361 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6362 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6363 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6364 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6365 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6366 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6367 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6368 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6369 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6370 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6371 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6372 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6373 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6374 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6375 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6376 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6377 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6378 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6379 | `0x5be44c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 6380 | `0x5be44c` | **COPY** | `(unique, 0x10000f27, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 6381 | `0x5be44c` | **COPY** | `(unique, 0x10000f43, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6382 | `0x5be451` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000e8d, 4), (unique, 0x10000e8d, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 6383 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(unique, 0x10000e96, 2), (stack, 0xffffffffffffff04, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 6384 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff06, 1)` | `(unique, 0x10000e98, 1), (stack, 0xffffffffffffff06, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 6385 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(unique, 0x10000e99, 2), (stack, 0xffffffffffffff0c, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 6386 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0e, 1)` | `(unique, 0x10000e9b, 1), (stack, 0xffffffffffffff0e, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 6387 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(unique, 0x10000e9c, 2), (stack, 0xffffffffffffff10, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 6388 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff12, 1)` | `(unique, 0x10000e9e, 1), (stack, 0xffffffffffffff12, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 6389 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(unique, 0x10000e9f, 2), (stack, 0xffffffffffffff14, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 6390 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff16, 1)` | `(unique, 0x10000ea1, 1), (stack, 0xffffffffffffff16, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 6391 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000ea2, 4), (stack, 0xffffffffffffff18, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6392 | `0x5be451` | **MULTIEQUAL** | `(unique, 0x10000f33, 4)` | `(unique, 0x10000f1f, 4), (unique, 0x10000f23, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6393 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000eaa, 4), (stack, 0xffffffffffffff20, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6394 | `0x5be451` | **MULTIEQUAL** | `(unique, 0x10000f4f, 4)` | `(unique, 0x10000f3b, 4), (unique, 0x10000f3f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6395 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000eb2, 4), (stack, 0xffffffffffffff28, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6396 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000eb6, 4), (stack, 0xffffffffffffff2c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6397 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000eba, 4), (stack, 0xffffffffffffff30, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6398 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000ebe, 4), (stack, 0xffffffffffffff34, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6399 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000ec2, 4), (stack, 0xffffffffffffff38, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6400 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000ec6, 4), (stack, 0xffffffffffffff3c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6401 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000eca, 4), (stack, 0xffffffffffffff40, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6402 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000ece, 4), (stack, 0xffffffffffffff44, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6403 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000ed2, 4), (stack, 0xffffffffffffff48, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6404 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000ed6, 4), (stack, 0xffffffffffffff4c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6405 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000eda, 4), (stack, 0xffffffffffffff50, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6406 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000ede, 4), (stack, 0xffffffffffffff54, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6407 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000ee2, 4), (stack, 0xffffffffffffff58, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6408 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000ee6, 4), (stack, 0xffffffffffffff5c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6409 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000eea, 4), (stack, 0xffffffffffffff60, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6410 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000eee, 4), (stack, 0xffffffffffffff64, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6411 | `0x5be451` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000ef2, 4), (stack, 0xffffffffffffff68, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 6412 | `0x5be451` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000f33, 4)` | Direct copy/assignment of a value |
| 6413 | `0x5be451` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000f4f, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_8.md)