_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 653 | `0x759c13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x759c13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x759c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 656 | `0x759c18` | **CBRANCH** | `` | `(ram, 0x759c21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x759c1a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x759c1f` | **BRANCH** | `` | `(ram, 0x759c23, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x759c21` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x759c23` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 661 | `0x759c27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 662 | `0x759c29` | **CBRANCH** | `` | `(ram, 0x759c39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x759c2b` | **INT_ADD** | `(unique, 0x10000615, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 664 | `0x759c2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x759c2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000615, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x759c2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 667 | `0x759c30` | **CBRANCH** | `` | `(ram, 0x759c39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x759c32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x759c37` | **BRANCH** | `` | `(ram, 0x759c3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x759c39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x759c3b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 672 | `0x759c3b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 673 | `0x759c3d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 674 | `0x759c43` | **INT_LESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000619, 4), (unique, 0x1000061d, 4)` | Unsigned integer less-than-or-equal (<=) |
| 675 | `0x759c43` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 676 | `0x759c43` | **COPY** | `(unique, 0x10000495, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 677 | `0x759c43` | **COPY** | `(unique, 0x10000535, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 678 | `0x759c43` | **CAST** | `(unique, 0x10000619, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 679 | `0x759c43` | **CAST** | `(unique, 0x1000061d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x759c5c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x759c5c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000481, 4), (unique, 0x10000485, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x759c5c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x759c5c` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x759c5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x759c5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000521, 4), (unique, 0x10000525, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x759c5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x759c5e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x759c5e` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 699 | `0x759c62` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 700 | `0x759c63` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 701 | `0x759c63` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 702 | `0x759c63` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 703 | `0x759c63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 704 | `0x759c63` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x759c67` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 706 | `0x759c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x759c67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x759c6a` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 709 | `0x759c6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 710 | `0x759c6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x759c6a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x759c6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x759c71` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 714 | `0x759c73` | **CBRANCH** | `` | `(ram, 0x759c5e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x759c77` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 716 | `0x759c78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x759c7b` | **CBRANCH** | `` | `(ram, 0x759c93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 718 | `0x759c7b` | **COPY** | `(unique, 0x1000047d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x759c7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 720 | `0x759c7e` | **CBRANCH** | `` | `(ram, 0x759c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x759c80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 722 | `0x759c81` | **CBRANCH** | `` | `(ram, 0x759c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 723 | `0x759c81` | **COPY** | `(unique, 0x100004c5, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x759c89` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 725 | `0x759c8c` | **BRANCH** | `` | `(ram, 0x759c95, 1)` | Unconditional jump to target address |
| 726 | `0x759c8c` | **COPY** | `(unique, 0x10000475, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x759c8e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 728 | `0x759c91` | **BRANCH** | `` | `(ram, 0x759c95, 1)` | Unconditional jump to target address |
| 729 | `0x759c91` | **COPY** | `(unique, 0x10000479, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x759c95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000475, 4), (unique, 0x10000479, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 731 | `0x759c9c` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 732 | `0x759c9e` | **COPY** | `(unique, 0x100004c1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x759ca0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004c1, 4), (unique, 0x100004c5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 734 | `0x759ca2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x759ca5` | **CBRANCH** | `` | `(ram, 0x759cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x759ca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 737 | `0x759ca8` | **CBRANCH** | `` | `(ram, 0x759cbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x759caa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x759cab` | **CBRANCH** | `` | `(ram, 0x759cdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x759cb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 741 | `0x759cb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x759cb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 743 | `0x759cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x759cb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x759cb9` | **BRANCH** | `` | `(ram, 0x759cd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 746 | `0x759cbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 747 | `0x759cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x759cc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x759cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x759cc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x759cc7` | **BRANCH** | `` | `(ram, 0x759cd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 752 | `0x759ccd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 753 | `0x759ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x759ccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x759cd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x759cd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x759cdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x759cdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 759 | `0x759ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 760 | `0x759ce9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 761 | `0x759cf2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 762 | `0x759cf2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 763 | `0x759cf9` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 764 | `0x759cfb` | **LOAD** | `(unique, 0x10000645, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 765 | `0x759cfb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x759cfd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 767 | `0x759cfd` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 768 | `0x759cfd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 769 | `0x759cfd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x759d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17100...` | Store value to memory address |
| 771 | `0x759d01` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x759d01` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 773 | `0x759d04` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 774 | `0x759d09` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 775 | `0x759d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 776 | `0x759d0d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 777 | `0x759d0d` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 778 | `0x759d0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 779 | `0x759d0d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x759d11` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 781 | `0x759d11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 782 | `0x759d11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x759d11` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x759d11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x759d15` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 786 | `0x759d1a` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x3, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 787 | `0x759d1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 788 | `0x759d1e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 789 | `0x759d1e` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(unique, 0x6c00, 4), (unique, 0x6a00, 4)` | Integer addition |
| 790 | `0x759d1e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 791 | `0x759d1e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x759d22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 793 | `0x759d26` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 794 | `0x759d26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 795 | `0x759d26` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x759d26` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x759d26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x759d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 799 | `0x759d2e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x759d2e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x759d2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x759d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 803 | `0x759d35` | **CALL** | `` | `(ram, 0x75a250, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 804 | `0x759d35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x759d35` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x759d35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x759d35` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x759d35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x759d35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x759d35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x759d35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x759d35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 813 | `0x759d43` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 814 | `0x759d4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75a370, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 815 | `0x759d4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x759d4b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x759d4b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x759d4b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x759d4b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x759d4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x759d4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x759d4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x759d4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 824 | `0x759d5a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 825 | `0x759d5a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 826 | `0x759d66` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer addition |
| 827 | `0x759d66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 828 | `0x759d66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x759d69` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 830 | `0x759d69` | **CBRANCH** | `` | `(ram, 0x759d94, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x759d6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 832 | `0x759d6d` | **CBRANCH** | `` | `(ram, 0x759d7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x759d6f` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 834 | `0x759d6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x759d6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x759d72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 837 | `0x759d74` | **CBRANCH** | `` | `(ram, 0x759d7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 838 | `0x759d76` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x759d7b` | **BRANCH** | `` | `(ram, 0x759d7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 840 | `0x759d7d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x759d7f` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 842 | `0x759d7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 843 | `0x759d7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x759d7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x759d82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 846 | `0x759d84` | **CBRANCH** | `` | `(ram, 0x759dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 847 | `0x759d86` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 848 | `0x759d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x759d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x759d89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 851 | `0x759d8b` | **CBRANCH** | `` | `(ram, 0x759dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x759d8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x759d92` | **BRANCH** | `` | `(ram, 0x759dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x759d94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 855 | `0x759d96` | **CBRANCH** | `` | `(ram, 0x759da6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x759d98` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 857 | `0x759d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x759d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x759d9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 860 | `0x759d9d` | **CBRANCH** | `` | `(ram, 0x759da6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 861 | `0x759d9f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x759da4` | **BRANCH** | `` | `(ram, 0x759da8, 1)` | Unconditional jump to target address |
| | | | | | |
| 863 | `0x759da6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x759da8` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8, 4)` | Integer addition |
| 865 | `0x759da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x759da8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x759da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x759dab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 869 | `0x759dad` | **CBRANCH** | `` | `(ram, 0x759dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x759daf` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 871 | `0x759daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 872 | `0x759daf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x759db2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 874 | `0x759db4` | **CBRANCH** | `` | `(ram, 0x759dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x759db6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x759dbb` | **BRANCH** | `` | `(ram, 0x759dbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x759dbd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 878 | `0x759dbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 879 | `0x759dbf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| 880 | `0x759dbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x759dbf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 882 | `0x759dc5` | **INT_EQUAL** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 883 | `0x759dca` | **CBRANCH** | `` | `(ram, 0x759e47, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 884 | `0x759dca` | **COPY** | `(unique, 0x10000539, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 885 | `0x759dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 886 | `0x759dd3` | **LOAD** | `(unique, 0x100006ad, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 887 | `0x759dd3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x759dd5` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 889 | `0x759dd5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 890 | `0x759dd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x759dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17100...` | Store value to memory address |
| 892 | `0x759dd9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x759dd9` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 894 | `0x759ddc` | **LOAD** | `(unique, 0x100006b5, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 895 | `0x759ddc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x759dde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 897 | `0x759de0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 898 | `0x759de3` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 899 | `0x759de3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 900 | `0x759de3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x759de3` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x759de3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x759df0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 904 | `0x759df4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 905 | `0x759df4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x759df4` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x759df4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 908 | `0x759dfe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75a370, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 909 | `0x759dfe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x759dfe` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x759dfe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x759dfe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x759dfe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x759dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x759dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x759dfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x759dfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 918 | `0x759e07` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 919 | `0x759e10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x759e10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 921 | `0x759e13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 922 | `0x759e13` | **INT_AND** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 923 | `0x759e15` | **CBRANCH** | `` | `(ram, 0x759e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x759e19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 925 | `0x759e1b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 926 | `0x759e1b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 927 | `0x759e1b` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 928 | `0x759e1b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 929 | `0x759e1b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x759e20` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 931 | `0x759e20` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 932 | `0x759e20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 933 | `0x759e20` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x759e20` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x759e20` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x759e28` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 937 | `0x759e28` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 938 | `0x759e28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 939 | `0x759e28` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x759e28` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x759e28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x759e2b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x759e2b` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 944 | `0x759e2f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 945 | `0x759e2f` | **CBRANCH** | `` | `(ram, 0x759e39, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 946 | `0x759e2f` | **COPY** | `(unique, 0x100004f5, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 947 | `0x759e2f` | **COPY** | `(unique, 0x10000505, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x759e35` | **COPY** | `(unique, 0x100004f9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 949 | `0x759e35` | **COPY** | `(unique, 0x10000509, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 950 | `0x759e39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100004f5, 4), (unique, 0x100004f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x759e39` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000505, 4), (unique, 0x10000509, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 952 | `0x759e3c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 953 | `0x759e3c` | **CBRANCH** | `` | `(ram, 0x759e67, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 954 | `0x759e4b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7400, 4)` | Unsigned integer less-than (<) |
| 955 | `0x759e4b` | **CBRANCH** | `` | `(ram, 0x759e55, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 956 | `0x759e4b` | **COPY** | `(unique, 0x100004fd, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 957 | `0x759e4b` | **COPY** | `(unique, 0x1000050d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 958 | `0x759e51` | **COPY** | `(unique, 0x10000501, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 959 | `0x759e51` | **COPY** | `(unique, 0x10000511, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x759e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100004fd, 4), (unique, 0x10000501, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x759e55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000050d, 4), (unique, 0x10000511, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 962 | `0x759e58` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 963 | `0x759e58` | **CBRANCH** | `` | `(ram, 0x759f1b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 964 | `0x759e77` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 965 | `0x759e77` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 966 | `0x759e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 967 | `0x759e77` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x759e7c` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 969 | `0x759e7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 970 | `0x759e7c` | **CALLIND** | `(unique, 0x100006cd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x305...` | Indirect (virtual/computed) function call |
| 971 | `0x759e7c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x759e7c` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x759e7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x759e7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x759e7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x759e7c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x759e7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x759e7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x759e7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x759e7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| 981 | `0x759e7c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x759e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 983 | `0x759e93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 984 | `0x759e93` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x759e93` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x759e93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 987 | `0x759e96` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100006d1, 4)` | Store value to memory address |
| 988 | `0x759e96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x759e96` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x759e96` | **CAST** | `(unique, 0x100006d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x759e98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x759e98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 993 | `0x759e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x759e9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 995 | `0x759e9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 996 | `0x759e9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x759e9e` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x759e9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 999 | `0x759ea5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1000 | `0x759ea5` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 1001 | `0x759eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 1002 | `0x759eab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x759eab` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x759eab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1005 | `0x759eb3` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1006 | `0x759eb7` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 1007 | `0x759eb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1008 | `0x759eb7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (const, 0x30502...` | Indirect (virtual/computed) function call |
| 1009 | `0x759eb7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x759eb7` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x759eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x759eb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x759eb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x759eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x759eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x759eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x759eb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x759eb7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x759ebd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 1020 | `0x759ebd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x759ebd` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1022 | `0x759ec0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1023 | `0x759ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x759ec9` | **INT_LESS** | `(unique, 0x100002ba, 1)` | `(const, 0x2, 4), (unique, 0x10000304, 4)` | Unsigned integer less-than (<) |
| 1025 | `0x759ec9` | **CBRANCH** | `` | `(ram, 0x759ef4, 1), (unique, 0x100002ba, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x759ec9` | **MULTIEQUAL** | `(unique, 0x100002bb, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x759ec9` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x759ec9` | **MULTIEQUAL** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1029 | `0x759ecb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1030 | `0x759ecb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1031 | `0x759ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1032 | `0x759ed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1033 | `0x759ed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1034 | `0x759ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1035 | `0x759ed6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 1036 | `0x759ed6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1037 | `0x759ed6` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1038 | `0x759ed6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1039 | `0x759ed6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x759edb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1041 | `0x759edb` | **INT_ADD** | `(unique, 0x100006dd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1042 | `0x759edb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1043 | `0x759edb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002bb, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x759edb` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100002bf, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x759edb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x759edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1047 | `0x759edf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1048 | `0x759ee2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1049 | `0x759ee3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 1050 | `0x759ee3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x759ee3` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x759ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1053 | `0x759ee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1054 | `0x759ee6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1055 | `0x759ee9` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1056 | `0x759eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1057 | `0x759eec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x759eec` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x759eec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1060 | `0x759ef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1061 | `0x759ef4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1062 | `0x759ef7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1063 | `0x759ef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1064 | `0x759efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1065 | `0x759efd` | **LOAD** | `(unique, 0x100006e1, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1066 | `0x759efd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x759f02` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 1068 | `0x759f02` | **INT_ADD** | `(unique, 0x100006e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1069 | `0x759f02` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x759f07` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1071 | `0x759f07` | **COPY** | `(unique, 0x100004b1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1072 | `0x759f07` | **COPY** | `(unique, 0x100004d9, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1073 | `0x759f0a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1074 | `0x759f0a` | **CBRANCH** | `` | `(ram, 0x759f0c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x759f0a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1076 | `0x759f0a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1077 | `0x759f0a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1078 | `0x759f0a` | **BRANCH** | `` | `(ram, 0x759f0a, 1)` | Unconditional jump to target address |
| 1079 | `0x759f0a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x759f0a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004b1, 4), (unique, 0x100004b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x759f0a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004d9, 4), (unique, 0x100004dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x759f0a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x759f0a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002bb, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x759f0a` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x759f0a` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100002bf, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x759f0a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x759f0a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x759f0a` | **COPY** | `(unique, 0x100004b5, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1089 | `0x759f0a` | **COPY** | `(unique, 0x100004dd, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1090 | `0x759f0e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1091 | `0x759f0e` | **COPY** | `(unique, 0x100004a1, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1092 | `0x759f0e` | **COPY** | `(unique, 0x100004c9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1093 | `0x759f11` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1094 | `0x759f11` | **CBRANCH** | `` | `(ram, 0x759f13, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x759f11` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1096 | `0x759f11` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(unique, 0x100006e9, 4), (const, 0x1, 4)` | Integer addition |
| 1097 | `0x759f11` | **INT_ADD** | `(unique, 0x100006f5, 4)` | `(unique, 0x100006f1, 4), (const, 0x1, 4)` | Integer addition |
| 1098 | `0x759f11` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100006f9, 4)` | Load value from memory address |
| 1099 | `0x759f11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006fd, 4), (unique, 0x12...` | Store value to memory address |
| 1100 | `0x759f11` | **BRANCH** | `` | `(ram, 0x759f11, 1)` | Unconditional jump to target address |
| 1101 | `0x759f11` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x759f11` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004a1, 4), (unique, 0x100004a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x759f11` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004c9, 4), (unique, 0x100004cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x759f11` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x759f11` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x759f11` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x759f11` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x759f11` | **COPY** | `(unique, 0x100004a5, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1109 | `0x759f11` | **COPY** | `(unique, 0x100004cd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1110 | `0x759f11` | **CAST** | `(unique, 0x100006e9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1111 | `0x759f11` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| 1112 | `0x759f11` | **CAST** | `(unique, 0x100006f1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1113 | `0x759f11` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| 1114 | `0x759f11` | **CAST** | `(unique, 0x100006f9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1115 | `0x759f11` | **CAST** | `(unique, 0x100006fd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x759f13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1117 | `0x759f13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1118 | `0x759f16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1119 | `0x759f16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x759f16` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x759f16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1122 | `0x759f19` | **BRANCH** | `` | `(ram, 0x759f84, 1)` | Unconditional jump to target address |
| 1123 | `0x759f19` | **COPY** | `(unique, 0x100004ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1124 | `0x759f2b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 1125 | `0x759f2b` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1126 | `0x759f2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1127 | `0x759f2b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x759f30` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 1129 | `0x759f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1130 | `0x759f30` | **CALLIND** | `(unique, 0x10000681, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x305...` | Indirect (virtual/computed) function call |
| 1131 | `0x759f30` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x759f30` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x759f30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x759f30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x759f30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x759f30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x759f30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x759f30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x759f30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x759f30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| 1141 | `0x759f30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x759f41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1143 | `0x759f43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1144 | `0x759f43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x759f43` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x80c, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x759f43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x759f46` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000685, 4)` | Store value to memory address |
| 1148 | `0x759f46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x759f46` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x759f46` | **CAST** | `(unique, 0x10000685, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x759f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1152 | `0x759f48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1153 | `0x759f4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1154 | `0x759f4b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x759f4b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x814, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x759f4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1157 | `0x759f4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1158 | `0x759f4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1159 | `0x759f51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1160 | `0x759f51` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x759f51` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x81a, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x759f51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1163 | `0x759f54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1164 | `0x759f54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1165 | `0x759f5d` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 1166 | `0x759f61` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 1167 | `0x759f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1168 | `0x759f61` | **CALLIND** | `(unique, 0x1000068d, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (const, 0x30502...` | Indirect (virtual/computed) function call |
| 1169 | `0x759f61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1170 | `0x759f61` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x759f61` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x759f61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x759f61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x759f61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x759f61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x759f61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x759f61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x759f61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| 1179 | `0x759f61` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x759f67` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 1181 | `0x759f67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x759f67` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1183 | `0x759f69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1184 | `0x759f69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1185 | `0x759f6c` | **LOAD** | `(unique, 0x10000691, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1186 | `0x759f6c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1187 | `0x759f78` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1188 | `0x759f78` | **COPY** | `(unique, 0x100004b9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1189 | `0x759f78` | **COPY** | `(unique, 0x100004e1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1190 | `0x759f7b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1191 | `0x759f7b` | **CBRANCH** | `` | `(ram, 0x759f7d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x759f7b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1193 | `0x759f7b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1194 | `0x759f7b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1195 | `0x759f7b` | **BRANCH** | `` | `(ram, 0x759f7b, 1)` | Unconditional jump to target address |
| 1196 | `0x759f7b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1197 | `0x759f7b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004b9, 4), (unique, 0x100004bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 1198 | `0x759f7b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e1, 4), (unique, 0x100004e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x759f7b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x759f7b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1201 | `0x759f7b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x759f7b` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1203 | `0x759f7b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x759f7b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x759f7b` | **COPY** | `(unique, 0x100004bd, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1206 | `0x759f7b` | **COPY** | `(unique, 0x100004e5, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1207 | `0x759f7f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1208 | `0x759f7f` | **COPY** | `(unique, 0x100004a9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1209 | `0x759f7f` | **COPY** | `(unique, 0x100004d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1210 | `0x759f82` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1211 | `0x759f82` | **CBRANCH** | `` | `(ram, 0x759f84, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x759f82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1213 | `0x759f82` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(unique, 0x10000695, 4), (const, 0x1, 4)` | Integer addition |
| 1214 | `0x759f82` | **INT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x1000069d, 4), (const, 0x1, 4)` | Integer addition |
| 1215 | `0x759f82` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100006a5, 4)` | Load value from memory address |
| 1216 | `0x759f82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006a9, 4), (unique, 0x12...` | Store value to memory address |
| 1217 | `0x759f82` | **BRANCH** | `` | `(ram, 0x759f82, 1)` | Unconditional jump to target address |
| 1218 | `0x759f82` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x759f82` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004a9, 4), (unique, 0x100004ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x759f82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004d1, 4), (unique, 0x100004d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x759f82` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x759f82` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x759f82` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x759f82` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x759f82` | **COPY** | `(unique, 0x100004ad, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1226 | `0x759f82` | **COPY** | `(unique, 0x100004d5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1227 | `0x759f82` | **COPY** | `(unique, 0x100004f1, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 1228 | `0x759f82` | **CAST** | `(unique, 0x10000695, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1229 | `0x759f82` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| 1230 | `0x759f82` | **CAST** | `(unique, 0x1000069d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1231 | `0x759f82` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100006a1, 4)` | Type cast without changing bit representation |
| 1232 | `0x759f82` | **CAST** | `(unique, 0x100006a5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1233 | `0x759f82` | **CAST** | `(unique, 0x100006a9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x759f88` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x759f88` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1236 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1237 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100004e9, 4), (unique, 0x100004ed, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1238 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1242 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1243 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1244 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x759f88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1246 | `0x759f90` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffb8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 1247 | `0x759f92` | **CBRANCH** | `` | `(ram, 0x7598bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1248 | `0x759f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1249 | `0x759f9c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x759f9c` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x759f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1258 | `0x759fa9` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 1259 | `0x759fa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1260 | `0x759fa9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1261 | `0x759fa9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x759fa9` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x759fa9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x759fa9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x759fa9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x759fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x759fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x759fa9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x759fa9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x759fa9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x759faf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 1272 | `0x759faf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x759faf` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1274 | `0x759fc2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 1275 | `0x759fc2` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1276 | `0x759fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1277 | `0x759fc2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1278 | `0x759fc7` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 1279 | `0x759fc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1280 | `0x759fc7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 1281 | `0x759fc7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x759fc7` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1283 | `0x759fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1284 | `0x759fc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x759fc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x759fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x759fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x759fc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x759fc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x759fc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x759fcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1292 | `0x759fd6` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 1293 | `0x759fd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1294 | `0x759fd6` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1295 | `0x759fd6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x759fd6` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x759fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x759fd6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x759fd6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x759fd6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x759fd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1302 | `0x759fd6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x759fd6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x759fd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x759fdc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 1306 | `0x759fdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x759fdc` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1308 | `0x759fee` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x4, 4)` | Integer addition |
| 1309 | `0x759fee` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 1310 | `0x759fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1311 | `0x759fee` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x759ff3` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 1313 | `0x759ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1314 | `0x759ff3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 1315 | `0x759ff3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x759ff3` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x759ff3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x759ff3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x759ff3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x759ff3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x759ff3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x759ff3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x759ff3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x759ff3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x75a000` | **INT_NOTEQUAL** | `(unique, 0x100002c3, 1)` | `(unique, 0x100002e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1326 | `0x75a002` | **CBRANCH** | `` | `(ram, 0x75a021, 1), (unique, 0x100002c3, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002c8, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1329 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000515, 4), (unique, 0x10000519, 4)` | SSA phi-node: merge values from multiple contro... |
| 1330 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002e4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002e8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002ec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002f0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002f4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1335 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002f8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1336 | `0x75a002` | **MULTIEQUAL** | `(unique, 0x100002fc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1337 | `0x75a002` | **COPY** | `(unique, 0x10000515, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1338 | `0x75a004` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x100002e0, 4), (const, 0xc, 4)` | Integer addition |
| 1339 | `0x75a004` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1340 | `0x75a004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x75a012` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(unique, 0x100002c4, 4), (const, 0x148, 4)` | Integer addition |
| 1342 | `0x75a012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1343 | `0x75a012` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100002ec, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 1344 | `0x75a012` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002c4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x75a012` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100002c8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x75a012` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002e4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x75a012` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002e8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x75a012` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002ec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x75a012` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002f0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x75a012` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002f4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x75a012` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002f8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x75a012` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002fc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x75a012` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1354 | `0x75a01f` | **COPY** | `(unique, 0x10000519, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1355 | `0x75a026` | **CALL** | `` | `(ram, 0x801b80, 8), (unique, 0x100002ec, 4)` | Direct function call |
| 1356 | `0x75a026` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100002c4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x75a026` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100002c8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x75a026` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100002e4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x75a026` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002e8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x75a026` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002ec, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x75a026` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002f0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x75a026` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100002f4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x75a026` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100002f8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x75a026` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002fc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1365 | `0x75a032` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1366 | `0x75a034` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1367 | `0x75a036` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1368 | `0x75a03a` | **CBRANCH** | `` | `(ram, 0x75a060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1369 | `0x75a03c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1370 | `0x75a03c` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1371 | `0x75a03c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1372 | `0x75a03c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1373 | `0x75a03c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1374 | `0x75a03c` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1375 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1376 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1377 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1378 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1379 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1380 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1381 | `0x75a03c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x75a03c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x75a04b` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 1384 | `0x75a04b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1385 | `0x75a04b` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (un...` | Indirect (virtual/computed) function call |
| 1386 | `0x75a04b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x75a04b` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x75a04b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x75a04b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x75a04b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x75a04b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x75a04b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x75a04b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x75a04b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x75a04b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x75a054` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1397 | `0x75a054` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1398 | `0x75a054` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 1399 | `0x75a054` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x75a054` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x75a054` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1402 | `0x75a05b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1403 | `0x75a05c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1404 | `0x75a05e` | **CBRANCH** | `` | `(ram, 0x75a03c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1405 | `0x75a060` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x75a060` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x75a060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1414 | `0x75a065` | **CALL** | `` | `(ram, 0x801b80, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 1415 | `0x75a065` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)