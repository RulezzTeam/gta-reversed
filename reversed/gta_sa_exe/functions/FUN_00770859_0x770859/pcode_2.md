_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 623 | `0x770dad` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x770db1` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(unique, 0x10000459, 4), (const, 0x44, 4)` | Integer addition |
| 625 | `0x770db1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x770db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 627 | `0x770db6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x770db6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x770db6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 630 | `0x770db8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x770dba` | **CBRANCH** | `` | `(ram, 0x770f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x770dc0` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 633 | `0x770dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x770dc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x770dc6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 636 | `0x770dc6` | **CBRANCH** | `` | `(ram, 0x770ddc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x770dcb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 638 | `0x770dcb` | **CBRANCH** | `` | `(ram, 0x770ddc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x770dcd` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 640 | `0x770dcd` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x770dcd` | **FLOAT2FLOAT** | `(unique, 0x10000247, 4)` | `(unique, 0xaa00, 8)` | P-code operation |
| 642 | `0x770dcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x770dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 644 | `0x770dd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x770dd9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 646 | `0x770dd9` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 647 | `0x770dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100002...` | Store value to memory address |
| 648 | `0x770dd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x770ddc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 650 | `0x770ddc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 651 | `0x770ddc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 652 | `0x770ddc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x770ddf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 654 | `0x770de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 655 | `0x770de2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x770de5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x770de8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 658 | `0x770dec` | **CBRANCH** | `` | `(ram, 0x770db6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x770df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer equality comparison (==) |
| | | | | | |
| 660 | `0x770df6` | **CBRANCH** | `` | `(ram, 0x770e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 661 | `0x770df8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x770dfc` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(unique, 0x10000459, 4), (const, 0x44, 4)` | Integer addition |
| 663 | `0x770dfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x770e01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 665 | `0x770e01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x770e01` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x770e01` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x770e03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x770e05` | **CBRANCH** | `` | `(ram, 0x770f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x770e0b` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 671 | `0x770e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x770e0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x770e0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 674 | `0x770e10` | **CBRANCH** | `` | `(ram, 0x770e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x770e13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 676 | `0x770e14` | **CBRANCH** | `` | `(ram, 0x770e1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x770e16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x770e16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x770e19` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 680 | `0x770e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x770e19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x770e1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 683 | `0x770e1c` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 684 | `0x770e1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 685 | `0x770e1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x770e1f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x770e1f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 688 | `0x770e1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 689 | `0x770e1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 690 | `0x770e22` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 691 | `0x770e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 692 | `0x770e25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x770e28` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x770e2b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 695 | `0x770e2f` | **CBRANCH** | `` | `(ram, 0x770e01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x770e36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 697 | `0x770e39` | **CBRANCH** | `` | `(ram, 0x770e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x770e3b` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(unique, 0x10000459, 4), (const, 0x44, 4)` | Integer addition |
| 699 | `0x770e3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x770e3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x770e40` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 702 | `0x770e40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x770e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 704 | `0x770e40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x770e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x770e43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x770e46` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 708 | `0x770e49` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 709 | `0x770e49` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 710 | `0x770e49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 4)` | Store value to memory address |
| 711 | `0x770e49` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x770e4c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x770e4c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 714 | `0x770e4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 715 | `0x770e4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x770e4f` | **BRANCH** | `` | `(ram, 0x770f82, 1)` | Unconditional jump to target address |
| | | | | | |
| 717 | `0x770e54` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x770e58` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(unique, 0x10000459, 4), (const, 0x44, 4)` | Integer addition |
| 719 | `0x770e58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x770e5e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x770e5e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 722 | `0x770e61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 723 | `0x770e63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x770e65` | **CBRANCH** | `` | `(ram, 0x770f82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x770e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x770e6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 727 | `0x770e6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 728 | `0x770e6f` | **CBRANCH** | `` | `(ram, 0x770ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x770e71` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 730 | `0x770e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x770e71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000354, 4)` | Integer equality comparison (==) |
| 732 | `0x770e71` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(const, 0x0, 4), (const, 0xe40000, 4)` | Pointer subtraction or struct field offset access |
| 733 | `0x770e71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x770e78` | **CBRANCH** | `` | `(ram, 0x770ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x770e7a` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x10000459, 4), (const, 0x30, 4)` | Integer addition |
| 736 | `0x770e7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x770e7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x770e7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x770e80` | **CBRANCH** | `` | `(ram, 0x770e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x770e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 741 | `0x770e85` | **CBRANCH** | `` | `(ram, 0x770e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x770e87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 743 | `0x770e8a` | **CBRANCH** | `` | `(ram, 0x770e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x770e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 745 | `0x770e8f` | **CBRANCH** | `` | `(ram, 0x770e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 746 | `0x770e91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 747 | `0x770e94` | **CBRANCH** | `` | `(ram, 0x770e9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x770e96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x770e99` | **CBRANCH** | `` | `(ram, 0x770ea2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x770e9b` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 751 | `0x770e9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff0000, 4)` | Store value to memory address |
| 752 | `0x770e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x770ea2` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 754 | `0x770ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x770ea2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x770ea7` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 757 | `0x770eaa` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 758 | `0x770ead` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 759 | `0x770eb0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 760 | `0x770eb2` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 761 | `0x770eb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 762 | `0x770eb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x770eb5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf000000, 4)` | Bitwise AND |
| | | | | | |
| 764 | `0x770ebb` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 765 | `0x770ebe` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 766 | `0x770ec0` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 767 | `0x770ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 768 | `0x770ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x770ec3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 770 | `0x770ec9` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 771 | `0x770ecb` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 772 | `0x770ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x770ecb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x770ece` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 775 | `0x770ed4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 776 | `0x770ed6` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 777 | `0x770ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x770ed6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 779 | `0x770ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x770eda` | **CBRANCH** | `` | `(ram, 0x770ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x770edc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 782 | `0x770ee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 783 | `0x770ee2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x770ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 785 | `0x770ee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x770ee5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 787 | `0x770ee8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 788 | `0x770ee8` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 789 | `0x770ee8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 790 | `0x770ee8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x770eeb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x770eeb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 793 | `0x770eeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 794 | `0x770eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 795 | `0x770eee` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 796 | `0x770eee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x770eee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x770ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x770ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 800 | `0x770ef6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 801 | `0x770ef8` | **CBRANCH** | `` | `(ram, 0x770f71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x770efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x770efa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 804 | `0x770efa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 805 | `0x770efd` | **CBRANCH** | `` | `(ram, 0x770f35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x770eff` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 807 | `0x770eff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x770eff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 809 | `0x770eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x770f03` | **CBRANCH** | `` | `(ram, 0x770f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x770f05` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 812 | `0x770f05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 813 | `0x770f05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 814 | `0x770f05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x770f08` | **CBRANCH** | `` | `(ram, 0x770f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x770f0a` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 817 | `0x770f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x770f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 819 | `0x770f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x770f0d` | **CBRANCH** | `` | `(ram, 0x770f14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x770f0f` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 822 | `0x770f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 823 | `0x770f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 824 | `0x770f0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x770f12` | **CBRANCH** | `` | `(ram, 0x770f71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x770f1e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 827 | `0x770f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 828 | `0x770f24` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 829 | `0x770f24` | **COPY** | `(unique, 0x10000330, 4)` | `(const, 0x879f18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x770f2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 831 | `0x770f2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 832 | `0x770f33` | **BRANCH** | `` | `(ram, 0x770f71, 1)` | Unconditional jump to target address |
| | | | | | |
| 833 | `0x770f35` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 834 | `0x770f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x770f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x770f3a` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 837 | `0x770f3d` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 838 | `0x770f40` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 839 | `0x770f43` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 840 | `0x770f45` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 841 | `0x770f45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x770f45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x770f48` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 844 | `0x770f4b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf000000, 4)` | Bitwise AND |
| | | | | | |
| 845 | `0x770f51` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 846 | `0x770f53` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 847 | `0x770f53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x770f53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x770f56` | **INT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 850 | `0x770f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x770f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x770f59` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 853 | `0x770f5f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 854 | `0x770f64` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 855 | `0x770f66` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 856 | `0x770f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x770f68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x770f6b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 859 | `0x770f6b` | **INT_ADD** | `(unique, 0x10000611, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 860 | `0x770f6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 861 | `0x770f6b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x770f6e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 863 | `0x770f6e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 864 | `0x770f6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 865 | `0x770f6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 866 | `0x770f71` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 867 | `0x770f74` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 868 | `0x770f78` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 869 | `0x770f7c` | **CBRANCH** | `` | `(ram, 0x770e5e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x770f82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x770f82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x770f85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 873 | `0x770f88` | **CBRANCH** | `` | `(ram, 0x770fa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x770f91` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000459, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 875 | `0x770f95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 876 | `0x770f97` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 877 | `0x770f97` | **COPY** | `(unique, 0x1000032c, 4)` | `(const, 0x879eec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x770f9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 879 | `0x770f9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 880 | `0x770faa` | **CBRANCH** | `` | `(ram, 0x770fb4, 1), (unique, 0x1000031c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 881 | `0x770fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 882 | `0x770fac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 883 | `0x770faf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 884 | `0x770faf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 885 | `0x770fb2` | **BRANCH** | `` | `(ram, 0x770fca, 1)` | Unconditional jump to target address |
| | | | | | |
| 886 | `0x770fb4` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000459, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 887 | `0x770fba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x770767, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 888 | `0x770fbf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 889 | `0x770fc1` | **CBRANCH** | `` | `(ram, 0x770fca, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x770fc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 891 | `0x770fc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 892 | `0x770fcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 893 | `0x770fcd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 894 | `0x770fcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 895 | `0x770fd0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 896 | `0x770fd0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 897 | `0x770fd0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_OR** | Boolean OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |