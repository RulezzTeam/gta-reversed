_Part 2 of 2_ | [Previous part](pcode.md)

---

| 600 | `0x7a890b` | **CBRANCH** | `` | `(ram, 0x7a8966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x7a890d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x42000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 602 | `0x7a8912` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x7a8916` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b406f, 8)` | Direct function call |
| | | | | | |
| 604 | `0x7a891b` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 605 | `0x7a8922` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b416c, 8)` | Direct function call |
| | | | | | |
| 606 | `0x7a8927` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 607 | `0x7a8931` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x50000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 608 | `0x7a8933` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x50000001, 4)` | Unsigned integer less-than (<) |
| 609 | `0x7a8933` | **CBRANCH** | `` | `(ram, 0x7a89d5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x7a8939` | **CBRANCH** | `` | `(ram, 0x7a89cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x7a8944` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4a000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 612 | `0x7a8946` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x4a000001, 4)` | Unsigned integer less-than (<) |
| 613 | `0x7a8946` | **CBRANCH** | `` | `(ram, 0x7a8972, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x7a8948` | **CBRANCH** | `` | `(ram, 0x7a8914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x7a894a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 616 | `0x7a894f` | **CBRANCH** | `` | `(ram, 0x7a8966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x7a8951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x46000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 618 | `0x7a8956` | **CBRANCH** | `` | `(ram, 0x7a8914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x7a8958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x47000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 620 | `0x7a895d` | **CBRANCH** | `` | `(ram, 0x7a89c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x7a895f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x48000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 622 | `0x7a8964` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 623 | `0x7a8968` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b400e, 8)` | Direct function call |
| | | | | | |
| 624 | `0x7a896d` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 625 | `0x7a8972` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4b000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 626 | `0x7a8977` | **CBRANCH** | `` | `(ram, 0x7a89c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x7a8979` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4c000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 628 | `0x7a897e` | **CBRANCH** | `` | `(ram, 0x7a8966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x7a8980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4e000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 630 | `0x7a8985` | **CBRANCH** | `` | `(ram, 0x7a8914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x7a8987` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4f000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 632 | `0x7a898c` | **CBRANCH** | `` | `(ram, 0x7a89c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x7a89a2` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 634 | `0x7a89aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x18, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 635 | `0x7a89ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 636 | `0x7a89b0` | **CBRANCH** | `` | `(ram, 0x7a89b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x7a89b4` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 638 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 639 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 640 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 641 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 642 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 643 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 644 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 645 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 646 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 648 | `0x7a89bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 649 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 650 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 651 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 652 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 653 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 654 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 655 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 656 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 657 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 658 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 659 | `0x7a89c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 660 | `0x7a89c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b40d3, 8)` | Direct function call |
| | | | | | |
| 661 | `0x7a89ca` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 662 | `0x7a89ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d16, 8)` | Direct function call |
| | | | | | |
| 663 | `0x7a89d3` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 664 | `0x7a89da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf4000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 665 | `0x7a89dc` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0xf4000001, 4)` | Unsigned integer less-than (<) |
| 666 | `0x7a89dc` | **CBRANCH** | `` | `(ram, 0x7a8a20, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x7a89de` | **CBRANCH** | `` | `(ram, 0x7a89fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x7a89e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf0000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x7a89e5` | **CBRANCH** | `` | `(ram, 0x7a8a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x7a89e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf1000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 671 | `0x7a89ec` | **CBRANCH** | `` | `(ram, 0x7a8a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x7a89ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf2000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 673 | `0x7a89f3` | **CBRANCH** | `` | `(ram, 0x7a8a05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 674 | `0x7a89f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf3000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 675 | `0x7a89fa` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x7a89fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d26, 8)` | Direct function call |
| | | | | | |
| 677 | `0x7a8a03` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 678 | `0x7a8a07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4495, 8)` | Direct function call |
| | | | | | |
| 679 | `0x7a8a0c` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 680 | `0x7a8a10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4383, 8)` | Direct function call |
| | | | | | |
| 681 | `0x7a8a15` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 682 | `0x7a8a19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4d1e, 8)` | Direct function call |
| | | | | | |
| 683 | `0x7a8a1e` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 684 | `0x7a8a20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf5000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x7a8a25` | **CBRANCH** | `` | `(ram, 0x7a8a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x7a8a27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf6000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 687 | `0x7a8a2c` | **CBRANCH** | `` | `(ram, 0x7a8a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x7a8a2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfa000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 689 | `0x7a8a33` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x7a8a3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4137, 8)` | Direct function call |
| | | | | | |
| 691 | `0x7a8a40` | **BRANCH** | `` | `(ram, 0x7a8a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 692 | `0x7a8a44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b4533, 8)` | Direct function call |
| | | | | | |
| 693 | `0x7a8a4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x80004001, 4)` | Integer equality comparison (==) |
| 694 | `0x7a8a4b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x7a8a51` | **CBRANCH** | `` | `(ram, 0x7a898e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x7a8a57` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 697 | `0x7a8a58` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 698 | `0x7a8a5c` | **CBRANCH** | `` | `(ram, 0x7a8749, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x7a8a7b` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |