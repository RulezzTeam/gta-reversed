_Part 2 of 2_ | [Previous part](pcode.md)

---

| 714 | `0x77feab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x77feab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x77feab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x77feb0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 718 | `0x77feb0` | **CBRANCH** | `` | `(ram, 0x77ff13, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x77feb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 720 | `0x77feb2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x77feb2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 729 | `0x77feb9` | **CBRANCH** | `` | `(ram, 0x77fec5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x77febb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x77febb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x77febe` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 733 | `0x77fec1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 734 | `0x77fec3` | **BRANCH** | `` | `(ram, 0x77fecd, 1)` | Unconditional jump to target address |
| | | | | | |
| 735 | `0x77fec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x77fec5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x77fec8` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 738 | `0x77fecb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 739 | `0x77fecd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 740 | `0x77fed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 741 | `0x77fed2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 742 | `0x77fed2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 743 | `0x77fedb` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6, 4)` | Integer addition |
| 744 | `0x77fedb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x77fedb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 746 | `0x77fedb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x77fedf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 748 | `0x77fee2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 749 | `0x77feea` | **CBRANCH** | `` | `(ram, 0x77fef4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x77feec` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x188, 4)` | Integer addition |
| 751 | `0x77feec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 752 | `0x77feec` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 753 | `0x77feec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x77feec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x77feec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x77feec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x77feec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x77feec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x77feec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x77feec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x77fef2` | **BRANCH** | `` | `(ram, 0x77fefa, 1)` | Unconditional jump to target address |
| | | | | | |
| 762 | `0x77fef4` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x1c4, 4)` | Integer addition |
| 763 | `0x77fef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 764 | `0x77fef4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 765 | `0x77fef4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x77fef4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x77fef4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x77fef4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x77fef4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x77fef4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x77fef4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x77fef4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x77fefa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 774 | `0x77fefa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x77fefa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x77fefc` | **CBRANCH** | `` | `(ram, 0x77ff3f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x77fefe` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 784 | `0x77ff04` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 785 | `0x77ff07` | **CBRANCH** | `` | `(ram, 0x77fd27, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x77ff0d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 787 | `0x77ff0e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 788 | `0x77ff11` | **CBRANCH** | `` | `(ram, 0x77feb2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0x77ff13` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 790 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x77ff13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 798 | `0x77ff16` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 799 | `0x77ff19` | **CBRANCH** | `` | `(ram, 0x77feab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x77ff1b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer addition |
| 801 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x77ff1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 809 | `0x77ff21` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x77ff25` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 811 | `0x77ff28` | **CBRANCH** | `` | `(ram, 0x77fe87, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 813 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| 814 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 815 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 816 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 817 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 818 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 819 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| 821 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 822 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 823 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 824 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 825 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 826 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 827 | `0x77ff41` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 828 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 829 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 830 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 831 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 832 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 833 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 834 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 835 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 836 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 837 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 838 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 839 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 840 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 841 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 842 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 843 | `0x77ff43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |