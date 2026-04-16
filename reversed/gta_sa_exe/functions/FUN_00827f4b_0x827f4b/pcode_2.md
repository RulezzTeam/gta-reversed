_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 703 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x8283bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x8283bc` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000041e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 719 | `0x8283bf` | **CBRANCH** | `` | `(ram, 0x8283c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 720 | `0x8283bf` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 721 | `0x8283bf` | **COPY** | `(unique, 0x1000054a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x8283c1` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 723 | `0x8283c5` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005d2, 4), (const, 0x1, 4)` | Integer addition |
| 724 | `0x8283c5` | **CAST** | `(unique, 0x100005d2, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 725 | `0x8283c5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x8283c6` | **COPY** | `(unique, 0x100004ea, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 727 | `0x8283c6` | **COPY** | `(unique, 0x1000054e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x8283ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x826330, 8), (unique, 0x100005ee, 4)` | Direct function call |
| 729 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (unique, 0x100003...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x8283ca` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x8283ca` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0xa300, ...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(unique, 0x100004e6, 4), (unique, 0x100004ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x8283ca` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x8283ca` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x8283ca` | **MULTIEQUAL** | `(unique, 0x1000055a, 4)` | `(unique, 0x1000054a, 4), (unique, 0x1000054e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x8283ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x8283ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x8283ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x8283ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x8283ca` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000055a, 4)` | Direct copy/assignment of a value |
| 786 | `0x8283ca` | **CAST** | `(unique, 0x100005ee, 4)` | `(stack, 0xfffffffffffffd98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x8283d0` | **BRANCH** | `` | `(ram, 0x82859b, 1)` | Unconditional jump to target address |
| 788 | `0x8283d0` | **COPY** | `(unique, 0x1000051a, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x8283d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x8283d8` | **CBRANCH** | `` | `(ram, 0x82828a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x8283de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 792 | `0x8283e1` | **CBRANCH** | `` | `(ram, 0x82849c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x8283e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 794 | `0x8283e8` | **CBRANCH** | `` | `(ram, 0x828482, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x8283ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x70, 1)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x8283ef` | **CBRANCH** | `` | `(ram, 0x82844f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x8283f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 798 | `0x8283f4` | **CBRANCH** | `` | `(ram, 0x8281cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 799 | `0x8283fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x75, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 800 | `0x8283fc` | **CBRANCH** | `` | `(ram, 0x82828e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x828402` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003ae, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 802 | `0x828405` | **CBRANCH** | `` | `(ram, 0x82859e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 803 | `0x828405` | **COPY** | `(unique, 0x1000050e, 4)` | `(unique, 0x100003d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x82840b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x828412` | **BRANCH** | `` | `(ram, 0x828459, 1)` | Unconditional jump to target address |
| | | | | | |
| 806 | `0x828414` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 807 | `0x828415` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 808 | `0x828415` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 809 | `0x828419` | **CBRANCH** | `` | `(ram, 0x828421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x82841c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x82841d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 812 | `0x82841d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000436, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x82841d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x82841f` | **CBRANCH** | `` | `(ram, 0x828414, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 815 | `0x828421` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100005b5, 4), (unique, 0x100005b9, 4)` | Integer subtraction |
| 816 | `0x828421` | **CAST** | `(unique, 0x100005b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 817 | `0x828421` | **CAST** | `(unique, 0x100005b9, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x828424` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 819 | `0x828426` | **BRANCH** | `` | `(ram, 0x82859b, 1)` | Unconditional jump to target address |
| 820 | `0x828426` | **COPY** | `(unique, 0x10000512, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x82842b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 822 | `0x82842d` | **CBRANCH** | `` | `(ram, 0x828437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 823 | `0x82842d` | **COPY** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 824 | `0x828434` | **COPY** | `(unique, 0x10000432, 4)` | `(unique, 0x10000599, 4)` | Direct copy/assignment of a value |
| 825 | `0x828434` | **COPY** | `(unique, 0x10000562, 4)` | `(unique, 0x1000059d, 4)` | Direct copy/assignment of a value |
| 826 | `0x828434` | **CAST** | `(unique, 0x10000599, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| 827 | `0x828434` | **CAST** | `(unique, 0x1000059d, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 828 | `0x82843c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 829 | `0x82843d` | **LOAD** | `(unique, 0x10000420, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 830 | `0x82843d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 831 | `0x82843d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000420, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 832 | `0x828440` | **CBRANCH** | `` | `(ram, 0x828447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x828442` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x100005a1, 4), (const, 0x1, 4)` | Integer addition |
| 834 | `0x828442` | **COPY** | `(unique, 0x1000042a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 835 | `0x828442` | **CAST** | `(unique, 0x100005a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 836 | `0x828442` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x828443` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 838 | `0x828443` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000042a, 4), (unique, 0x1000042e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x828443` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x828443` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 841 | `0x828445` | **CBRANCH** | `` | `(ram, 0x82843c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x828447` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100005a9, 4), (unique, 0x100005ad, 4)` | Integer subtraction |
| 843 | `0x828447` | **CAST** | `(unique, 0x100005a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 844 | `0x828447` | **CAST** | `(unique, 0x100005ad, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x82844a` | **BRANCH** | `` | `(ram, 0x82859b, 1)` | Unconditional jump to target address |
| 846 | `0x82844a` | **COPY** | `(unique, 0x10000516, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 847 | `0x82844f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x828456` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 849 | `0x828456` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 850 | `0x828459` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 851 | `0x828459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x828459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100003d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x828459` | **INT_AND** | `(unique, 0x100002dc, 4)` | `(unique, 0x100003cc, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 854 | `0x82845d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x828464` | **CBRANCH** | `` | `(ram, 0x828295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x82846a` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 857 | `0x82846d` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x51, 1)` | Integer addition |
| | | | | | |
| 858 | `0x82846f` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 859 | `0x828473` | **COPY** | `(stack, 0xffffffffffffffe1, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x828476` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 861 | `0x82847d` | **BRANCH** | `` | `(ram, 0x828295, 1)` | Unconditional jump to target address |
| | | | | | |
| 862 | `0x828482` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002e1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 863 | `0x828482` | **INT_AND** | `(unique, 0x100002e1, 4)` | `(unique, 0x100003cc, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 864 | `0x828486` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 865 | `0x82848d` | **CBRANCH** | `` | `(ram, 0x828295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 866 | `0x828493` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (const, 0x200, 4)` | Bitwise OR |
| | | | | | |
| 867 | `0x828497` | **BRANCH** | `` | `(ram, 0x828295, 1)` | Unconditional jump to target address |
| | | | | | |
| 868 | `0x82849c` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x8284a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 870 | `0x8284a0` | **INT_AND** | `(unique, 0x100002ec, 4)` | `(unique, 0x100003cc, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 871 | `0x8284a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000058b, 4)` | Load value from memory address |
| 872 | `0x8284a7` | **CAST** | `(unique, 0x1000058b, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x8284aa` | **CBRANCH** | `` | `(ram, 0x8284b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x8284ac` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 2)` | `(unique, 0x100003bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 875 | `0x8284b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4), (stack, 0xfff...` | Store value to memory address |
| 876 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x8284b0` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (const, 0x925, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x8284b0` | **CAST** | `(unique, 0x1000058f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x8284b3` | **BRANCH** | `` | `(ram, 0x8284ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 885 | `0x8284b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 886 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x8284b8` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 893 | `0x8284ba` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 894 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x8284ba` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 901 | `0x8284c1` | **BRANCH** | `` | `(ram, 0x82868d, 1)` | Unconditional jump to target address |
| | | | | | |
| 902 | `0x8284c6` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x100003ff, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x8284ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 904 | `0x8284ca` | **INT_AND** | `(unique, 0x1000018b, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 905 | `0x8284d0` | **CBRANCH** | `` | `(ram, 0x8284e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 906 | `0x8284d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 907 | `0x8284d2` | **INT_AND** | `(unique, 0x1000018f, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 908 | `0x8284d5` | **CBRANCH** | `` | `(ram, 0x8284de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 909 | `0x8284d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 910 | `0x8284d7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 911 | `0x8284db` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000604, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 912 | `0x8284db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x8284db` | **CAST** | `(unique, 0x10000604, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x8284dc` | **BRANCH** | `` | `(ram, 0x8284ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 915 | `0x8284de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 916 | `0x8284de` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000602, 2)` | Zero-extend integer to a larger bit-width |
| 917 | `0x8284de` | **CAST** | `(unique, 0x10000602, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x8284e2` | **BRANCH** | `` | `(ram, 0x8284db, 1)` | Unconditional jump to target address |
| | | | | | |
| 919 | `0x8284e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000193, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 920 | `0x8284e4` | **INT_AND** | `(unique, 0x10000193, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 921 | `0x8284e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005fe, 4)` | Load value from memory address |
| 922 | `0x8284e7` | **CAST** | `(unique, 0x100005fe, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 923 | `0x8284ea` | **CBRANCH** | `` | `(ram, 0x8284db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x8284ec` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 925 | `0x8284ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 926 | `0x8284ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x8284ee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x8284ee` | **INT_AND** | `(unique, 0x10000197, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Bitwise AND |
| 929 | `0x8284ee` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 930 | `0x8284f1` | **CBRANCH** | `` | `(ram, 0x828508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 931 | `0x8284f3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 932 | `0x8284f5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 933 | `0x8284f5` | **CBRANCH** | `` | `(ram, 0x828508, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x8284f7` | **CBRANCH** | `` | `(ram, 0x8284fd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 935 | `0x8284fd` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 936 | `0x8284fd` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 937 | `0x8284ff` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 938 | `0x8284ff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 939 | `0x828502` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 940 | `0x828504` | **INT_OR** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 941 | `0x828508` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8000, 4)` | Bitwise AND |
| 942 | `0x828508` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 943 | `0x828508` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x828508` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x828508` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 946 | `0x82850f` | **CBRANCH** | `` | `(ram, 0x828513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x828511` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x828513` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 949 | `0x828513` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x828513` | **PIECE** | `(unique, 0x1000031e, 8)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 951 | `0x828517` | **CBRANCH** | `` | `(ram, 0x828522, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 952 | `0x828519` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 953 | `0x828520` | **BRANCH** | `` | `(ram, 0x828533, 1)` | Unconditional jump to target address |
| | | | | | |
| 954 | `0x828522` | **INT_AND** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 955 | `0x828522` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 956 | `0x82852e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x200, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than (<) |
| 957 | `0x82852e` | **CBRANCH** | `` | `(ram, 0x828533, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 958 | `0x828530` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 959 | `0x828533` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 960 | `0x828533` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 961 | `0x828535` | **INT_EQUAL** | `(unique, 0x100001a3, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 962 | `0x828535` | **INT_EQUAL** | `(unique, 0x100001a4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 963 | `0x828537` | **CBRANCH** | `` | `(ram, 0x82853d, 1), (unique, 0x100002fb, 1)` | Conditional branch based on boolean condition |
| 964 | `0x828537` | **BOOL_AND** | `(unique, 0x100002fb, 1)` | `(unique, 0x100001a3, 1), (unique, 0x100001a4, 1)` | Boolean AND |
| | | | | | |
| 965 | `0x828539` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 966 | `0x82853d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x82853d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 968 | `0x828540` | **SUBPIECE** | `(register, 0xc, 4)` | `(unique, 0x10000316, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 969 | `0x828540` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x828540` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x828540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (stack, 0xfffffffffffffda8, 1)` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fa, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003f6, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003ee, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003e2, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x828540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003d4, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x828540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 995 | `0x828540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x828540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x828540` | **MULTIEQUAL** | `(unique, 0x10000316, 8)` | `(unique, 0x1000031e, 8), (VARIABLE, 0x0, 8)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x828540` | **COPY** | `(unique, 0x10000422, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 999 | `0x828543` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1000 | `0x828543` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x828548` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000422, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1002 | `0x828548` | **CBRANCH** | `` | `(ram, 0x828550, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1003 | `0x82854e` | **CBRANCH** | `` | `(ram, 0x828574, 1), (unique, 0x100002fe, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x82854e` | **INT_EQUAL** | `(unique, 0x100002fe, 1)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| | | | | | |
| 1005 | `0x828553` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000062c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1006 | `0x828553` | **CAST** | `(unique, 0x1000062c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x828558` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x833570, 8), (unique, 0x10000316, 8), (stack, 0xff...` | Direct function call |
| 1008 | `0x828558` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x828558` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x828558` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x828558` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x828558` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x828558` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x828558` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x828558` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x828558` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x828558` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x828558` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x828558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x828558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1036 | `0x82855d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1037 | `0x828563` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1038 | `0x82856a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x39, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 1039 | `0x82856a` | **CBRANCH** | `` | `(ram, 0x82856f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x82856c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| | | | | | |
| 1041 | `0x82856f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000630, 4), (register, 0x...` | Store value to memory address |
| 1042 | `0x82856f` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1043 | `0x82856f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x82856f` | **CAST** | `(unique, 0x10000630, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x828571` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x10000634, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1046 | `0x828571` | **CAST** | `(unique, 0x10000634, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1047 | `0x828571` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x828572` | **BRANCH** | `` | `(ram, 0x828540, 1)` | Unconditional jump to target address |
| | | | | | |
| 1049 | `0x828577` | **INT_2COMP** | `(unique, 0x100001c9, 4)` | `(unique, 0x10000610, 4)` | Two's complement negation (unary minus) |
| 1050 | `0x828577` | **PTRSUB** | `(unique, 0x10000386, 4)` | `(register, 0x10, 4), (const, 0xffffffa7, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x828577` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000614, 4), (unique, 0x100001c9, 4)` | Integer addition |
| 1052 | `0x828577` | **CAST** | `(unique, 0x10000610, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1053 | `0x828577` | **CAST** | `(unique, 0x10000614, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x828579` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000618, 4), (const, 0x1, 4)` | Integer addition |
| 1055 | `0x828579` | **CAST** | `(unique, 0x10000618, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1056 | `0x828579` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x82857a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000302, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1058 | `0x82857a` | **INT_AND** | `(unique, 0x10000302, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 1059 | `0x82857e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1060 | `0x828581` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1061 | `0x828584` | **CBRANCH** | `` | `(ram, 0x82859e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x828584` | **COPY** | `(unique, 0x10000462, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1063 | `0x828584` | **COPY** | `(unique, 0x10000502, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1064 | `0x828588` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000620, 4)` | Load value from memory address |
| 1065 | `0x828588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| 1066 | `0x828588` | **CAST** | `(unique, 0x10000620, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x82858b` | **CBRANCH** | `` | `(ram, 0x828591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1068 | `0x82858d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1069 | `0x82858f` | **CBRANCH** | `` | `(ram, 0x82859e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x82858f` | **COPY** | `(unique, 0x10000466, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1071 | `0x82858f` | **COPY** | `(unique, 0x10000506, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1072 | `0x828597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000624, 4), (const, 0x30, 1)` | Store value to memory address |
| 1073 | `0x828597` | **CAST** | `(unique, 0x10000624, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1074 | `0x82859a` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x100001c9, 4), (const, 0x1, 4)` | Integer addition |
| 1075 | `0x82859a` | **PTRSUB** | `(unique, 0x100003a2, 4)` | `(register, 0x10, 4), (const, 0xffffffa7, 4)` | Pointer subtraction or struct field offset access |
| 1076 | `0x82859a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000628, 4), (unique, 0x1000039e, 4)` | Integer addition |
| 1077 | `0x82859a` | **COPY** | `(unique, 0x1000051e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1078 | `0x82859a` | **CAST** | `(unique, 0x10000628, 4)` | `(unique, 0x100003a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x82859e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1080 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(unique, 0x10000417, 4), (ram, 0x8e30f0, 4), (ram, 0x8e30...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(unique, 0x10000413, 4), (ram, 0x8e30f4, 4), (ram, 0x8e30...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(unique, 0x1000040f, 4), (ram, 0x8e30fc, 4), (ram, 0x8e30...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(unique, 0x1000040b, 4), (ram, 0x8e3120, 4), (ram, 0x8e31...` | SSA phi-node: merge values from multiple contro... |
| 1084 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(unique, 0x10000407, 4), (ram, 0x8e3124, 4), (ram, 0x8e31...` | SSA phi-node: merge values from multiple contro... |
| 1085 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(unique, 0x100003c4, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31...` | SSA phi-node: merge values from multiple contro... |
| 1086 | `0x82859e` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(unique, 0x10000403, 4), (ram, 0x8e3780, 4), (ram, 0x8e37...` | SSA phi-node: merge values from multiple contro... |
| 1087 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000472, 4), (unique, 0x1000045e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1088 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(unique, 0x100003fe, 1), (stack, 0xfffffffffffffda8, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 1089 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100003fa, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100003f6, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100003f2, 4), (stack, 0xffffffffffffffbc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100003ee, 4), (stack, 0xffffffffffffffc0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100003ea, 4), (stack, 0xffffffffffffffc8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100003e6, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100003e2, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100003de, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003da, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100003d9, 1), (stack, 0xffffffffffffffe0, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(unique, 0x100003d8, 1), (stack, 0xffffffffffffffe1, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003bc, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003b8, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100004fa, 4), (unique, 0x100004fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003d0, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003cc, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x82859e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003b4, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x82859e` | **COPY** | `(unique, 0x10000426, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1109 | `0x8285a2` | **CBRANCH** | `` | `(ram, 0x82868d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1110 | `0x8285ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1111 | `0x8285ab` | **INT_AND** | `(unique, 0x100001d6, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 1112 | `0x8285ae` | **CBRANCH** | `` | `(ram, 0x8285d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1113 | `0x8285b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1114 | `0x8285b0` | **INT_AND** | `(unique, 0x100001da, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1115 | `0x8285b3` | **CBRANCH** | `` | `(ram, 0x8285bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1116 | `0x8285b5` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x2d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1117 | `0x8285b9` | **BRANCH** | `` | `(ram, 0x8285cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 1118 | `0x8285bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1119 | `0x8285bb` | **INT_AND** | `(unique, 0x100001de, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1120 | `0x8285be` | **CBRANCH** | `` | `(ram, 0x8285c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1121 | `0x8285c0` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1122 | `0x8285c4` | **BRANCH** | `` | `(ram, 0x8285cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 1123 | `0x8285c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1124 | `0x8285c6` | **INT_AND** | `(unique, 0x100001e2, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 1125 | `0x8285c9` | **CBRANCH** | `` | `(ram, 0x8285d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1126 | `0x8285cb` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1127 | `0x8285cf` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1128 | `0x8285cf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1129 | `0x8285d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1130 | `0x8285d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1131 | `0x8285d9` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | Integer subtraction |
| | | | | | |
| 1132 | `0x8285dc` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe8, 4)` | Integer subtraction |
| | | | | | |
| 1133 | `0x8285df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ee, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1134 | `0x8285df` | **INT_AND** | `(unique, 0x100001ee, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 1135 | `0x8285e2` | **CBRANCH** | `` | `(ram, 0x8285f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1136 | `0x8285ed` | **CALL** | `` | `(ram, 0x827ed1, 8), (const, 0x20, 4), (register, 0x18, 4)...` | Direct function call |
| 1137 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x8285ed` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x8285ed` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1148 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1149 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x8285ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x8285ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1162 | `0x8285ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 1163 | `0x8285ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1164 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1166 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1167 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 1168 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 1169 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1170 | `0x8285f5` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1171 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1185 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1186 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1187 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1188 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x8285f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1191 | `0x828601` | **CALL** | `` | `(ram, 0x827ef5, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 1192 | `0x828601` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x828601` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x828601` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x828601` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x828601` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x828601` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x828601` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x828601` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1203 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1215 | `0x828601` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x828601` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x828601` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x828601` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1219 | `0x828606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1220 | `0x828606` | **INT_AND** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000426, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 1221 | `0x82860a` | **CBRANCH** | `` | `(ram, 0x828620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1222 | `0x82860c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1223 | `0x82860c` | **INT_AND** | `(unique, 0x1000020e, 4)` | `(unique, 0x10000426, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1224 | `0x82860f` | **CBRANCH** | `` | `(ram, 0x828620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1225 | `0x828618` | **CALL** | `` | `(ram, 0x827ed1, 8), (const, 0x30, 4), (register, 0x18, 4)...` | Direct function call |
| 1226 | `0x828618` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x828618` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x828618` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x828618` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x828618` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x828618` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x828618` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x828618` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1239 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1240 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1241 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x828618` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x828618` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1251 | `0x828618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x828618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1253 | `0x828620` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1254 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x828620` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x828620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1264 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1265 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1266 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1268 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1270 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1272 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1273 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1274 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1275 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1276 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1277 | `0x828620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1278 | `0x828620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1279 | `0x828620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1280 | `0x828620` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1281 | `0x828624` | **CBRANCH** | `` | `(ram, 0x828667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1282 | `0x82862a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000063c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1283 | `0x82862a` | **CBRANCH** | `` | `(ram, 0x828667, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x82862a` | **CAST** | `(unique, 0x1000063c, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x828632` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 1286 | `0x828632` | **COPY** | `(unique, 0x1000043e, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1287 | `0x828635` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Integer subtraction |
| 1288 | `0x828635` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000043e, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1290 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1291 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1292 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 1293 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 1294 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1295 | `0x828635` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1296 | `0x828635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1300 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1301 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1302 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1303 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1304 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1305 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x828635` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x828635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x828635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x828635` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1316 | `0x82863a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1317 | `0x82863e` | **PTRSUB** | `(unique, 0x10000392, 4)` | `(register, 0x10, 4), (const, 0xffffffa7, 4)` | Pointer subtraction or struct field offset access |
| 1318 | `0x82863e` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(unique, 0x10000640, 4), (const, 0x1, 4)` | Integer addition |
| 1319 | `0x82863e` | **CAST** | `(unique, 0x10000640, 4)` | `(unique, 0x10000392, 4)` | Type cast without changing bit representation |
| 1320 | `0x82863e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x828642` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x83353c, 8), (unique, 0x6600, 4), (unique, 0x17100...` | Direct function call |
| 1322 | `0x828642` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x828642` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x828642` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x828642` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x828642` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x828642` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x828642` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x828642` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0xa300, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1338 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1339 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1344 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1345 | `0x828642` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1346 | `0x828642` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x828642` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x828642` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1349 | `0x828649` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1350 | `0x82864d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1351 | `0x82864d` | **CBRANCH** | `` | `(ram, 0x828676, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1352 | `0x828659` | **CALL** | `` | `(ram, 0x827ef5, 8), (register, 0x0, 4)` | Direct function call |
| 1353 | `0x828659` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1354 | `0x828659` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1355 | `0x828659` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1356 | `0x828659` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x828659` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x828659` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x828659` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x828659` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1371 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1373 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x828659` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1377 | `0x828659` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x828659` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 1379 | `0x828659` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1380 | `0x82865e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1381 | `0x828663` | **CBRANCH** | `` | `(ram, 0x828635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1382 | `0x828670` | **CALL** | `` | `(ram, 0x827ef5, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 1383 | `0x828670` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x828670` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x828670` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x828670` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x828670` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x828670` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1389 | `0x828670` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1390 | `0x828670` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1391 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1395 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1396 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1397 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x828670` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x828670` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x828670` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x828670` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1410 | `0x828676` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000030d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1411 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1414 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (ram, 0x8e3120, 4)` | SSA phi-node: merge values from multiple contro... |
| 1415 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (ram, 0x8e3124, 4)` | SSA phi-node: merge values from multiple contro... |
| 1416 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1417 | `0x828676` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4)` | SSA phi-node: merge values from multiple contro... |
| 1418 | `0x828676` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1419 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1422 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1423 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1424 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1425 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1426 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1427 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1428 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1429 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1430 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1431 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1432 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1433 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1434 | `0x828676` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1435 | `0x828676` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1436 | `0x828676` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1437 | `0x828676` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1438 | `0x828676` | **INT_AND** | `(unique, 0x1000030d, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 1439 | `0x82867a` | **CBRANCH** | `` | `(ram, 0x82868d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1440 | `0x828685` | **CALL** | `` | `(ram, 0x827ed1, 8), (const, 0x20, 4), (register, 0x18, 4)...` | Direct function call |
| 1441 | `0x828685` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x828685` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x828685` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x828685` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x828685` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x828685` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x828685` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x828685` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1449 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1451 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1452 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1454 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x828685` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x828685` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x828685` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x828685` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1468 | `0x82868d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1469 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4), (ram, 0x8e30f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4), (ram, 0x8e30f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4), (ram, 0x8e30fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1472 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (ram, 0x8e3120, 4), (ram, 0x8e3120, 4...` | SSA phi-node: merge values from multiple contro... |
| 1473 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (ram, 0x8e3124, 4), (ram, 0x8e3124, 4...` | SSA phi-node: merge values from multiple contro... |
| 1474 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x82868d` | **MULTIEQUAL** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (ram, 0x8e3780, 4), (ram, 0x8e3780, 4...` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (uniqu...` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1489 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1490 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1491 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1492 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1493 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1494 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1495 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1496 | `0x82868d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1497 | `0x828691` | **CBRANCH** | `` | `(ram, 0x8286a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1498 | `0x828691` | **COPY** | `(unique, 0x10000476, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1499 | `0x828696` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xffffffffffffffd0, 4)` | Direct function call |
| 1500 | `0x828696` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1501 | `0x828696` | **INDIRECT** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x828696` | **COPY** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4)` | Direct copy/assignment of a value |
| 1503 | `0x828696` | **INDIRECT** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1504 | `0x828696` | **COPY** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4)` | Direct copy/assignment of a value |
| 1505 | `0x828696` | **INDIRECT** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x828696` | **COPY** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4)` | Direct copy/assignment of a value |
| 1507 | `0x828696` | **INDIRECT** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x828696` | **COPY** | `(ram, 0x8e3120, 4)` | `(ram, 0x8e3120, 4)` | Direct copy/assignment of a value |
| 1509 | `0x828696` | **INDIRECT** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1510 | `0x828696` | **COPY** | `(ram, 0x8e3124, 4)` | `(ram, 0x8e3124, 4)` | Direct copy/assignment of a value |
| 1511 | `0x828696` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1512 | `0x828696` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 1513 | `0x828696` | **INDIRECT** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x828696` | **COPY** | `(ram, 0x8e3780, 4)` | `(ram, 0x8e3780, 4)` | Direct copy/assignment of a value |
| 1515 | `0x828696` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 1)` | `(stack, 0xfffffffffffffda8, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1519 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1520 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1521 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 1522 | `0x828696` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)