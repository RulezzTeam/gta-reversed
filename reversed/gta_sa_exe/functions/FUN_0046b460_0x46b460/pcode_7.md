_Part 7 of 11_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5500 | `0x46c0da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x46c0da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x46c0da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5503 | `0x46c0e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5504 | `0x46c0e4` | **CBRANCH** | `` | `(ram, 0x46c11e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5505 | `0x46c0e6` | **INT_ADD** | `(unique, 0x100013c2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 5506 | `0x46c0e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5507 | `0x46c0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5508 | `0x46c0e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5509 | `0x46c0eb` | **CBRANCH** | `` | `(ram, 0x46c0f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5510 | `0x46c0ed` | **INT_ADD** | `(unique, 0x100013ca, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5511 | `0x46c0ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100013ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5512 | `0x46c0f0` | **BRANCH** | `` | `(ram, 0x46c0f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 5513 | `0x46c0f2` | **INT_ADD** | `(unique, 0x100013c6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5514 | `0x46c0f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100013c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5515 | `0x46c0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5516 | `0x46c0f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5517 | `0x46c0f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5518 | `0x46c0f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5519 | `0x46c0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5520 | `0x46c0fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5521 | `0x46c112` | **CALL** | `` | `(ram, 0x464370, 8), (const, 0x3, 4)` | Direct function call |
| 5522 | `0x46c112` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5523 | `0x46c112` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5524 | `0x46c112` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(unique, 0x17200, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5525 | `0x46c112` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(unique, 0x17200, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5526 | `0x46c112` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(unique, 0x17200, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5527 | `0x46c112` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5528 | `0x46c112` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5529 | `0x46c112` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5530 | `0x46c112` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5531 | `0x46c112` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5532 | `0x46c112` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5533 | `0x46c112` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5534 | `0x46c112` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5535 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5536 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5537 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5538 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5539 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5540 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5541 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5542 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5543 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5544 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5545 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5546 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5547 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5548 | `0x46c112` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5549 | `0x46c112` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5550 | `0x46c112` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5551 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5552 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| 5553 | `0x46c112` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xada, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5554 | `0x46c119` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 5555 | `0x46c119` | **COPY** | `(unique, 0x1000128a, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5556 | `0x46c11e` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0xc57a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5557 | `0x46c12e` | **COPY** | `(ram, 0xa43c78, 4)` | `(const, 0xc57a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5558 | `0x46c133` | **COPY** | `(ram, 0xa43c7c, 4)` | `(const, 0xc57a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5559 | `0x46c138` | **COPY** | `(ram, 0xa43c80, 4)` | `(const, 0xc57a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5560 | `0x46c13d` | **CALL** | `` | `(ram, 0x464370, 8), (const, 0x3, 4)` | Direct function call |
| 5561 | `0x46c13d` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5562 | `0x46c13d` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5563 | `0x46c13d` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5564 | `0x46c13d` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5565 | `0x46c13d` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5566 | `0x46c13d` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5567 | `0x46c13d` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5568 | `0x46c13d` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5569 | `0x46c13d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5570 | `0x46c13d` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5571 | `0x46c13d` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5572 | `0x46c13d` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5573 | `0x46c13d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5574 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5575 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5576 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5577 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5578 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5579 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5580 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5581 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5582 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5583 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5584 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5585 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5586 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5587 | `0x46c13d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5588 | `0x46c13d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5589 | `0x46c13d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5590 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5591 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| 5592 | `0x46c13d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5593 | `0x46c144` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 5594 | `0x46c144` | **COPY** | `(unique, 0x1000128e, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5595 | `0x46c14d` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 5596 | `0x46c14d` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5597 | `0x46c14d` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5598 | `0x46c14d` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5599 | `0x46c14d` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5600 | `0x46c14d` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5601 | `0x46c14d` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5602 | `0x46c14d` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5603 | `0x46c14d` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5604 | `0x46c14d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5605 | `0x46c14d` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5606 | `0x46c14d` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5607 | `0x46c14d` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5608 | `0x46c14d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001162, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5609 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5610 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5611 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5619 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5620 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x46c14d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x46c14d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x46c14d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x46c14d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x46c14d` | **COPY** | `(unique, 0x100010c6, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 5628 | `0x46c14d` | **COPY** | `(unique, 0x10001162, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5629 | `0x46c15a` | **CALL** | `(unique, 0x100013be, 4)` | `(ram, 0x61a5a0, 8), (const, 0x70, 4)` | Direct function call |
| 5630 | `0x46c15a` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x46c15a` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x46c15a` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x46c15a` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x46c15a` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x46c15a` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x46c15a` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x46c15a` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x46c15a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x46c15a` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x46c15a` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x46c15a` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5642 | `0x46c15a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5643 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5644 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5645 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5646 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5647 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5648 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5649 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5650 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5651 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5652 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5653 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5654 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5655 | `0x46c15a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5656 | `0x46c15a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5657 | `0x46c15a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5658 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5659 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5660 | `0x46c15a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 5661 | `0x46c15a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100013be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5662 | `0x46c166` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5663 | `0x46c168` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5664 | `0x46c173` | **CBRANCH** | `` | `(ram, 0x46c189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5665 | `0x46c182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67b4e0, 8), (const, 0x0, 4), (const, 0x41200000, ...` | Direct function call |
| 5666 | `0x46c182` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5667 | `0x46c182` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5668 | `0x46c182` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5669 | `0x46c182` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5670 | `0x46c182` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5671 | `0x46c182` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5672 | `0x46c182` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5673 | `0x46c182` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5674 | `0x46c182` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5675 | `0x46c182` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5676 | `0x46c182` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5677 | `0x46c182` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5678 | `0x46c182` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5679 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(register, 0x0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5680 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5681 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5682 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5683 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5684 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5685 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5686 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5687 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5688 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5689 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5690 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5691 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5692 | `0x46c182` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5693 | `0x46c182` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5694 | `0x46c182` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5695 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5696 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x46c182` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5698 | `0x46c187` | **BRANCH** | `` | `(ram, 0x46c18b, 1)` | Unconditional jump to target address |
| | | | | | |
| 5699 | `0x46c189` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5700 | `0x46c18b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5701 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5702 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 5703 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 5704 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5705 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 5706 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5707 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 5708 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5709 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 5710 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 5711 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 5712 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5713 | `0x46c18b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 5714 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5715 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5716 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5717 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5718 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5719 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5720 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5721 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5722 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5723 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5724 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5725 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5726 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5727 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5728 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5729 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 5730 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5731 | `0x46c18b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5732 | `0x46c190` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5733 | `0x46c19b` | **CALL** | `` | `(ram, 0x465c20, 8), (unique, 0x100010c6, 4), (register, 0...` | Direct function call |
| 5734 | `0x46c19b` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x46c19b` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x46c19b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x46c19b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x46c19b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x46c19b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x46c19b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x46c19b` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x46c19b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x46c19b` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x46c19b` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x46c19b` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x46c19b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x46c19b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x46c19b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x46c19b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x46c19b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5766 | `0x46c1a2` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 5767 | `0x46c1a2` | **COPY** | `(unique, 0x10001286, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5768 | `0x46c1ab` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 5769 | `0x46c1ab` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x46c1ab` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x46c1ab` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x46c1ab` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x46c1ab` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x46c1ab` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x46c1ab` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x46c1ab` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x46c1ab` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x46c1ab` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x46c1ab` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x46c1ab` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x46c1ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000115e, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x46c1ab` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x46c1ab` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x46c1ab` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5798 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5799 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5800 | `0x46c1ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified thro... |
| 5801 | `0x46c1ab` | **COPY** | `(unique, 0x1000115e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5802 | `0x46c1b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c78, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5803 | `0x46c1c2` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 5804 | `0x46c1c2` | **COPY** | `(unique, 0x10001282, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5805 | `0x46c1cb` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x1, 4)` | Direct function call |
| 5806 | `0x46c1cb` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5807 | `0x46c1cb` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5808 | `0x46c1cb` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5809 | `0x46c1cb` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5810 | `0x46c1cb` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5811 | `0x46c1cb` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5812 | `0x46c1cb` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x46c1cb` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x46c1cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x46c1cb` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x46c1cb` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x46c1cb` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x46c1cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000115a, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x46c1cb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5834 | `0x46c1cb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x46c1cb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x46c1cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c6, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x46c1cb` | **COPY** | `(unique, 0x1000115a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5840 | `0x46c1dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404910, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 5841 | `0x46c1dd` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x46c1dd` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x46c1dd` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x46c1dd` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x46c1dd` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x46c1dd` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x46c1dd` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x46c1dd` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x46c1dd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x46c1dd` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x46c1dd` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x46c1dd` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x46c1dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x46c1dd` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x46c1dd` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x46c1dd` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x46c1dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5874 | `0x46c1e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5875 | `0x46c1ed` | **COPY** | `(ram, 0xa43c78, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5876 | `0x46c1f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x493960, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 5877 | `0x46c1f7` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x46c1f7` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x46c1f7` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x46c1f7` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x46c1f7` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x46c1f7` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x46c1f7` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x46c1f7` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x46c1f7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x46c1f7` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5887 | `0x46c1f7` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5888 | `0x46c1f7` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5889 | `0x46c1f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5890 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5891 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5892 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5893 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5894 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5895 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5896 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5897 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5898 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5899 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5900 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5901 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5902 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5903 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5904 | `0x46c1f7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5905 | `0x46c1f7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5906 | `0x46c1f7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5907 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5908 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5909 | `0x46c1f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5910 | `0x46c1ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5911 | `0x46c201` | **CBRANCH** | `` | `(ram, 0x46c212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5912 | `0x46c207` | **COPY** | `(ram, 0xa43c78, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5913 | `0x46c212` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5914 | `0x46c216` | **CALL** | `` | `(ram, 0x464370, 8), (const, 0x1, 4)` | Direct function call |
| 5915 | `0x46c216` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5916 | `0x46c216` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5917 | `0x46c216` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5918 | `0x46c216` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5919 | `0x46c216` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5920 | `0x46c216` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5921 | `0x46c216` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5922 | `0x46c216` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5923 | `0x46c216` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5924 | `0x46c216` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5925 | `0x46c216` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5926 | `0x46c216` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5927 | `0x46c216` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5928 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5929 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5930 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5931 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5932 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5933 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5934 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5935 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5936 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5937 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5938 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5939 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5940 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5941 | `0x46c216` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5942 | `0x46c216` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5943 | `0x46c216` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5944 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5945 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5946 | `0x46c216` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5947 | `0x46c222` | **CALL** | `` | `(ram, 0x4859d0, 8), (register, 0x206, 1)` | Direct function call |
| 5948 | `0x46c222` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5949 | `0x46c222` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5950 | `0x46c222` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5951 | `0x46c222` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5952 | `0x46c222` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5953 | `0x46c222` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5954 | `0x46c222` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5955 | `0x46c222` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5956 | `0x46c222` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5957 | `0x46c222` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5958 | `0x46c222` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5959 | `0x46c222` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5960 | `0x46c222` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5961 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5962 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5963 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5964 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5965 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5966 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5967 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5968 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5969 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5970 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5971 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5972 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5973 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5974 | `0x46c222` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5975 | `0x46c222` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5976 | `0x46c222` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5977 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5978 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| 5979 | `0x46c222` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5980 | `0x46c229` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 5981 | `0x46c229` | **COPY** | `(unique, 0x1000127e, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5982 | `0x46c232` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 5983 | `0x46c232` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5984 | `0x46c232` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5985 | `0x46c232` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5986 | `0x46c232` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5987 | `0x46c232` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5988 | `0x46c232` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5989 | `0x46c232` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5990 | `0x46c232` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5991 | `0x46c232` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5992 | `0x46c232` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5993 | `0x46c232` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5994 | `0x46c232` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5995 | `0x46c232` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001156, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5996 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5997 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6006 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6007 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6009 | `0x46c232` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x46c232` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x46c232` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x46c232` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x46c232` | **COPY** | `(unique, 0x10001156, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6016 | `0x46c245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c78, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6017 | `0x46c247` | **CBRANCH** | `` | `(ram, 0x46c24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6018 | `0x46c249` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6019 | `0x46c24b` | **BRANCH** | `` | `(ram, 0x46c257, 1)` | Unconditional jump to target address |
| | | | | | |
| 6020 | `0x46c250` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4048e0, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 6021 | `0x46c250` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x46c250` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x46c250` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x46c250` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x46c250` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x46c250` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x46c250` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x46c250` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x46c250` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x46c250` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x46c250` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x46c250` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x46c250` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6037 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6038 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6039 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6040 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6041 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6042 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x46c250` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x46c250` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x46c250` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x46c250` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6053 | `0x46c257` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6054 | `0x46c257` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6055 | `0x46c257` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 6056 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6057 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6058 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 6059 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6060 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 6061 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6062 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6063 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 6064 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6065 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6066 | `0x46c257` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6067 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6068 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6069 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6070 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6071 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6072 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6073 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6074 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6075 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6076 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6077 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6078 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6079 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6080 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6081 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6082 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6083 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6084 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6085 | `0x46c257` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6086 | `0x46c25c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6087 | `0x46c25e` | **CBRANCH** | `` | `(ram, 0x46c264, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6088 | `0x46c260` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6089 | `0x46c262` | **BRANCH** | `` | `(ram, 0x46c26c, 1)` | Unconditional jump to target address |
| | | | | | |
| 6090 | `0x46c267` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4048e0, 8), (ram, 0xa43c7c, 4)` | Direct function call |
| 6091 | `0x46c267` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6092 | `0x46c267` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6093 | `0x46c267` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x46c267` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x46c267` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x46c267` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x46c267` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x46c267` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x46c267` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x46c267` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x46c267` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x46c267` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x46c267` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6111 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6112 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x46c267` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x46c267` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x46c267` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x46c267` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6123 | `0x46c26c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6124 | `0x46c26c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6125 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6126 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 6127 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6128 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6129 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 6130 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6131 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 6132 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6133 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6134 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 6135 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6136 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6137 | `0x46c26c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6138 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6139 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6140 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6141 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6142 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6143 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6144 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6145 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6146 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6147 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6148 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6149 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6150 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6151 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6152 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6153 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6154 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6155 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6156 | `0x46c26c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6157 | `0x46c26e` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6158 | `0x46c273` | **CBRANCH** | `` | `(ram, 0x46c28d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6159 | `0x46c275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6160 | `0x46c277` | **CBRANCH** | `` | `(ram, 0x46c283, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6161 | `0x46c279` | **INT_ADD** | `(unique, 0x100013ba, 4)` | `(register, 0x1c, 4), (const, 0x4c4, 4)` | Integer addition |
| 6162 | `0x46c279` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6163 | `0x46c279` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 6164 | `0x46c279` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6165 | `0x46c27f` | **CBRANCH** | `` | `(ram, 0x46c29c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6166 | `0x46c283` | **INT_ADD** | `(unique, 0x100013b6, 4)` | `(register, 0x1c, 4), (const, 0x4c4, 4)` | Integer addition |
| 6167 | `0x46c283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6168 | `0x46c283` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6169 | `0x46c289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6170 | `0x46c28b` | **BRANCH** | `` | `(ram, 0x46c295, 1)` | Unconditional jump to target address |
| | | | | | |
| 6171 | `0x46c28d` | **INT_ADD** | `(unique, 0x100013b2, 4)` | `(register, 0x0, 4), (const, 0x4c8, 4)` | Integer addition |
| 6172 | `0x46c28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6173 | `0x46c28d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6174 | `0x46c295` | **CBRANCH** | `` | `(ram, 0x46c29c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6175 | `0x46c295` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6176 | `0x46c297` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6177 | `0x46c29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6178 | `0x46c2a3` | **CALL** | `` | `(ram, 0x4859d0, 8), (stack, 0xfffffffffffffeb8, 4)` | Direct function call |
| 6179 | `0x46c2a3` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6180 | `0x46c2a3` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x46c2a3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x46c2a3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x46c2a3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x46c2a3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x46c2a3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x46c2a3` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x46c2a3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x46c2a3` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x46c2a3` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x46c2a3` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x46c2a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x46c2a3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x46c2a3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x46c2a3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6209 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 6210 | `0x46c2a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6211 | `0x46c2aa` | **BRANCH** | `` | `(ram, 0x46cbd1, 1)` | Unconditional jump to target address |
| 6212 | `0x46c2aa` | **COPY** | `(unique, 0x1000127a, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6213 | `0x46c2b3` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 6214 | `0x46c2b3` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6215 | `0x46c2b3` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x46c2b3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6217 | `0x46c2b3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6218 | `0x46c2b3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6219 | `0x46c2b3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6220 | `0x46c2b3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x46c2b3` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x46c2b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x46c2b3` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x46c2b3` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x46c2b3` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x46c2b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001152, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x46c2b3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6241 | `0x46c2b3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6242 | `0x46c2b3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6243 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6244 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6245 | `0x46c2b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified thro... |
| 6246 | `0x46c2b3` | **COPY** | `(unique, 0x10001152, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6247 | `0x46c2c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c78, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6248 | `0x46c2c8` | **CBRANCH** | `` | `(ram, 0x46c2ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6249 | `0x46c2ca` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6250 | `0x46c2cc` | **BRANCH** | `` | `(ram, 0x46c2d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 6251 | `0x46c2d1` | **CALL** | `(unique, 0x1000139e, 4)` | `(ram, 0x4048e0, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 6252 | `0x46c2d1` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x46c2d1` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x46c2d1` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x46c2d1` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x46c2d1` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x46c2d1` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x46c2d1` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x46c2d1` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x46c2d1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x46c2d1` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x46c2d1` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x46c2d1` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x46c2d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6273 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6274 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6275 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6276 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6278 | `0x46c2d1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6279 | `0x46c2d1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6280 | `0x46c2d1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6281 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6282 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6283 | `0x46c2d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 6284 | `0x46c2d1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000139e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6285 | `0x46c2d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6286 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6287 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 6288 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6289 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6290 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 6291 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6292 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 6293 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6294 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6295 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 6296 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6297 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6298 | `0x46c2d8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6299 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6300 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6301 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6302 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6303 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6304 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6305 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6306 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6307 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6308 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6309 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6310 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6311 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6312 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6313 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6314 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6315 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6316 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6317 | `0x46c2d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6318 | `0x46c2dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c7c, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6319 | `0x46c2df` | **CBRANCH** | `` | `(ram, 0x46c2e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6320 | `0x46c2e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6321 | `0x46c2e3` | **BRANCH** | `` | `(ram, 0x46c2ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 6322 | `0x46c2e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4048e0, 8), (ram, 0xa43c7c, 4)` | Direct function call |
| 6323 | `0x46c2e8` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6324 | `0x46c2e8` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6325 | `0x46c2e8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6326 | `0x46c2e8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6327 | `0x46c2e8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6328 | `0x46c2e8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6329 | `0x46c2e8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x46c2e8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x46c2e8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6332 | `0x46c2e8` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6333 | `0x46c2e8` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6334 | `0x46c2e8` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6335 | `0x46c2e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6336 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6337 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6338 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6339 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6340 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6341 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6342 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6343 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6344 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6345 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6346 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6347 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6348 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6349 | `0x46c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6350 | `0x46c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6351 | `0x46c2e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6352 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6353 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| 6354 | `0x46c2e8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x912, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6355 | `0x46c2ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6356 | `0x46c2ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6357 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6358 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (ram, 0x8d37d5, 1)` | SSA phi-node: merge values from multiple contro... |
| 6359 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 6360 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6361 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 6362 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6363 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 6364 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6365 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 6366 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 6367 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (ram, 0xbb4a72, 1)` | SSA phi-node: merge values from multiple contro... |
| 6368 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (ram, 0xc1a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6369 | `0x46c2ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 6370 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6371 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6372 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6373 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 6374 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6375 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6376 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6377 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 6378 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6379 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6380 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 6381 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6382 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 6383 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6384 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6385 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 6386 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6387 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 6388 | `0x46c2ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6389 | `0x46c2ef` | **CBRANCH** | `` | `(ram, 0x46c315, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6390 | `0x46c2f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6391 | `0x46c2f5` | **CBRANCH** | `` | `(ram, 0x46c306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6392 | `0x46c2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 6393 | `0x46c2f9` | **INT_ADD** | `(unique, 0x100013a6, 4)` | `(unique, 0x17200, 4), (const, 0xf8, 4)` | Integer addition |
| 6394 | `0x46c2f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6395 | `0x46c2f9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6396 | `0x46c2f9` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6397 | `0x46c2f9` | **INDIRECT** | `(ram, 0x8d37d5, 1)` | `(ram, 0x8d37d5, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6398 | `0x46c2f9` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6399 | `0x46c2f9` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6400 | `0x46c2f9` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6401 | `0x46c2f9` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6402 | `0x46c2f9` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6403 | `0x46c2f9` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6404 | `0x46c2f9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6405 | `0x46c2f9` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6406 | `0x46c2f9` | **INDIRECT** | `(ram, 0xbb4a72, 1)` | `(ram, 0xbb4a72, 1), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |
| 6407 | `0x46c2f9` | **INDIRECT** | `(ram, 0xc1a7f0, 4)` | `(ram, 0xc1a7f0, 4), (const, 0x8cf, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)