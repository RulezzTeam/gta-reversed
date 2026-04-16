_Part 2 of 2_ | [Previous part](pcode.md)

---

| 667 | `0x7a0007` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x7a0009` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 669 | `0x7a000b` | **CBRANCH** | `` | `(ram, 0x7a019d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 670 | `0x7a000b` | **COPY** | `(unique, 0x100004fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x7a0011` | **INT_ADD** | `(unique, 0x100006aa, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 672 | `0x7a0011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x7a0011` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x7a0014` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 675 | `0x7a0019` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 676 | `0x7a001e` | **CBRANCH** | `` | `(ram, 0x7a005a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x7a0020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x7a0022` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x7a0025` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100006ae, 4), (const, 0x4, 4)` | Integer multiplication |
| 680 | `0x7a0025` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 681 | `0x7a0025` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 682 | `0x7a0025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 683 | `0x7a0025` | **CAST** | `(unique, 0x100006ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 684 | `0x7a0025` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x7a0029` | **CBRANCH** | `` | `(ram, 0x7a0033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 686 | `0x7a0029` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x7a002b` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(unique, 0x100006b6, 4), (const, 0x1, 4)` | Integer addition |
| 688 | `0x7a002b` | **CAST** | `(unique, 0x100006b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 689 | `0x7a002b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x7a002c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100003f0, 4)` | Unsigned integer less-than (<) |
| 691 | `0x7a002c` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x7a002f` | **CBRANCH** | `` | `(ram, 0x7a0022, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 693 | `0x7a002f` | **COPY** | `(unique, 0x1000050e, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x7a0036` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100006be, 4)` | Integer equality comparison (==) |
| 695 | `0x7a0036` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x7a0036` | **MULTIEQUAL** | `(unique, 0x10000512, 4)` | `(unique, 0x1000050a, 4), (unique, 0x1000050e, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x7a0036` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(const, 0x0, 4), (const, 0x6, 4)` | Pointer subtraction or struct field offset access |
| 698 | `0x7a0036` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000512, 4)` | Direct copy/assignment of a value |
| 699 | `0x7a0036` | **CAST** | `(unique, 0x100006be, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x7a0039` | **CBRANCH** | `` | `(ram, 0x7a0060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000051a, 4), (unique, 0x100004fe, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7a0045` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 709 | `0x7a0048` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 710 | `0x7a0048` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7a0048` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7a0048` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7a0048` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7a0048` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7a0048` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7a0048` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7a0048` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x7a005d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x7a0060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 720 | `0x7a0062` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 721 | `0x7a0062` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7a0062` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7a0062` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7a0062` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7a0062` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7a0062` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7a0062` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100004fe, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7a0062` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 729 | `0x7a0067` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 730 | `0x7a006a` | **CBRANCH** | `` | `(ram, 0x7a0077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x7a006e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 732 | `0x7a006e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7a006e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7a006e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7a006e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7a006e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7a006e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7a006e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7a006e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x7a0075` | **BRANCH** | `` | `(ram, 0x7a0079, 1)` | Unconditional jump to target address |
| | | | | | |
| 741 | `0x7a0077` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x7a0079` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 743 | `0x7a0079` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x7a0079` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 752 | `0x7a007b` | **CBRANCH** | `` | `(ram, 0x7a02fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x7a0081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 754 | `0x7a0087` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 755 | `0x7a008c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe1000000, 4)` | Bitwise OR |
| | | | | | |
| 756 | `0x7a0094` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 757 | `0x7a0094` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7a0094` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7a0094` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7a0094` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7a0094` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7a0094` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7a0094` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7a0094` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x7a0099` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 766 | `0x7a009b` | **CBRANCH** | `` | `(ram, 0x7a0261, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 767 | `0x7a00a4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x7a00a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 769 | `0x7a00a8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 770 | `0x7a00a8` | **CBRANCH** | `` | `(ram, 0x7a00f4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x7a00aa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x7a00aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 780 | `0x7a00b7` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 781 | `0x7a00b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x7a00b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x7a00ba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 784 | `0x7a00ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7a00ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7a00ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7a00ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7a00ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7a00ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7a00ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7a00ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x7a00bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 793 | `0x7a00c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 794 | `0x7a00c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7a00c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7a00c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7a00c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7a00c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7a00c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7a00c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7a00c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7a00c2` | **PTRSUB** | `(unique, 0x1000049c, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 803 | `0x7a00c2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000049c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 804 | `0x7a00c6` | **CBRANCH** | `` | `(ram, 0x7a0265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x7a00cc` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 806 | `0x7a00cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x7a00cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x7a00cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 809 | `0x7a00cf` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 810 | `0x7a00cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 811 | `0x7a00cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x7a00d2` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 813 | `0x7a00d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x7a00d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x7a00d5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 816 | `0x7a00d5` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 817 | `0x7a00d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 818 | `0x7a00d5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x7a00db` | **INT_ADD** | `(unique, 0x100006d6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 820 | `0x7a00db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 821 | `0x7a00db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x7a00df` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 823 | `0x7a00df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 824 | `0x7a00df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x7a00e3` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100006de, 4), (const, 0x8, 4)` | Left bit shift |
| 826 | `0x7a00e3` | **CAST** | `(unique, 0x100006de, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x7a00e6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 828 | `0x7a00e9` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 829 | `0x7a00e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 830 | `0x7a00e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x7a00ef` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 832 | `0x7a00f0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 833 | `0x7a00f0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 834 | `0x7a00f2` | **CBRANCH** | `` | `(ram, 0x7a00aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 835 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x7a00f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x7a00f4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x7a00fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 845 | `0x7a010b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79f745, 8), (stack, 0xc, 4), (stack, 0x10, 4), (c...` | Direct function call |
| 846 | `0x7a010b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7a010b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7a010b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7a010b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7a010b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7a010b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7a010b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7a010b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 854 | `0x7a0110` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 855 | `0x7a0112` | **CBRANCH** | `` | `(ram, 0x7a0261, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x7a0118` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 857 | `0x7a012a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79f86a, 8), (stack, 0x14, 4), (stack, 0x18, 4), (...` | Direct function call |
| 858 | `0x7a012a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7a012a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7a012a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7a012a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7a012a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7a012a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7a012a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7a012a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 866 | `0x7a012f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 867 | `0x7a0131` | **CBRANCH** | `` | `(ram, 0x7a0261, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x7a013a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x7a013c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 870 | `0x7a013e` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 871 | `0x7a013e` | **CBRANCH** | `` | `(ram, 0x7a0186, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 872 | `0x7a0140` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x7a0140` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 881 | `0x7a014d` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 882 | `0x7a014d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x7a014d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x7a0150` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 885 | `0x7a0150` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x7a0150` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x7a0150` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x7a0150` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x7a0150` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x7a0150` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x7a0150` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x7a0150` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x7a0155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 894 | `0x7a0158` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 895 | `0x7a0158` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x7a0158` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x7a0158` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x7a0158` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x7a0158` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x7a0158` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x7a0158` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x7a0158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b6, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x7a0158` | **PTRSUB** | `(unique, 0x100004b4, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 904 | `0x7a0158` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004b4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 905 | `0x7a015c` | **CBRANCH** | `` | `(ram, 0x7a0265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 906 | `0x7a0162` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 907 | `0x7a0162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 908 | `0x7a0162` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x7a0165` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 910 | `0x7a0165` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 911 | `0x7a0165` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 912 | `0x7a0165` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x7a016b` | **INT_ADD** | `(unique, 0x100006f2, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 914 | `0x7a016b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 915 | `0x7a016b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x7a016f` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x100006f6, 4), (const, 0x8, 4)` | Left bit shift |
| 917 | `0x7a016f` | **CAST** | `(unique, 0x100006f6, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x7a0172` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise OR |
| | | | | | |
| 919 | `0x7a0175` | **INT_ADD** | `(unique, 0x100006fa, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 920 | `0x7a0175` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 921 | `0x7a0175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x7a0178` | **INT_ADD** | `(unique, 0x100006fe, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 923 | `0x7a0178` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 924 | `0x7a0178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x7a017b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 926 | `0x7a017b` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 927 | `0x7a017b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 928 | `0x7a017b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0x7a0181` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 930 | `0x7a0182` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| 931 | `0x7a0182` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 932 | `0x7a0184` | **CBRANCH** | `` | `(ram, 0x7a0140, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 933 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x7a0186` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 941 | `0x7a018c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000706, 4), (const, 0x4, 4)` | Integer multiplication |
| 942 | `0x7a018c` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 943 | `0x7a018c` | **CAST** | `(unique, 0x10000706, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 944 | `0x7a018c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x7a018f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 946 | `0x7a018f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 947 | `0x7a0192` | **CBRANCH** | `` | `(ram, 0x7a026c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x7a019b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x1c, 4)` | Store value to memory address |
| | | | | | |
| 949 | `0x7a019d` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(unique, 0x1000070e, 4), (const, 0x1, 4)` | Integer addition |
| 950 | `0x7a019d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 951 | `0x7a019d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004fe, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 957 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 958 | `0x7a019d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 959 | `0x7a019d` | **CAST** | `(unique, 0x1000070e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 960 | `0x7a019d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x7a01a3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 962 | `0x7a01a6` | **INT_ADD** | `(unique, 0x10000716, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 963 | `0x7a01a6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 964 | `0x7a01a6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 965 | `0x7a01a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x7a01a9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 967 | `0x7a01ac` | **CBRANCH** | `` | `(ram, 0x7a0007, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 968 | `0x7a01b2` | **INT_ADD** | `(unique, 0x1000071e, 4)` | `(unique, 0x1000071a, 4), (const, 0x1, 4)` | Integer addition |
| 969 | `0x7a01b2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 970 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x7a01b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x7a01b2` | **CAST** | `(unique, 0x1000071a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 978 | `0x7a01b2` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x7a01b5` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x2, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 980 | `0x7a01b9` | **CBRANCH** | `` | `(ram, 0x79fc61, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 981 | `0x7a01bf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 982 | `0x7a01c3` | **INT_ADD** | `(unique, 0x10000722, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 983 | `0x7a01c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 984 | `0x7a01c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 985 | `0x7a01c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x7a01c7` | **CBRANCH** | `` | `(ram, 0x7a02be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 987 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x7a01cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 995 | `0x7a01d3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000726, 4), (const, 0x4, 4)` | Integer multiplication |
| 996 | `0x7a01d3` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 997 | `0x7a01d3` | **CAST** | `(unique, 0x10000726, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 998 | `0x7a01d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x7a01d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1000 | `0x7a01d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1001 | `0x7a01d9` | **CBRANCH** | `` | `(ram, 0x7a02af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1002 | `0x7a01e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 1003 | `0x7a01e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x7a01e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x7a01e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x7a01e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x7a01e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x7a01e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x7a01e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x7a01e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1011 | `0x7a01e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1012 | `0x7a01eb` | **CBRANCH** | `` | `(ram, 0x7a029c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1013 | `0x7a01f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 1014 | `0x7a01f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x7a01f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x7a01f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x7a01f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x7a01f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x7a01f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x7a01f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x7a01f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1022 | `0x7a01f8` | **BRANCH** | `` | `(ram, 0x7a029e, 1)` | Unconditional jump to target address |
| | | | | | |
| 1023 | `0x7a021f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x7a021f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x7a021f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1026 | `0x7a0220` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 1027 | `0x7a0220` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x7a0220` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x7a0220` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x7a0220` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x7a0220` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x7a0220` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x7a0220` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x7a0220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x7a0265` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 1036 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1038 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x7a0265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1044 | `0x7a026a` | **BRANCH** | `` | `(ram, 0x7a028f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1045 | `0x7a0282` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 1046 | `0x7a0282` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x7a0282` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x7a0282` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x7a0282` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x7a0282` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x7a0282` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x7a0282` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x7a0282` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1054 | `0x7a028a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1055 | `0x7a028f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1062 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x7a028f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1064 | `0x7a0293` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| 1065 | `0x7a0293` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x7a0293` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x7a0293` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x7a0293` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x7a0293` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x7a0293` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x7a0293` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x7a0293` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1073 | `0x7a029c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1074 | `0x7a029e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1075 | `0x7a029e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x7a029e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1084 | `0x7a02a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1085 | `0x7a02a2` | **CBRANCH** | `` | `(ram, 0x7a02fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x7a02aa` | **CALL** | `` | `(ram, 0x785202, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 1087 | `0x7a02aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x7a02aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x7a02aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x7a02aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x7a02aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x7a02aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x7a02aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1094 | `0x7a02aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1095 | `0x7a02af` | **INT_ADD** | `(unique, 0x10000732, 4)` | `(unique, 0x1000072e, 4), (const, 0x1, 4)` | Integer addition |
| 1096 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x7a02af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x7a02af` | **CAST** | `(unique, 0x1000072e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 1105 | `0x7a02af` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x7a02b5` | **INT_ADD** | `(unique, 0x10000736, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 1107 | `0x7a02b5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1108 | `0x7a02b5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1109 | `0x7a02b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000736, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x7a02b8` | **CBRANCH** | `` | `(ram, 0x7a01cd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1111 | `0x7a02be` | **INT_ADD** | `(unique, 0x1000073a, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 1112 | `0x7a02be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1113 | `0x7a02be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x7a02c4` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1115 | `0x7a02c9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1116 | `0x7a02cb` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1117 | `0x7a02cb` | **CBRANCH** | `` | `(ram, 0x7a02f1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x7a02cd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1119 | `0x7a02d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000073e, 4), (const, 0x4, 4)` | Integer multiplication |
| 1120 | `0x7a02d0` | **INT_ADD** | `(unique, 0x10000742, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1121 | `0x7a02d0` | **CAST** | `(unique, 0x1000073e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1122 | `0x7a02d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000742, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1123 | `0x7a02d3` | **LOAD** | `(unique, 0x10000746, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1124 | `0x7a02d3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000746, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x7a02d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1126 | `0x7a02d7` | **CBRANCH** | `` | `(ram, 0x7a02eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1127 | `0x7a02d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1128 | `0x7a02d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1129 | `0x7a02dc` | **CBRANCH** | `` | `(ram, 0x7a02eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1130 | `0x7a02de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1131 | `0x7a02e3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1132 | `0x7a02e3` | **INT_ADD** | `(unique, 0x1000074a, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1133 | `0x7a02e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1134 | `0x7a02e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000074a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x7a02e6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1136 | `0x7a02e6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 1137 | `0x7a02e6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 1138 | `0x7a02e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1139 | `0x7a02eb` | **INT_ADD** | `(unique, 0x10000752, 4)` | `(unique, 0x1000074e, 4), (const, 0x1, 4)` | Integer addition |
| 1140 | `0x7a02eb` | **CAST** | `(unique, 0x1000074e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 1141 | `0x7a02eb` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000752, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x7a02ec` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1143 | `0x7a02ef` | **CBRANCH** | `` | `(ram, 0x7a02cd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1144 | `0x7a02f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1145 | `0x7a02f3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1146 | `0x7a02f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 1147 | `0x7a02f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 1148 | `0x7a02f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 1149 | `0x7a02f3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1150 | `0x7a02f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1151 | `0x7a02f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1152 | `0x7a02f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1153 | `0x7a02f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1154 | `0x7a02f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1155 | `0x7a02f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |