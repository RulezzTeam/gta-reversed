_Part 2 of 2_ | [Previous part](pcode.md)

---

| 694 | `0x7ab3c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000476, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x7ab3d3` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x12d9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x7ab3d8` | **INT_ADD** | `(unique, 0x1000047a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 697 | `0x7ab3d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 698 | `0x7ab3d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x7ab3db` | **COPY** | `(unique, 0x100003a2, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 700 | `0x7ab3dc` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 701 | `0x7ab3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100003a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x7ab3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x7ab3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7ab3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7ab3dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b6, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7ab3dc` | **COPY** | `(unique, 0x1000023f, 4)` | `(const, 0x881aa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x7ab3e6` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x7ab3e7` | **BRANCH** | `` | `(ram, 0x7ab553, 1)` | Unconditional jump to target address |
| | | | | | |
| 726 | `0x7ab3ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 727 | `0x7ab3f0` | **CBRANCH** | `` | `(ram, 0x7ab3c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 728 | `0x7ab3f0` | **COPY** | `(unique, 0x1000032e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x7ab3f2` | **INT_ADD** | `(unique, 0x1000046e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 730 | `0x7ab3f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x7ab3f2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000332, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7ab3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x7ab3f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 734 | `0x7ab3f5` | **INT_ADD** | `(unique, 0x10000472, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 735 | `0x7ab3f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 4)` | Store value to memory address |
| 736 | `0x7ab3f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000472, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x7ab3f8` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 738 | `0x7ab3f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x7ab3f8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x7ab3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x7ab3fb` | **INT_ADD** | `(unique, 0x10000492, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 742 | `0x7ab3fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 4)` | Store value to memory address |
| 743 | `0x7ab3fb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x7ab3fe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 745 | `0x7ab3ff` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 746 | `0x7ab402` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 747 | `0x7ab405` | **CBRANCH** | `` | `(ram, 0x7ab39b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x7ab407` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 749 | `0x7ab40c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 750 | `0x7ab40f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 751 | `0x7ab40f` | **CBRANCH** | `` | `(ram, 0x7ab466, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x7ab40f` | **COPY** | `(unique, 0x10000382, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 753 | `0x7ab414` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | Integer multiplication |
| | | | | | |
| 754 | `0x7ab418` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 755 | `0x7ab418` | **COPY** | `(unique, 0x1000038a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x7ab41b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 757 | `0x7ab41b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7ab41b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000038a, 4), (unique, 0x1000038e, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7ab41b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7ab41b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 761 | `0x7ab41f` | **INT_ADD** | `(unique, 0x10000496, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 762 | `0x7ab41f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 763 | `0x7ab41f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x7ab425` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 765 | `0x7ab425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x7ab425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x7ab428` | **INT_ADD** | `(unique, 0x1000049e, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 768 | `0x7ab428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 769 | `0x7ab428` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x7ab42b` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 771 | `0x7ab42b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x7ab42b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x7ab42e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 774 | `0x7ab42e` | **INT_ADD** | `(unique, 0x100004a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 775 | `0x7ab42e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 776 | `0x7ab42e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x7ab431` | **CBRANCH** | `` | `(ram, 0x7ab439, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x7ab433` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 779 | `0x7ab433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x7ab433` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 781 | `0x7ab433` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x7ab437` | **CBRANCH** | `` | `(ram, 0x7ab44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x7ab439` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 784 | `0x7ab43d` | **CBRANCH** | `` | `(ram, 0x7ab445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x7ab43f` | **INT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 786 | `0x7ab43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x7ab43f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 788 | `0x7ab43f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x7ab443` | **CBRANCH** | `` | `(ram, 0x7ab44c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x7ab445` | **INT_ADD** | `(unique, 0x100004b2, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 791 | `0x7ab445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x7ab445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x7ab448` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 794 | `0x7ab448` | **INT_ADD** | `(unique, 0x100004b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 795 | `0x7ab448` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 796 | `0x7ab448` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 797 | `0x7ab44b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 798 | `0x7ab44c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 799 | `0x7ab44f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 800 | `0x7ab44f` | **CBRANCH** | `` | `(ram, 0x7ab513, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x7ab455` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 802 | `0x7ab455` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x7ab45e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 804 | `0x7ab461` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 805 | `0x7ab464` | **CBRANCH** | `` | `(ram, 0x7ab41b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 806 | `0x7ab464` | **COPY** | `(unique, 0x10000386, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 807 | `0x7ab464` | **COPY** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000386, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x7ab466` | **INT_ADD** | `(unique, 0x100004c2, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 809 | `0x7ab466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 810 | `0x7ab466` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000382, 4), (unique, 0x10000386, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x7ab466` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x7ab466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x7ab469` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0x7ab46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 815 | `0x7ab46f` | **CBRANCH** | `` | `(ram, 0x7ab4d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 816 | `0x7ab471` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x7ab478` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x7ab478` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x7ab478` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x7ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x7ab478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 822 | `0x7ab47b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 823 | `0x7ab47d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x7ab480` | **CBRANCH** | `` | `(ram, 0x7ab4c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 825 | `0x7ab480` | **COPY** | `(unique, 0x10000336, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 826 | `0x7ab480` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 827 | `0x7ab480` | **COPY** | `(unique, 0x10000372, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 828 | `0x7ab480` | **COPY** | `(unique, 0x1000037a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 829 | `0x7ab482` | **INT_ADD** | `(unique, 0x100004c6, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 830 | `0x7ab482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x7ab482` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000336, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x7ab482` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000376, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x7ab482` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x7ab482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x7ab488` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004ca, 4), (const, 0x4, 4)` | Integer multiplication |
| 836 | `0x7ab488` | **INT_ADD** | `(unique, 0x100004ce, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 837 | `0x7ab488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 838 | `0x7ab488` | **CAST** | `(unique, 0x100004ca, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 839 | `0x7ab488` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x7ab48b` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 841 | `0x7ab48b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x7ab48b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x7ab491` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 844 | `0x7ab491` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 845 | `0x7ab491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 846 | `0x7ab491` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x7ab494` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 848 | `0x7ab494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 849 | `0x7ab494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x7ab497` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4, 4)` | Integer multiplication |
| 851 | `0x7ab497` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 852 | `0x7ab497` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x7ab49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 854 | `0x7ab49c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 855 | `0x7ab49c` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 856 | `0x7ab49c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 857 | `0x7ab49c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x7ab49f` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 859 | `0x7ab49f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 860 | `0x7ab49f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x7ab4a5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 862 | `0x7ab4a5` | **CBRANCH** | `` | `(ram, 0x7ab4b2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 863 | `0x7ab4a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 864 | `0x7ab4a9` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10, 4)` | Integer addition |
| 865 | `0x7ab4a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x7ab4a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x7ab4af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100004ee, 4), (const, 0x4, 4)` | Integer multiplication |
| 868 | `0x7ab4af` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 869 | `0x7ab4af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 870 | `0x7ab4af` | **CAST** | `(unique, 0x100004ee, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 871 | `0x7ab4af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x7ab4b2` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 873 | `0x7ab4b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 874 | `0x7ab4b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x7ab4b5` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 876 | `0x7ab4b5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 877 | `0x7ab4b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 878 | `0x7ab4b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 879 | `0x7ab4b8` | **CBRANCH** | `` | `(ram, 0x7ab52f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x7ab4ba` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer addition |
| 881 | `0x7ab4ba` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 882 | `0x7ab4c0` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc, 4)` | Integer addition |
| 883 | `0x7ab4c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 884 | `0x7ab4c0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 885 | `0x7ab4c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x7ab4c6` | **CBRANCH** | `` | `(ram, 0x7ab482, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 887 | `0x7ab4c6` | **COPY** | `(unique, 0x1000033a, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 888 | `0x7ab4c6` | **COPY** | `(unique, 0x10000376, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 889 | `0x7ab4c6` | **COPY** | `(unique, 0x1000037e, 4)` | `(unique, 0x10000376, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 890 | `0x7ab4c8` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x1000050a, 4), (const, 0x1, 4)` | Integer addition |
| 891 | `0x7ab4c8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 892 | `0x7ab4c8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000033e, 4), (unique, 0x1000033a, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x7ab4c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000037a, 4), (unique, 0x1000037e, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x7ab4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x7ab4c8` | **CAST** | `(unique, 0x1000050a, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 896 | `0x7ab4c8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x7ab4cb` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 898 | `0x7ab4cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 899 | `0x7ab4cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x7ab4ce` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer addition |
| 901 | `0x7ab4ce` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 902 | `0x7ab4d1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 903 | `0x7ab4d4` | **CBRANCH** | `` | `(ram, 0x7ab478, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 904 | `0x7ab4d6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x7ab4d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x7ab4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x7ab4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x7ab4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 909 | `0x7ab4d8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x7ab4dd` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 911 | `0x7ab4dd` | **CBRANCH** | `` | `(ram, 0x7ab4f6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x7ab4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 913 | `0x7ab4df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x7ab4df` | **PTRSUB** | `(unique, 0x100002e7, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x7ab4df` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002e7, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 916 | `0x7ab4e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 917 | `0x7ab4e6` | **CBRANCH** | `` | `(ram, 0x7ab4f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x7ab4e8` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 919 | `0x7ab4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 920 | `0x7ab4e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x7ab4eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 922 | `0x7ab4eb` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 923 | `0x7ab4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 924 | `0x7ab4eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x7ab4ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 926 | `0x7ab4f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 927 | `0x7ab4f1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 928 | `0x7ab4f4` | **CBRANCH** | `` | `(ram, 0x7ab4df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x7ab4f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 930 | `0x7ab500` | **CBRANCH** | `` | `(ram, 0x7ab58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 931 | `0x7ab506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| | | | | | |
| 932 | `0x7ab508` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000001, 4)` | Integer equality comparison (==) |
| | | | | | |
| 933 | `0x7ab50d` | **CBRANCH** | `` | `(ram, 0x7ab563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x7ab50f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 935 | `0x7ab511` | **BRANCH** | `` | `(ram, 0x7ab58e, 1)` | Unconditional jump to target address |
| | | | | | |
| 936 | `0x7ab516` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Integer addition |
| 937 | `0x7ab516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 938 | `0x7ab516` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x7ab521` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x12da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x7ab526` | **INT_ADD** | `(unique, 0x100004be, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 941 | `0x7ab526` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x7ab526` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x7ab52a` | **BRANCH** | `` | `(ram, 0x7ab3dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 944 | `0x7ab532` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x98, 4)` | Integer addition |
| 945 | `0x7ab532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 946 | `0x7ab532` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x7ab542` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 948 | `0x7ab542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x7ab542` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x7ab546` | **CALL** | `` | `(ram, 0x7899a1, 8), (stack, 0xffffffffffffffe8, 4), (uniq...` | Direct function call |
| 951 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x7ab546` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x7ab546` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x7ab546` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x7ab546` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x7ab546` | **COPY** | `(unique, 0x1000023b, 4)` | `(const, 0x881a74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x7ab54e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 971 | `0x7ab553` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x7ab553` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 990 | `0x7ab557` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 991 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x7ab557` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x7ab557` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x7ab557` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x7ab557` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1009 | `0x7ab563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000002, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1010 | `0x7ab565` | **CBRANCH** | `` | `(ram, 0x7ab58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1011 | `0x7ab567` | **LOAD** | `(unique, 0x1000051e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1012 | `0x7ab567` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1013 | `0x7ab567` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x7ab56a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1015 | `0x7ab56c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1016 | `0x7ab56f` | **CBRANCH** | `` | `(ram, 0x7ab57c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1017 | `0x7ab571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1018 | `0x7ab571` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1019 | `0x7ab574` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1020 | `0x7ab577` | **CBRANCH** | `` | `(ram, 0x7ab57c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1021 | `0x7ab579` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 1022 | `0x7ab57c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1023 | `0x7ab57c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1024 | `0x7ab57f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1025 | `0x7ab582` | **CBRANCH** | `` | `(ram, 0x7ab58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1026 | `0x7ab584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1027 | `0x7ab586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1028 | `0x7ab589` | **CBRANCH** | `` | `(ram, 0x7ab58e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x7ab58b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| | | | | | |
| 1030 | `0x7ab591` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1031 | `0x7ab593` | **CBRANCH** | `` | `(ram, 0x7ab5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1032 | `0x7ab595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| | | | | | |
| 1033 | `0x7ab597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000001, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1034 | `0x7ab59c` | **CBRANCH** | `` | `(ram, 0x7ab5c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1035 | `0x7ab59e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000002, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1036 | `0x7ab5a0` | **CBRANCH** | `` | `(ram, 0x7ab5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1037 | `0x7ab5a2` | **LOAD** | `(unique, 0x10000522, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1038 | `0x7ab5a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 1039 | `0x7ab5a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x7ab5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1041 | `0x7ab5a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1042 | `0x7ab5aa` | **CBRANCH** | `` | `(ram, 0x7ab5b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1043 | `0x7ab5ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1044 | `0x7ab5ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1045 | `0x7ab5af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1046 | `0x7ab5b2` | **CBRANCH** | `` | `(ram, 0x7ab5b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x7ab5b4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4), (const...` | Store value to memory address |
| | | | | | |
| 1048 | `0x7ab5b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x7ab5b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer inequality comparison (!=) |
| 1050 | `0x7ab5b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1051 | `0x7ab5ba` | **CBRANCH** | `` | `(ram, 0x7ab5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1052 | `0x7ab5bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1053 | `0x7ab5bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1054 | `0x7ab5c1` | **CBRANCH** | `` | `(ram, 0x7ab5c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1055 | `0x7ab5c3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4), (const...` | Store value to memory address |
| | | | | | |
| 1056 | `0x7ab5c9` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 1057 | `0x7ab5c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1058 | `0x7ab5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x7ab5cc` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1060 | `0x7ab5cf` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1061 | `0x7ab5cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1062 | `0x7ab5cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x7ab5d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1064 | `0x7ab5d4` | **CBRANCH** | `` | `(ram, 0x7ab5dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1065 | `0x7ab5d8` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 1066 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x7ab5d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1084 | `0x7ab5dd` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 1085 | `0x7ab5dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x7ab5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x7ab5e0` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1088 | `0x7ab5e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 1089 | `0x7ab5e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_DIV** | Unsigned integer division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |