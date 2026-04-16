_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 784 | `0x55ab27` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x55ab27` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x55ab27` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x55ab27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x55ab27` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x55ab27` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x55ab27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x55ab27` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b9a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x55ab2f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 793 | `0x55ab32` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863f14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x55ab37` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 795 | `0x55ab3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x55ab3e` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x55ab4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 798 | `0x55ab4a` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x55ab4a` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x55ab4a` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x55ab4a` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x55ab4a` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x55ab4a` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x55ab4a` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x55ab4a` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x55ab4a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x55ab4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x55ab4a` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x55ab4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x55ab4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 811 | `0x55ab51` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 812 | `0x55ab53` | **BRANCH** | `` | `(ram, 0x55ac1f, 1)` | Unconditional jump to target address |
| 813 | `0x55ab53` | **COPY** | `(unique, 0x10000aaa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 814 | `0x55ab53` | **COPY** | `(unique, 0x10000af0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x55ab58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 816 | `0x55ab5a` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x55ab66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 818 | `0x55ab66` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x55ab66` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x55ab66` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x55ab66` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x55ab66` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x55ab66` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x55ab66` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x55ab66` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x55ab66` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x55ab66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x55ab66` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x55ab66` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x55ab66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x55ab6d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x55ab6f` | **BRANCH** | `` | `(ram, 0x55ac1f, 1)` | Unconditional jump to target address |
| 833 | `0x55ab6f` | **COPY** | `(unique, 0x10000ab2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 834 | `0x55ab6f` | **COPY** | `(unique, 0x10000af8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x55ab74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 836 | `0x55ab76` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x55ab82` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 838 | `0x55ab82` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x55ab82` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x55ab82` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x55ab82` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x55ab82` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x55ab82` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x55ab82` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x55ab82` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x55ab82` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x55ab82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x55ab82` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x55ab82` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x55ab82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 851 | `0x55ab89` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x55ab8b` | **BRANCH** | `` | `(ram, 0x55ac1f, 1)` | Unconditional jump to target address |
| 853 | `0x55ab8b` | **COPY** | `(unique, 0x10000aae, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 854 | `0x55ab8b` | **COPY** | `(unique, 0x10000af4, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x55ab90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 856 | `0x55ab92` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x55ab9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 858 | `0x55ab9e` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x55ab9e` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x55ab9e` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x55ab9e` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x55ab9e` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x55ab9e` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x55ab9e` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x55ab9e` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x55ab9e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x55ab9e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x55ab9e` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x55ab9e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x55ab9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 871 | `0x55aba9` | **BRANCH** | `` | `(ram, 0x55ac17, 1)` | Unconditional jump to target address |
| | | | | | |
| 872 | `0x55abab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 873 | `0x55abad` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x55abb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 875 | `0x55abb9` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x55abb9` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x55abb9` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x55abb9` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x55abb9` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x55abb9` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x55abb9` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x55abb9` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x55abb9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x55abb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x55abb9` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x55abb9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x55abb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 888 | `0x55abc4` | **BRANCH** | `` | `(ram, 0x55ac17, 1)` | Unconditional jump to target address |
| | | | | | |
| 889 | `0x55abc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 890 | `0x55abc8` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 891 | `0x55abd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 892 | `0x55abd4` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x55abd4` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x55abd4` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x55abd4` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x55abd4` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x55abd4` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x55abd4` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x55abd4` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x55abd4` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x55abd4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x55abd4` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x55abd4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x55abd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 905 | `0x55abe0` | **BRANCH** | `` | `(ram, 0x55ac1e, 1)` | Unconditional jump to target address |
| 906 | `0x55abe0` | **COPY** | `(unique, 0x10000abe, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 907 | `0x55abe0` | **COPY** | `(unique, 0x10000b04, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 908 | `0x55abe2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 909 | `0x55abe4` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 910 | `0x55abf0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 911 | `0x55abf0` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x55abf0` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x55abf0` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x55abf0` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x55abf0` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x55abf0` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x55abf0` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x55abf0` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x55abf0` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x55abf0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x55abf0` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x55abf0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x55abf0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 924 | `0x55abfc` | **BRANCH** | `` | `(ram, 0x55ac1e, 1)` | Unconditional jump to target address |
| 925 | `0x55abfc` | **COPY** | `(unique, 0x10000aba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 926 | `0x55abfc` | **COPY** | `(unique, 0x10000b00, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 927 | `0x55abfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 928 | `0x55ac00` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x55ac0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 930 | `0x55ac0c` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x55ac0c` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x55ac0c` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x55ac0c` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x55ac0c` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x55ac0c` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x55ac0c` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x55ac0c` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x55ac0c` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x55ac0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x55ac0c` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x55ac0c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x55ac0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 943 | `0x55ac17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (ram, 0xb71510, 1), (ram, 0xb71510, 1)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4), (ram, 0xb7940c, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4), (ram, 0xb79414, 4)` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x55ac17` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1)` | SSA phi-node: merge values from multiple contro... |
| 955 | `0x55ac17` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 956 | `0x55ac17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 957 | `0x55ac19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 958 | `0x55ac19` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x55ac19` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x55ac19` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x55ac19` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x55ac19` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x55ac19` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x55ac19` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x55ac19` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x55ac19` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x55ac19` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x55ac19` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x55ac19` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x55ac19` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x55ac19` | **COPY** | `(unique, 0x10000ab6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 972 | `0x55ac19` | **COPY** | `(unique, 0x10000afc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 973 | `0x55ac1f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000aaa, 4), (unique, 0x10000aae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4), (ram, 0x96ab9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 975 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4), (ram, 0xa9a89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 976 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4...` | SSA phi-node: merge values from multiple contro... |
| 977 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4), (ram, 0xa9ad74, 4...` | SSA phi-node: merge values from multiple contro... |
| 978 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4), (ram, 0xb78ee0, 4...` | SSA phi-node: merge values from multiple contro... |
| 979 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb7940c, 4), (ram, 0xb7940c, 4...` | SSA phi-node: merge values from multiple contro... |
| 980 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (ram, 0xb79414, 4), (ram, 0xb79414, 4...` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2), (ram, 0xb794cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 982 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x55ac1f` | **MULTIEQUAL** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (ram, 0xc1b100, 1), (ram, 0xc1b100, 1...` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x55ac1f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x55ac1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000af0, 4), (unique, 0x10000af4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x55ac1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 987 | `0x55ac2b` | **COPY** | `(ram, 0xb71510, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 988 | `0x55ac32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000965, 4), (const, 0x0,...` | Direct function call |
| 989 | `0x55ac32` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x55ac32` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x55ac32` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x55ac32` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x55ac32` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x55ac32` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x55ac32` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x55ac32` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x55ac32` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x55ac32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x55ac32` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x55ac32` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x55ac32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x55ac32` | **COPY** | `(unique, 0x10000965, 4)` | `(const, 0x863f50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x55ac38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 1004 | `0x55ac38` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x55ac38` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x55ac38` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x55ac38` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x55ac38` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x55ac38` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x55ac38` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x55ac38` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x55ac38` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x55ac38` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x55ac38` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x55ac38` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x55ac38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x551, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1017 | `0x55ac4c` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x1000097d, 4), (unique, 0x1...` | Direct function call |
| 1018 | `0x55ac4c` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x55ac4c` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x55ac4c` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x55ac4c` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x55ac4c` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x55ac4c` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x55ac4c` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x55ac4c` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x55ac4c` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x55ac4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x55ac4c` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1029 | `0x55ac4c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x55ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x55ac4c` | **COPY** | `(unique, 0x10000961, 4)` | `(const, 0x863f24, 4)` | Direct copy/assignment of a value |
| 1032 | `0x55ac4c` | **PTRSUB** | `(unique, 0x1000097d, 4)` | `(const, 0x0, 4), (const, 0xb71510, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1033 | `0x55ac54` | **BRANCH** | `` | `(ram, 0x55a8d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 1034 | `0x55ac59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1035 | `0x55ac5b` | **CBRANCH** | `` | `(ram, 0x55b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1036 | `0x55ac67` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1037 | `0x55ac68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1038 | `0x55ac68` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x55ac68` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x55ac68` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x55ac68` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x55ac68` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x55ac68` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x55ac68` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x55ac68` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1046 | `0x55ac68` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x55ac68` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x55ac68` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x55ac68` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x55ac68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1051 | `0x55ac77` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1052 | `0x55ac7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1053 | `0x55ac80` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x55ac86` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1055 | `0x55ac8d` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1056 | `0x55ac92` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1057 | `0x55ac97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1058 | `0x55ac99` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1059 | `0x55ac9f` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1060 | `0x55aca6` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1061 | `0x55acab` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1062 | `0x55acb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1063 | `0x55acb2` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1064 | `0x55acb8` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x55acbf` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1066 | `0x55acc4` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1067 | `0x55acc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1068 | `0x55accb` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1069 | `0x55acd1` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1070 | `0x55acd8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1071 | `0x55acdd` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1072 | `0x55ace2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1073 | `0x55ace4` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x55acea` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1075 | `0x55acf1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1076 | `0x55acf6` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1077 | `0x55acfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1078 | `0x55acfd` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1079 | `0x55ad03` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1080 | `0x55ad0a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x55ad0f` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1082 | `0x55ad14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1083 | `0x55ad16` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1084 | `0x55ad1c` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1085 | `0x55ad23` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1086 | `0x55ad28` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1087 | `0x55ad2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1088 | `0x55ad2f` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x55ad35` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1090 | `0x55ad3c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1091 | `0x55ad41` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1092 | `0x55ad46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1093 | `0x55ad48` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1094 | `0x55ad4e` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1095 | `0x55ad55` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1096 | `0x55ad5a` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1097 | `0x55ad6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1098 | `0x55ad6b` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x55ad6b` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x55ad6b` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x55ad6b` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x55ad6b` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x55ad6b` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x55ad6b` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x55ad6b` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x55ad6b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x55ad6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x55ad6b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x55ad6b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x55ad6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1111 | `0x55ad76` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer division |
| 1112 | `0x55ad76` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1113 | `0x55ad78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1114 | `0x55ad7a` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1115 | `0x55ad82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1116 | `0x55ad8d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1117 | `0x55ad9b` | **CALL** | `` | `(ram, 0x559230, 8), (unique, 0x1000099d, 4), (unique, 0x7...` | Direct function call |
| 1118 | `0x55ad9b` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x55ad9b` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x55ad9b` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x55ad9b` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x55ad9b` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x55ad9b` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x55ad9b` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x55ad9b` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x55ad9b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x55ad9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x55ad9b` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x55ad9b` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000ae0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x55ad9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000b10, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x55ad9b` | **PTRSUB** | `(unique, 0x1000099d, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 1132 | `0x55ad9b` | **COPY** | `(unique, 0x10000ae0, 4)` | `(unique, 0x10000b96, 4)` | Direct copy/assignment of a value |
| 1133 | `0x55ad9b` | **COPY** | `(unique, 0x10000b10, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1134 | `0x55ad9b` | **CAST** | `(unique, 0x10000b96, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1135 | `0x55ada6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1136 | `0x55adac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1137 | `0x55adac` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 1138 | `0x55adac` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 1139 | `0x55adac` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 1140 | `0x55adac` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 1141 | `0x55adac` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 1142 | `0x55adac` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 1143 | `0x55adac` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 1144 | `0x55adac` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 1145 | `0x55adac` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 1146 | `0x55adac` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1147 | `0x55adac` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x55adb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1149 | `0x55adb9` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1150 | `0x55adb9` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x55adb9` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x55adb9` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x55adb9` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x55adb9` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x55adb9` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x55adb9` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1157 | `0x55adb9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x55adb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x55adb9` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x55adb9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 1161 | `0x55adb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1162 | `0x55adc4` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer division |
| 1163 | `0x55adc4` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1164 | `0x55adc8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1165 | `0x55adc8` | **CBRANCH** | `` | `(ram, 0x55add2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1166 | `0x55adcc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1167 | `0x55adcc` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1168 | `0x55add2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1169 | `0x55add4` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1170 | `0x55ade0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1171 | `0x55ade7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1172 | `0x55adf5` | **CALL** | `` | `(ram, 0x559230, 8), (unique, 0x100009a1, 4), (unique, 0x7...` | Direct function call |
| 1173 | `0x55adf5` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x55adf5` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1175 | `0x55adf5` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1176 | `0x55adf5` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1177 | `0x55adf5` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x55adf5` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x55adf5` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x55adf5` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x55adf5` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x55adf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x55adf5` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x55adf5` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000adc, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1185 | `0x55adf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000b0c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 1186 | `0x55adf5` | **PTRSUB** | `(unique, 0x100009a1, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 1187 | `0x55adf5` | **COPY** | `(unique, 0x10000adc, 4)` | `(unique, 0x10000b92, 4)` | Direct copy/assignment of a value |
| 1188 | `0x55adf5` | **COPY** | `(unique, 0x10000b0c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1189 | `0x55adf5` | **CAST** | `(unique, 0x10000b92, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x55ae00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1191 | `0x55ae06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1192 | `0x55ae06` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 1193 | `0x55ae06` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 1194 | `0x55ae06` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 1195 | `0x55ae06` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 1196 | `0x55ae06` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 1197 | `0x55ae06` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 1198 | `0x55ae06` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 1199 | `0x55ae06` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 1200 | `0x55ae06` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 1201 | `0x55ae06` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1202 | `0x55ae06` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1203 | `0x55ae07` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1204 | `0x55ae0b` | **CBRANCH** | `` | `(ram, 0x55ae19, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1205 | `0x55ae0d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1206 | `0x55ae10` | **LOAD** | `(unique, 0x10000b84, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1207 | `0x55ae10` | **PTRSUB** | `(unique, 0x100009d9, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 1208 | `0x55ae10` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009d9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x55ae10` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000b84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x55ae17` | **BRANCH** | `` | `(ram, 0x55ae23, 1)` | Unconditional jump to target address |
| | | | | | |
| 1211 | `0x55ae19` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1212 | `0x55ae1c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1213 | `0x55ae1c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1214 | `0x55ae1c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b80, 4)` | Load value from memory address |
| 1215 | `0x55ae1c` | **INT2FLOAT** | `(unique, 0x100004d5, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 1216 | `0x55ae1c` | **PTRSUB** | `(unique, 0x100009c9, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 1217 | `0x55ae1c` | **CAST** | `(unique, 0x10000b80, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x55ae23` | **MULTIEQUAL** | `(unique, 0x100004cd, 4)` | `(unique, 0xa900, 4), (unique, 0x100004d5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1219 | `0x55ae2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100004cd, 4)` | Floating-point less-than |
| | | | | | |
| 1220 | `0x55ae2e` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1221 | `0x55ae34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1222 | `0x55ae36` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1223 | `0x55ae36` | **COPY** | `(unique, 0x10000ad0, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1224 | `0x55ae3d` | **CALL** | `(unique, 0x10000b88, 10)` | `(ram, 0x558e40, 8), (register, 0x1c, 4)` | Direct function call |
| 1225 | `0x55ae3d` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x55ae3d` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x55ae3d` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x55ae3d` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x55ae3d` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x55ae3d` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x55ae3d` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x55ae3d` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1233 | `0x55ae3d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1234 | `0x55ae3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1235 | `0x55ae3d` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1236 | `0x55ae3d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1237 | `0x55ae3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 1238 | `0x55ae3d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b88, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x55ae43` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1240 | `0x55ae46` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863f14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1241 | `0x55ae4b` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1242 | `0x55ae5f` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1243 | `0x55ae66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1244 | `0x55ae68` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x55ae68` | **COPY** | `(unique, 0x10000ac2, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 1246 | `0x55ae68` | **COPY** | `(unique, 0x10000aec, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1247 | `0x55ae8b` | **INT_DIV** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea60, 4)` | Unsigned integer division |
| | | | | | |
| 1248 | `0x55ae94` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Unsigned integer division |
| 1249 | `0x55ae94` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 1250 | `0x55ae96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1251 | `0x55ae98` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1252 | `0x55aea4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1253 | `0x55aeaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1254 | `0x55aeb9` | **CALL** | `` | `(ram, 0x559230, 8), (unique, 0x100009a5, 4), (unique, 0x7...` | Direct function call |
| 1255 | `0x55aeb9` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x55aeb9` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x55aeb9` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x55aeb9` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x55aeb9` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x55aeb9` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x55aeb9` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x55aeb9` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x55aeb9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x55aeb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x55aeb9` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x55aeb9` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000ad8, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x55aeb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000b08, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x55aeb9` | **PTRSUB** | `(unique, 0x100009a5, 4)` | `(const, 0x0, 4), (const, 0xb71670, 4)` | Pointer subtraction or struct field offset access |
| 1269 | `0x55aeb9` | **COPY** | `(unique, 0x10000ad8, 4)` | `(unique, 0x10000bc8, 4)` | Direct copy/assignment of a value |
| 1270 | `0x55aeb9` | **COPY** | `(unique, 0x10000b08, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1271 | `0x55aeb9` | **CAST** | `(unique, 0x10000bc8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x55aec4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1273 | `0x55aeca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1274 | `0x55aeca` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 1275 | `0x55aeca` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 1276 | `0x55aeca` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 1277 | `0x55aeca` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 1278 | `0x55aeca` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 1279 | `0x55aeca` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 1280 | `0x55aeca` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 1281 | `0x55aeca` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 1282 | `0x55aeca` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 1283 | `0x55aeca` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1284 | `0x55aeca` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1285 | `0x55aed1` | **FLOAT_SUB** | `(unique, 0x100008e0, 4)` | `(ram, 0xb7940c, 4), (ram, 0xb79414, 4)` | Floating-point subtraction |
| | | | | | |
| 1286 | `0x55aed7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1287 | `0x55aee2` | **CBRANCH** | `` | `(ram, 0x55aeec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1288 | `0x55aee6` | **COPY** | `(unique, 0x100008e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1289 | `0x55aeec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 1290 | `0x55aeec` | **MULTIEQUAL** | `(unique, 0x100008e4, 4)` | `(unique, 0x100008e0, 4), (unique, 0x100008e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1291 | `0x55aeee` | **CBRANCH** | `` | `(ram, 0x55b5fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1292 | `0x55aefb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1293 | `0x55aefd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1294 | `0x55aeff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1295 | `0x55af04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1296 | `0x55af04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1297 | `0x55af04` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1298 | `0x55af04` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1299 | `0x55af04` | **PTRSUB** | `(unique, 0x100009d1, 4)` | `(const, 0x0, 4), (const, 0xb78e90, 4)` | Pointer subtraction or struct field offset access |
| 1300 | `0x55af04` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009d1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1301 | `0x55af0d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (unique, 0x10000bc4, 4)` | Unsigned integer less-than (<) |
| 1302 | `0x55af0d` | **CBRANCH** | `` | `(ram, 0x55af13, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x55af0d` | **COPY** | `(unique, 0x10000aa2, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 1304 | `0x55af0d` | **COPY** | `(unique, 0x10000ac6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 1305 | `0x55af0d` | **CAST** | `(unique, 0x10000bc4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x55af11` | **COPY** | `(unique, 0x10000aa6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1307 | `0x55af11` | **COPY** | `(unique, 0x10000aca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1308 | `0x55af13` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 1309 | `0x55af13` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000aa2, 4), (unique, 0x10000aa6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x55af13` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ac6, 4), (unique, 0x10000aca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1311 | `0x55af17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 1312 | `0x55af17` | **CBRANCH** | `` | `(ram, 0x55af04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x55af19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1314 | `0x55af1b` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1315 | `0x55af21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1316 | `0x55af23` | **CBRANCH** | `` | `(ram, 0x55b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1317 | `0x55af2c` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1318 | `0x55af36` | **BRANCHIND** | `` | `(register, 0x1c, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1319 | `0x55af3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1320 | `0x55af3f` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1321 | `0x55af45` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1322 | `0x55af4c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x8642a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1323 | `0x55af51` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1324 | `0x55af56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1325 | `0x55af58` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1326 | `0x55af5e` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1327 | `0x55af65` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864298, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1328 | `0x55af6a` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1329 | `0x55af6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1330 | `0x55af71` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1331 | `0x55af77` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1332 | `0x55af7e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864290, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1333 | `0x55af83` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1334 | `0x55af88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1335 | `0x55af8a` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1336 | `0x55af90` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1337 | `0x55af97` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864288, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1338 | `0x55af9c` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1339 | `0x55afa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1340 | `0x55afa3` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1341 | `0x55afa9` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1342 | `0x55afb0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864280, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1343 | `0x55afb5` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1344 | `0x55afba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1345 | `0x55afbc` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1346 | `0x55afc2` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1347 | `0x55afc9` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864278, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1348 | `0x55afce` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1349 | `0x55afd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1350 | `0x55afd5` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1351 | `0x55afdb` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1352 | `0x55afe2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864270, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1353 | `0x55afe7` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1354 | `0x55afec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1355 | `0x55afee` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1356 | `0x55aff4` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1357 | `0x55affb` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864268, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1358 | `0x55b000` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1359 | `0x55b005` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1360 | `0x55b007` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1361 | `0x55b054` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55b087, 8)` | Direct function call |
| 1362 | `0x55b054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 1363 | `0x55b054` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1364 | `0x55b054` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 1365 | `0x55b054` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x55b054` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 1367 | `0x55b054` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1368 | `0x55b054` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 1369 | `0x55b054` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1370 | `0x55b054` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 1371 | `0x55b054` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1372 | `0x55b054` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 1373 | `0x55b054` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1374 | `0x55b054` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 1375 | `0x55b054` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x55b054` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 1377 | `0x55b054` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x55b054` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 1379 | `0x55b054` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x55b054` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 1381 | `0x55b054` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x55b054` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1383 | `0x55b054` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x55b054` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| 1385 | `0x55b054` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x55b054` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1387 | `0x55b056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1388 | `0x55b058` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1389 | `0x55b067` | **FLOAT_MULT** | `(unique, 0x10000906, 4)` | `(ram, 0x96ab9c, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 1390 | `0x55b06d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000906, 4)` | P-code operation |
| | | | | | |
| 1391 | `0x55b070` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x863f14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1392 | `0x55b075` | **BRANCH** | `` | `(ram, 0x55a8c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1393 | `0x55b07a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1394 | `0x55b07c` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1395 | `0x55b088` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401240, 8)` | Direct function call |
| 1396 | `0x55b088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 1397 | `0x55b088` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1398 | `0x55b088` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 1399 | `0x55b088` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x55b088` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 1401 | `0x55b088` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x55b088` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 1403 | `0x55b088` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1404 | `0x55b088` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 1405 | `0x55b088` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1406 | `0x55b088` | **COPY** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1)` | Direct copy/assignment of a value |
| 1407 | `0x55b088` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x55b088` | **COPY** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4)` | Direct copy/assignment of a value |
| 1409 | `0x55b088` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1410 | `0x55b088` | **COPY** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4)` | Direct copy/assignment of a value |
| 1411 | `0x55b088` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1412 | `0x55b088` | **COPY** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4)` | Direct copy/assignment of a value |
| 1413 | `0x55b088` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1414 | `0x55b088` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |
| 1415 | `0x55b088` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x55b088` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1417 | `0x55b088` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x55b088` | **COPY** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1)` | Direct copy/assignment of a value |
| 1419 | `0x55b088` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| 1420 | `0x55b088` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1421 | `0x55b0b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1422 | `0x55b0b2` | **INDIRECT** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1423 | `0x55b0b2` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x55b0b2` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x55b0b2` | **INDIRECT** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x55b0b2` | **INDIRECT** | `(ram, 0xb71510, 1)` | `(ram, 0xb71510, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x55b0b2` | **INDIRECT** | `(ram, 0xb78ee0, 4)` | `(ram, 0xb78ee0, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x55b0b2` | **INDIRECT** | `(ram, 0xb7940c, 4)` | `(ram, 0xb7940c, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x55b0b2` | **INDIRECT** | `(ram, 0xb79414, 4)` | `(ram, 0xb79414, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x55b0b2` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x55b0b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x55b0b2` | **INDIRECT** | `(ram, 0xc1b100, 1)` | `(ram, 0xc1b100, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1433 | `0x55b0b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| 1434 | `0x55b0b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1435 | `0x55b0bd` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer division |
| 1436 | `0x55b0bd` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 1437 | `0x55b0c1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1438 | `0x55b0c1` | **CBRANCH** | `` | `(ram, 0x55b0c8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1439 | `0x55b0c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1440 | `0x55b0c6` | **CBRANCH** | `` | `(ram, 0x55b0d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1441 | `0x55b0c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a5d, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1442 | `0x55b0ca` | **CBRANCH** | `` | `(ram, 0x55b60d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1443 | `0x55b0d0` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1444 | `0x55b0d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a5d, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1445 | `0x55b0d3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1446 | `0x55b0d3` | **CBRANCH** | `` | `(ram, 0x55b138, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1447 | `0x55b0d8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 1448 | `0x55b0d8` | **CBRANCH** | `` | `(ram, 0x55b5a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1449 | `0x55b0e1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 1450 | `0x55b0e1` | **CBRANCH** | `` | `(ram, 0x55b0fc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1451 | `0x55b0e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1452 | `0x55b0e5` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1453 | `0x55b0eb` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1454 | `0x55b0f2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864260, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1455 | `0x55b0f7` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1456 | `0x55b0ff` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 1457 | `0x55b0ff` | **CBRANCH** | `` | `(ram, 0x55b11a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1458 | `0x55b101` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1459 | `0x55b103` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1460 | `0x55b109` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1461 | `0x55b110` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1462 | `0x55b115` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1463 | `0x55b11d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1d, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1464 | `0x55b11d` | **CBRANCH** | `` | `(ram, 0x55b138, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1465 | `0x55b11f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1466 | `0x55b121` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1467 | `0x55b127` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1468 | `0x55b12e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864250, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1469 | `0x55b133` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1470 | `0x55b13b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1471 | `0x55b13b` | **CBRANCH** | `` | `(ram, 0x55b178, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1472 | `0x55b13d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1473 | `0x55b13f` | **CBRANCH** | `` | `(ram, 0x55b15a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1474 | `0x55b141` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1475 | `0x55b143` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1476 | `0x55b149` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1477 | `0x55b150` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1478 | `0x55b155` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1479 | `0x55b15d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1d, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1480 | `0x55b15d` | **CBRANCH** | `` | `(ram, 0x55b178, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1481 | `0x55b15f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1482 | `0x55b161` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1483 | `0x55b167` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1484 | `0x55b16e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1485 | `0x55b173` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1486 | `0x55b17b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 1487 | `0x55b17b` | **CBRANCH** | `` | `(ram, 0x55b1b8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1488 | `0x55b17d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1489 | `0x55b17f` | **CBRANCH** | `` | `(ram, 0x55b19a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1490 | `0x55b181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1491 | `0x55b183` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1492 | `0x55b189` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1493 | `0x55b190` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864238, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1494 | `0x55b195` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1495 | `0x55b19d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x1d, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 1496 | `0x55b19d` | **CBRANCH** | `` | `(ram, 0x55b1b8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1497 | `0x55b19f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1498 | `0x55b1a1` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1499 | `0x55b1a7` | **COPY** | `(ram, 0xc1b100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1500 | `0x55b1ae` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x864230, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1501 | `0x55b1b3` | **BRANCH** | `` | `(ram, 0x55b68f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1502 | `0x55b1bb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1503 | `0x55b1bb` | **CBRANCH** | `` | `(ram, 0x55b1f8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1504 | `0x55b1bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1505 | `0x55b1bf` | **CBRANCH** | `` | `(ram, 0x55b1da, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1506 | `0x55b1c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1507 | `0x55b1c3` | **CBRANCH** | `` | `(ram, 0x55b5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_3.md)