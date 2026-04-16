_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 707 | `0x115e31e` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000041e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 708 | `0x115e321` | **CBRANCH** | `` | `(ram, 0x115e32b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 709 | `0x115e321` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 710 | `0x115e321` | **COPY** | `(unique, 0x10000552, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x115e323` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 712 | `0x115e327` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x10000603, 4), (const, 0x1, 4)` | Integer addition |
| 713 | `0x115e327` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 714 | `0x115e327` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x115e328` | **COPY** | `(unique, 0x100004ea, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 716 | `0x115e328` | **COPY** | `(unique, 0x10000556, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x115e32c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x1000061f, 4)` | Direct function call |
| 718 | `0x115e32c` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x115e32c` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x115e32c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x115e32c` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x115e32c` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x115e32c` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x115e32c` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x115e32c` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0xa300, ...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(unique, 0x100004e6, 4), (unique, 0x100004ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x115e32c` | **MULTIEQUAL** | `(unique, 0x10000562, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000556, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x115e32c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x115e32c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x115e32c` | **COPY** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x10000562, 4)` | Direct copy/assignment of a value |
| 775 | `0x115e32c` | **CAST** | `(unique, 0x1000061f, 4)` | `(stack, 0xfffffffffffffd98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x115e332` | **BRANCH** | `` | `(ram, 0x115e50f, 1)` | Unconditional jump to target address |
| 777 | `0x115e332` | **COPY** | `(unique, 0x10000522, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| 778 | `0x115e332` | **COPY** | `(unique, 0x1000058e, 4)` | `(stack, 0xfffffffffffffde8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x115e337` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 780 | `0x115e33a` | **CBRANCH** | `` | `(ram, 0x115e1e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 781 | `0x115e340` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 782 | `0x115e343` | **CBRANCH** | `` | `(ram, 0x115e3fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x115e349` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 784 | `0x115e34a` | **CBRANCH** | `` | `(ram, 0x115e3e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x115e350` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 786 | `0x115e351` | **CBRANCH** | `` | `(ram, 0x115e3b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x115e353` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 788 | `0x115e356` | **CBRANCH** | `` | `(ram, 0x115e11d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x115e35d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x75, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 790 | `0x115e35e` | **CBRANCH** | `` | `(ram, 0x115e1e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x115e364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 792 | `0x115e367` | **CBRANCH** | `` | `(ram, 0x115e512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 793 | `0x115e367` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x100003d5, 4)` | Direct copy/assignment of a value |
| 794 | `0x115e367` | **COPY** | `(unique, 0x10000582, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x115e36d` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x115e374` | **BRANCH** | `` | `(ram, 0x115e3bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x115e376` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 798 | `0x115e377` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 799 | `0x115e377` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 800 | `0x115e37b` | **CBRANCH** | `` | `(ram, 0x115e383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x115e37e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x115e37f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 803 | `0x115e37f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000432, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x115e37f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 805 | `0x115e381` | **CBRANCH** | `` | `(ram, 0x115e376, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x115e383` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100005e6, 4), (unique, 0x100005ea, 4)` | Integer subtraction |
| 807 | `0x115e383` | **CAST** | `(unique, 0x100005e6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 808 | `0x115e383` | **CAST** | `(unique, 0x100005ea, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x115e386` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 810 | `0x115e388` | **BRANCH** | `` | `(ram, 0x115e50f, 1)` | Unconditional jump to target address |
| 811 | `0x115e388` | **COPY** | `(unique, 0x1000051a, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| 812 | `0x115e388` | **COPY** | `(unique, 0x10000586, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 813 | `0x115e38d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 814 | `0x115e38f` | **CBRANCH** | `` | `(ram, 0x115e399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 815 | `0x115e38f` | **COPY** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 816 | `0x115e396` | **COPY** | `(unique, 0x1000042e, 4)` | `(unique, 0x100005ca, 4)` | Direct copy/assignment of a value |
| 817 | `0x115e396` | **COPY** | `(unique, 0x10000596, 4)` | `(unique, 0x100005ce, 4)` | Direct copy/assignment of a value |
| 818 | `0x115e396` | **CAST** | `(unique, 0x100005ca, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| 819 | `0x115e396` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 820 | `0x115e39e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 821 | `0x115e39f` | **LOAD** | `(unique, 0x10000420, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 822 | `0x115e39f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 823 | `0x115e39f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000420, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 824 | `0x115e3a2` | **CBRANCH** | `` | `(ram, 0x115e3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 825 | `0x115e3a4` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (const, 0x1, 4)` | Integer addition |
| 826 | `0x115e3a4` | **COPY** | `(unique, 0x10000426, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 827 | `0x115e3a4` | **CAST** | `(unique, 0x100005d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 828 | `0x115e3a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x115e3a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 830 | `0x115e3a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000426, 4), (unique, 0x1000042a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x115e3a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x115e3a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 833 | `0x115e3a7` | **CBRANCH** | `` | `(ram, 0x115e39e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x115e3a9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100005da, 4), (unique, 0x100005de, 4)` | Integer subtraction |
| 835 | `0x115e3a9` | **CAST** | `(unique, 0x100005da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 836 | `0x115e3a9` | **CAST** | `(unique, 0x100005de, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x115e3ac` | **BRANCH** | `` | `(ram, 0x115e50f, 1)` | Unconditional jump to target address |
| 838 | `0x115e3ac` | **COPY** | `(unique, 0x1000051e, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| 839 | `0x115e3ac` | **COPY** | `(unique, 0x1000058a, 4)` | `(unique, 0x100003d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 840 | `0x115e3b1` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x115e3b8` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 842 | `0x115e3b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x100003d1, 4), (stack, 0xfffffffffffffde8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x115e3bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 844 | `0x115e3bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x115e3bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (unique, 0x100003d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x115e3bb` | **INT_AND** | `(unique, 0x100002dc, 4)` | `(unique, 0x100003cd, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 847 | `0x115e3bf` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x115e3c6` | **CBRANCH** | `` | `(ram, 0x115e1eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x115e3cc` | **SUBPIECE** | `(stack, 0xfffffffffffffdc0, 1)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 850 | `0x115e3cf` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffdc0, 1), (const, 0x51, 1)` | Integer addition |
| | | | | | |
| 851 | `0x115e3d1` | **COPY** | `(stack, 0xfffffffffffffdd8, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x115e3d8` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x115e3df` | **BRANCH** | `` | `(ram, 0x115e1eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 854 | `0x115e3e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 855 | `0x115e3e4` | **INT_AND** | `(unique, 0x100002e1, 4)` | `(unique, 0x100003cd, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 856 | `0x115e3e8` | **COPY** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 857 | `0x115e3ef` | **CBRANCH** | `` | `(ram, 0x115e1eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 858 | `0x115e3f5` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 859 | `0x115e3f9` | **BRANCH** | `` | `(ram, 0x115e1eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 860 | `0x115e3fe` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 861 | `0x115e405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 862 | `0x115e405` | **INT_AND** | `(unique, 0x100002ec, 4)` | `(unique, 0x100003cd, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 863 | `0x115e40f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005bc, 4)` | Load value from memory address |
| 864 | `0x115e40f` | **CAST** | `(unique, 0x100005bc, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x115e412` | **CBRANCH** | `` | `(ram, 0x115e41d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 866 | `0x115e414` | **SUBPIECE** | `(stack, 0xfffffffffffffddc, 2)` | `(unique, 0x100003bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 867 | `0x115e418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c0, 4), (stack, 0xfff...` | Store value to memory address |
| 868 | `0x115e418` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x115e418` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x115e418` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x115e418` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x115e418` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x115e418` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x115e418` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x115e418` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x115e41b` | **BRANCH** | `` | `(ram, 0x115e422, 1)` | Unconditional jump to target address |
| | | | | | |
| 877 | `0x115e420` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 878 | `0x115e420` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x115e420` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x115e420` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x115e420` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x115e420` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x115e420` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x115e420` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x115e422` | **COPY** | `(stack, 0xfffffffffffffdc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 886 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x115e422` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 893 | `0x115e429` | **BRANCH** | `` | `(ram, 0x115e613, 1)` | Unconditional jump to target address |
| | | | | | |
| 894 | `0x115e42e` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x115e435` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 896 | `0x115e435` | **INT_AND** | `(unique, 0x1000018b, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 897 | `0x115e43e` | **CBRANCH** | `` | `(ram, 0x115e452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x115e440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 899 | `0x115e440` | **INT_AND** | `(unique, 0x1000018f, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 900 | `0x115e443` | **CBRANCH** | `` | `(ram, 0x115e44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x115e445` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 902 | `0x115e445` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 903 | `0x115e449` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000635, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 904 | `0x115e449` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x115e449` | **CAST** | `(unique, 0x10000635, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x115e44a` | **BRANCH** | `` | `(ram, 0x115e45c, 1)` | Unconditional jump to target address |
| | | | | | |
| 907 | `0x115e44c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 908 | `0x115e44c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000633, 2)` | Zero-extend integer to a larger bit-width |
| 909 | `0x115e44c` | **CAST** | `(unique, 0x10000633, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x115e450` | **BRANCH** | `` | `(ram, 0x115e449, 1)` | Unconditional jump to target address |
| | | | | | |
| 911 | `0x115e452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 912 | `0x115e452` | **INT_AND** | `(unique, 0x10000193, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 913 | `0x115e455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000062f, 4)` | Load value from memory address |
| 914 | `0x115e455` | **CAST** | `(unique, 0x1000062f, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x115e458` | **CBRANCH** | `` | `(ram, 0x115e449, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 916 | `0x115e45a` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x115e45c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 918 | `0x115e45c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x115e45c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x115e45c` | **INT_AND** | `(unique, 0x10000197, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x40, 4)` | Bitwise AND |
| 921 | `0x115e45c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 922 | `0x115e45f` | **CBRANCH** | `` | `(ram, 0x115e476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 923 | `0x115e461` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 924 | `0x115e463` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 925 | `0x115e463` | **CBRANCH** | `` | `(ram, 0x115e476, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x115e465` | **CBRANCH** | `` | `(ram, 0x115e46b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 927 | `0x115e46b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 928 | `0x115e46b` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 929 | `0x115e46d` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 930 | `0x115e46d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 931 | `0x115e470` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 932 | `0x115e472` | **INT_OR** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 933 | `0x115e476` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x8000, 4)` | Bitwise AND |
| 934 | `0x115e476` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 935 | `0x115e476` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x115e476` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x115e476` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 938 | `0x115e47d` | **CBRANCH** | `` | `(ram, 0x115e481, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 939 | `0x115e47f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x115e481` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 941 | `0x115e481` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x115e481` | **PIECE** | `(unique, 0x1000031e, 8)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 943 | `0x115e485` | **CBRANCH** | `` | `(ram, 0x115e490, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 944 | `0x115e487` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 945 | `0x115e48e` | **BRANCH** | `` | `(ram, 0x115e4a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 946 | `0x115e490` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| | | | | | |
| 947 | `0x115e49c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x200, 4), (stack, 0xfffffffffffffde8, 4)` | Signed integer less-than (<) |
| 948 | `0x115e49c` | **CBRANCH** | `` | `(ram, 0x115e4a1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 949 | `0x115e49e` | **COPY** | `(stack, 0xfffffffffffffde8, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 950 | `0x115e4a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x115e4a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (unique, 0xa300, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 952 | `0x115e4a3` | **INT_EQUAL** | `(unique, 0x100001a3, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 953 | `0x115e4a3` | **INT_EQUAL** | `(unique, 0x100001a4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 954 | `0x115e4a5` | **CBRANCH** | `` | `(ram, 0x115e4ab, 1), (unique, 0x100002fb, 1)` | Conditional branch based on boolean condition |
| 955 | `0x115e4a5` | **BOOL_AND** | `(unique, 0x100002fb, 1)` | `(unique, 0x100001a3, 1), (unique, 0x100001a4, 1)` | Boolean AND |
| | | | | | |
| 956 | `0x115e4a7` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x115e4ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x115e4ab` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffffef, 4)` | Pointer subtraction or struct field offset access |
| 959 | `0x115e4ab` | **COPY** | `(unique, 0x100004f6, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 960 | `0x115e4b1` | **SUBPIECE** | `(register, 0xc, 4)` | `(unique, 0x10000316, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 961 | `0x115e4b1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6800, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x115e4b1` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100003fb, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x100003f7, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100004f6, 4), (unique, 0x100004fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x100003ef, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (stack, 0xfffffffffffffdc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(unique, 0x100003e3, 4), (stack, 0xfffffffffffffdcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (stack, 0xfffffffffffffddc, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x100003d5, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (stack, 0xfffffffffffffdf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x115e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x115e4b1` | **MULTIEQUAL** | `(unique, 0x10000316, 8)` | `(unique, 0x1000031e, 8), (VARIABLE, 0x0, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 990 | `0x115e4b4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 991 | `0x115e4b9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 992 | `0x115e4b9` | **CBRANCH** | `` | `(ram, 0x115e4c1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 993 | `0x115e4bf` | **CBRANCH** | `` | `(ram, 0x115e4e5, 1), (unique, 0x100002fe, 1)` | Conditional branch based on boolean condition |
| 994 | `0x115e4bf` | **INT_EQUAL** | `(unique, 0x100002fe, 1)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| | | | | | |
| 995 | `0x115e4c4` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000065d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 996 | `0x115e4c4` | **CAST** | `(unique, 0x1000065d, 4)` | `(stack, 0xfffffffffffffde0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x115e4c9` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x1163010, 8), (unique, 0x10000316, 8), (stack, 0xf...` | Direct function call |
| 998 | `0x115e4c9` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x115e4c9` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x1000056a, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x115e4c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x115e4c9` | **COPY** | `(unique, 0x1000056a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1027 | `0x115e4ce` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1028 | `0x115e4db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x39, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 1029 | `0x115e4db` | **CBRANCH** | `` | `(ram, 0x115e4e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1030 | `0x115e4dd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdc0, 4)` | Integer addition |
| | | | | | |
| 1031 | `0x115e4e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000661, 4), (register, 0x...` | Store value to memory address |
| 1032 | `0x115e4e0` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1033 | `0x115e4e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x115e4e0` | **CAST** | `(unique, 0x10000661, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x115e4e2` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x10000665, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1036 | `0x115e4e2` | **CAST** | `(unique, 0x10000665, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1037 | `0x115e4e2` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x115e4e3` | **BRANCH** | `` | `(ram, 0x115e4b1, 1)` | Unconditional jump to target address |
| 1039 | `0x115e4e3` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1040 | `0x115e4eb` | **INT_2COMP** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000641, 4)` | Two's complement negation (unary minus) |
| 1041 | `0x115e4eb` | **PTRSUB** | `(unique, 0x10000386, 4)` | `(register, 0x10, 4), (const, 0xffffffef, 4)` | Pointer subtraction or struct field offset access |
| 1042 | `0x115e4eb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000645, 4), (unique, 0x100001c9, 4)` | Integer addition |
| 1043 | `0x115e4eb` | **CAST** | `(unique, 0x10000641, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1044 | `0x115e4eb` | **CAST** | `(unique, 0x10000645, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x115e4ed` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000649, 4), (const, 0x1, 4)` | Integer addition |
| 1046 | `0x115e4ed` | **CAST** | `(unique, 0x10000649, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1047 | `0x115e4ed` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x115e4ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000302, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1049 | `0x115e4ee` | **INT_AND** | `(unique, 0x10000302, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 1050 | `0x115e4f8` | **CBRANCH** | `` | `(ram, 0x115e512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1051 | `0x115e4f8` | **COPY** | `(unique, 0x1000045e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1052 | `0x115e4f8` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1053 | `0x115e4f8` | **COPY** | `(unique, 0x10000576, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1054 | `0x115e4fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000651, 4)` | Load value from memory address |
| 1055 | `0x115e4fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| 1056 | `0x115e4fc` | **CAST** | `(unique, 0x10000651, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x115e4ff` | **CBRANCH** | `` | `(ram, 0x115e505, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x115e501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1059 | `0x115e503` | **CBRANCH** | `` | `(ram, 0x115e512, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x115e503` | **COPY** | `(unique, 0x10000462, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1061 | `0x115e503` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1062 | `0x115e503` | **COPY** | `(unique, 0x1000057a, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1063 | `0x115e50b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000655, 4), (const, 0x30, 1)` | Store value to memory address |
| 1064 | `0x115e50b` | **CAST** | `(unique, 0x10000655, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x115e50e` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x100001c9, 4), (const, 0x1, 4)` | Integer addition |
| 1066 | `0x115e50e` | **PTRSUB** | `(unique, 0x100003a2, 4)` | `(register, 0x10, 4), (const, 0xffffffef, 4)` | Pointer subtraction or struct field offset access |
| 1067 | `0x115e50e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000659, 4), (unique, 0x1000039e, 4)` | Integer addition |
| 1068 | `0x115e50e` | **COPY** | `(unique, 0x10000526, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1069 | `0x115e50e` | **COPY** | `(unique, 0x10000592, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1070 | `0x115e50e` | **CAST** | `(unique, 0x10000659, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x115e512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1072 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (ram, 0x14caf94, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (ram, 0x14caf98, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (ram, 0x14cafb0, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (ram, 0x14cb0e8, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (ram, 0x14cb0f0, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (ram, 0x14cb0f4, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x115e512` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (ram, 0x14cb0fc, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000046e, 4), (unique, 0x1000045a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x100003fb, 4), (stack, 0xfffffffffffffda8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x100003f7, 4), (stack, 0xfffffffffffffdac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x100003f3, 4), (stack, 0xfffffffffffffdb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdb8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x100003ef, 4), (stack, 0xfffffffffffffdbc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(unique, 0x100003eb, 4), (stack, 0xfffffffffffffdc0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(unique, 0x100003e7, 4), (stack, 0xfffffffffffffdc4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(unique, 0x100003c0, 4), (stack, 0xfffffffffffffdc8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(unique, 0x100003e3, 4), (stack, 0xfffffffffffffdcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(unique, 0x100003df, 4), (stack, 0xfffffffffffffdd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(unique, 0x100003db, 4), (stack, 0xfffffffffffffdd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(unique, 0x100003da, 1), (stack, 0xfffffffffffffdd8, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(unique, 0x100003d9, 1), (stack, 0xfffffffffffffdd9, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(unique, 0x100003bc, 4), (stack, 0xfffffffffffffddc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100003b8, 4), (stack, 0xfffffffffffffde0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x10000502, 4), (unique, 0x10000506, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000572, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(unique, 0x100003cd, 4), (stack, 0xfffffffffffffdec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(unique, 0x100003cc, 1), (stack, 0xfffffffffffffdf0, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x115e512` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x115e512` | **COPY** | `(unique, 0x10000422, 4)` | `(stack, 0xfffffffffffffdec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1101 | `0x115e516` | **CBRANCH** | `` | `(ram, 0x115e613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1102 | `0x115e51f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1103 | `0x115e51f` | **INT_AND** | `(unique, 0x100001d6, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 1104 | `0x115e522` | **CBRANCH** | `` | `(ram, 0x115e54a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1105 | `0x115e524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1106 | `0x115e524` | **INT_AND** | `(unique, 0x100001da, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1107 | `0x115e527` | **CBRANCH** | `` | `(ram, 0x115e52f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1108 | `0x115e529` | **COPY** | `(stack, 0xfffffffffffffdd8, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x115e52d` | **BRANCH** | `` | `(ram, 0x115e543, 1)` | Unconditional jump to target address |
| | | | | | |
| 1110 | `0x115e52f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1111 | `0x115e52f` | **INT_AND** | `(unique, 0x100001de, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1112 | `0x115e532` | **CBRANCH** | `` | `(ram, 0x115e53a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1113 | `0x115e534` | **COPY** | `(stack, 0xfffffffffffffdd8, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1114 | `0x115e538` | **BRANCH** | `` | `(ram, 0x115e543, 1)` | Unconditional jump to target address |
| | | | | | |
| 1115 | `0x115e53a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1116 | `0x115e53a` | **INT_AND** | `(unique, 0x100001e2, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 1117 | `0x115e53d` | **CBRANCH** | `` | `(ram, 0x115e54a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x115e53f` | **COPY** | `(stack, 0xfffffffffffffdd8, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1119 | `0x115e543` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1120 | `0x115e543` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1121 | `0x115e54a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1122 | `0x115e54a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1123 | `0x115e54d` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | Integer subtraction |
| | | | | | |
| 1124 | `0x115e550` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xfffffffffffffde0, 4)` | Integer subtraction |
| | | | | | |
| 1125 | `0x115e553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ee, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1126 | `0x115e553` | **INT_AND** | `(unique, 0x100001ee, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 1127 | `0x115e556` | **CBRANCH** | `` | `(ram, 0x115e56c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x115e564` | **CALL** | `` | `(ram, 0x115de1a, 8), (const, 0x20, 4), (register, 0x18, 4...` | Direct function call |
| 1129 | `0x115e564` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x115e564` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x115e564` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x115e564` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x115e564` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x115e564` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x115e564` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x115e564` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x115e56c` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x115e56c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1183 | `0x115e57b` | **CALL** | `` | `(ram, 0x115de3e, 8), (stack, 0xfffffffffffffdd4, 4)` | Direct function call |
| 1184 | `0x115e57b` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x115e57b` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x115e57b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1187 | `0x115e57b` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x115e57b` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x115e57b` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x115e57b` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1192 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x115e57b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1211 | `0x115e580` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1212 | `0x115e580` | **INT_AND** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000422, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1213 | `0x115e584` | **CBRANCH** | `` | `(ram, 0x115e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x115e586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1215 | `0x115e586` | **INT_AND** | `(unique, 0x1000020e, 4)` | `(unique, 0x10000422, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1216 | `0x115e589` | **CBRANCH** | `` | `(ram, 0x115e59a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1217 | `0x115e592` | **CALL** | `` | `(ram, 0x115de1a, 8), (const, 0x30, 4), (register, 0x18, 4...` | Direct function call |
| 1218 | `0x115e592` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x115e592` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x115e592` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x115e592` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x115e592` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x115e592` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x115e592` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x115e592` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1245 | `0x115e59a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1246 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (ram, 0x14caf94...` | SSA phi-node: merge values from multiple contro... |
| 1247 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (ram, 0x14caf98...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 1250 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (ram, 0x14cb0f0...` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (ram, 0x14cb0f4...` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x115e59a` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (ram, 0x14cb0fc...` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x115e59a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1273 | `0x115e59e` | **CBRANCH** | `` | `(ram, 0x115e5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1274 | `0x115e5a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000066d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1275 | `0x115e5a4` | **CBRANCH** | `` | `(ram, 0x115e5ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1276 | `0x115e5a4` | **CAST** | `(unique, 0x1000066d, 4)` | `(stack, 0xfffffffffffffde0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1277 | `0x115e5ac` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffde0, 4)` | Direct copy/assignment of a value |
| 1278 | `0x115e5ac` | **COPY** | `(unique, 0x1000043a, 4)` | `(stack, 0xfffffffffffffde4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1279 | `0x115e5af` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1280 | `0x115e5af` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000043a, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1281 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1286 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1287 | `0x115e5af` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1288 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x115e5af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1308 | `0x115e5b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1309 | `0x115e5b8` | **PTRSUB** | `(unique, 0x10000392, 4)` | `(register, 0x10, 4), (const, 0xffffffef, 4)` | Pointer subtraction or struct field offset access |
| 1310 | `0x115e5b8` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x10000671, 4), (const, 0x1, 4)` | Integer addition |
| 1311 | `0x115e5b8` | **CAST** | `(unique, 0x10000671, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| 1312 | `0x115e5b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x115e5bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162f9b, 8), (unique, 0x6800, 4), (unique, 0x1710...` | Direct function call |
| 1314 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x115e5bf` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1321 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0xa300, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x115e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1341 | `0x115e5c6` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1342 | `0x115e5ca` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1343 | `0x115e5ca` | **CBRANCH** | `` | `(ram, 0x115e5f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1344 | `0x115e5dc` | **CALL** | `` | `(ram, 0x115de3e, 8), (register, 0x0, 4)` | Direct function call |
| 1345 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x115e5dc` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x115e5dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1372 | `0x115e5e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1373 | `0x115e5e6` | **CBRANCH** | `` | `(ram, 0x115e5af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x115e5f3` | **CALL** | `` | `(ram, 0x115de3e, 8), (stack, 0xfffffffffffffde0, 4)` | Direct function call |
| 1375 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x115e5f3` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x115e5f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1402 | `0x115e5f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000030d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1403 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (ram, 0x14caf94...` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (ram, 0x14caf98...` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (ram, 0x14cb0f0...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (ram, 0x14cb0f4...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x115e5f9` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (ram, 0x14cb0fc...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x115e5f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x115e5f9` | **INT_AND** | `(unique, 0x1000030d, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1431 | `0x115e5fd` | **CBRANCH** | `` | `(ram, 0x115e613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1432 | `0x115e60b` | **CALL** | `` | `(ram, 0x115de1a, 8), (const, 0x20, 4), (register, 0x18, 4...` | Direct function call |
| 1433 | `0x115e60b` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x115e60b` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x115e60b` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1436 | `0x115e60b` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1437 | `0x115e60b` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0x115e60b` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1439 | `0x115e60b` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x115e60b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1460 | `0x115e613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1461 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (ram, 0x14caf94, 4), (ram, 0x14caf94...` | SSA phi-node: merge values from multiple contro... |
| 1462 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (ram, 0x14caf98, 4), (ram, 0x14caf98...` | SSA phi-node: merge values from multiple contro... |
| 1463 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (ram, 0x14cb0f0, 4), (ram, 0x14cb0f0...` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (ram, 0x14cb0f4, 4), (ram, 0x14cb0f4...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x115e613` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (ram, 0x14cb0fc, 4), (ram, 0x14cb0fc...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x115e613` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1489 | `0x115e617` | **CBRANCH** | `` | `(ram, 0x115e626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1490 | `0x115e617` | **COPY** | `(unique, 0x10000472, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1491 | `0x115e61c` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0xfffffffffffffdc8, 4)` | Direct function call |
| 1492 | `0x115e61c` | **INDIRECT** | `(ram, 0x14caf94, 4)` | `(ram, 0x14caf94, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x115e61c` | **INDIRECT** | `(ram, 0x14caf98, 4)` | `(ram, 0x14caf98, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x115e61c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x115e61c` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x115e61c` | **INDIRECT** | `(ram, 0x14cb0f0, 4)` | `(ram, 0x14cb0f0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x115e61c` | **INDIRECT** | `(ram, 0x14cb0f4, 4)` | `(ram, 0x14cb0f4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x115e61c` | **INDIRECT** | `(ram, 0x14cb0fc, 4)` | `(ram, 0x14cb0fc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1499 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1503 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 1)` | `(stack, 0xfffffffffffffdd8, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1511 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdd9, 1)` | `(stack, 0xfffffffffffffdd9, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1513 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 1)` | `(stack, 0xfffffffffffffdf0, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x115e61c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1519 | `0x115e621` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1520 | `0x115e625` | **COPY** | `(unique, 0x10000476, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1521 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14caf94, 4)` | `(unique, 0x10000417, 4), (ram, 0x14caf94, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1522 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14caf98, 4)` | `(unique, 0x10000413, 4), (ram, 0x14caf98, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1523 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(unique, 0x100003c4, 4), (ram, 0x14cafb0, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(unique, 0x1000040f, 4), (ram, 0x14cb0e8, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1525 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14cb0f0, 4)` | `(unique, 0x1000040b, 4), (ram, 0x14cb0f0, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1526 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14cb0f4, 4)` | `(unique, 0x10000407, 4), (ram, 0x14cb0f4, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |
| 1527 | `0x115e626` | **MULTIEQUAL** | `(ram, 0x14cb0fc, 4)` | `(unique, 0x10000403, 4), (ram, 0x14cb0fc, 4), (ram, 0x14c...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)