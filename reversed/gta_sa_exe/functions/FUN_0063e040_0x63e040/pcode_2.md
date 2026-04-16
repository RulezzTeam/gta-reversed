_Part 2 of 2_ | [Previous part](pcode.md)

---

| 718 | `0x63e539` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x63e539` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x63e539` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x63e539` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x63e539` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x63e53e` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 724 | `0x63e545` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 725 | `0x63e545` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x63e545` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006b2, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x63e545` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x63e545` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x63e545` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x63e545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x63e545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x63e545` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa30, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x63e545` | **COPY** | `(unique, 0x100006b2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 734 | `0x63e551` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 735 | `0x63e553` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x63e55b` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x63e561` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 738 | `0x63e561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x63e561` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x63e564` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 741 | `0x63e564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x63e564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x63e568` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 744 | `0x63e568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x63e568` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x63e56f` | **CALL** | `` | `(ram, 0x646810, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 747 | `0x63e56f` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x63e56f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x63e56f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x63e56f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x63e56f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x63e56f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x63e56f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x63e56f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 755 | `0x63e574` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 756 | `0x63e57b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 757 | `0x63e57b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x63e57b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006a6, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x63e57b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x63e57b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x63e57b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x63e57b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x63e57b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x63e57b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x63e57b` | **COPY** | `(unique, 0x100006a6, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x63e587` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 767 | `0x63e589` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x63e591` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x63e597` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 770 | `0x63e597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x63e597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x63e59a` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 773 | `0x63e59a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x63e59a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x63e5a1` | **CALL** | `` | `(ram, 0x6470e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 776 | `0x63e5a1` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x63e5a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x63e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x63e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x63e5a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x63e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x63e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x63e5a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x63e5a6` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 785 | `0x63e5ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 786 | `0x63e5ad` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x63e5ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006aa, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x63e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x63e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x63e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x63e5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x63e5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x63e5ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x63e5ad` | **COPY** | `(unique, 0x100006aa, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x63e5b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 796 | `0x63e5bb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x63e5c3` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 798 | `0x63e5c9` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 799 | `0x63e5c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x63e5c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x63e5cc` | **INT_ADD** | `(unique, 0x100007b6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 802 | `0x63e5cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x63e5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x63e5d0` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 805 | `0x63e5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 806 | `0x63e5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x63e5d7` | **CALL** | `` | `(ram, 0x646fe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 808 | `0x63e5d7` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x63e5d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x63e5d7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x63e5d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x63e5d7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x63e5d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x63e5d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x63e5d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 816 | `0x63e5dc` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 817 | `0x63e5e3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 818 | `0x63e5e3` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x63e5e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006ba, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x63e5e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x63e5e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x63e5e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x63e5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x63e5e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x63e5e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x63e5e3` | **COPY** | `(unique, 0x100006ba, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x63e5ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 828 | `0x63e5f1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 829 | `0x63e5f9` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 830 | `0x63e5ff` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 831 | `0x63e5ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x63e5ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x63e602` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 834 | `0x63e602` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x63e602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x63e606` | **INT_ADD** | `(unique, 0x100007ea, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 837 | `0x63e606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x63e606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x63e60d` | **CALL** | `` | `(ram, 0x6464f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 840 | `0x63e60d` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x63e60d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x63e60d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x63e60d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x63e60d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x63e60d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x63e60d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x63e60d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xace, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 848 | `0x63e612` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 849 | `0x63e619` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 850 | `0x63e619` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x63e619` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006a2, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x63e619` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x63e619` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x63e619` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x63e619` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x63e619` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x63e619` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x63e619` | **COPY** | `(unique, 0x100006a2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 859 | `0x63e625` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 860 | `0x63e627` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 861 | `0x63e62f` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 862 | `0x63e635` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 863 | `0x63e635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 864 | `0x63e635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x63e638` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 866 | `0x63e638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 867 | `0x63e638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x63e641` | **CALL** | `` | `(ram, 0x6478b0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 869 | `0x63e641` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x63e641` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x63e641` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x63e641` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x63e641` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x63e641` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x63e641` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x63e641` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 877 | `0x63e646` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 878 | `0x63e64b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x334, 4)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x63e650` | **CBRANCH** | `` | `(ram, 0x63e8c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x63e656` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x33d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 881 | `0x63e659` | **CBRANCH** | `` | `(ram, 0x63e846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x63e65f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| | | | | | |
| 883 | `0x63e664` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 884 | `0x63e664` | **COPY** | `(unique, 0x1000071a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 885 | `0x63e66e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 886 | `0x63e674` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 887 | `0x63e674` | **COPY** | `(unique, 0x1000071e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 888 | `0x63e67a` | **INT_ADD** | `(unique, 0x1000073e, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 889 | `0x63e67a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 890 | `0x63e67a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000073e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x63e680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000480, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 892 | `0x63e680` | **INT_AND** | `(unique, 0x10000480, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 893 | `0x63e683` | **CBRANCH** | `` | `(ram, 0x63e6a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 894 | `0x63e683` | **COPY** | `(unique, 0x10000722, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 895 | `0x63e685` | **INT_ADD** | `(unique, 0x10000742, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 896 | `0x63e685` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 897 | `0x63e685` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 898 | `0x63e685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 899 | `0x63e685` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000742, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x63e689` | **CBRANCH** | `` | `(ram, 0x63e6a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 901 | `0x63e689` | **COPY** | `(unique, 0x10000726, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 902 | `0x63e68b` | **INT_ADD** | `(unique, 0x10000746, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 903 | `0x63e68b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 904 | `0x63e68b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 905 | `0x63e68b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 906 | `0x63e68b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x63e68b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006f2, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x63e68b` | **COPY** | `(unique, 0x100006f2, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 909 | `0x63e68b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000746, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x63e68f` | **INT_ADD** | `(unique, 0x1000074a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 911 | `0x63e68f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x63e68f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x63e692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 914 | `0x63e694` | **CBRANCH** | `` | `(ram, 0x63e6a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 915 | `0x63e696` | **INT_ADD** | `(unique, 0x1000074e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 916 | `0x63e696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 917 | `0x63e696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x63e699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 919 | `0x63e69b` | **CBRANCH** | `` | `(ram, 0x63e6a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x63e6a0` | **CALL** | `` | `(ram, 0x6479b0, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 921 | `0x63e6a0` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x63e6a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x63e6a0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x63e6a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x63e6a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x63e6a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x63e6a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x63e6a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x63e6a8` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1...` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x63e6a8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000722, 4), (unique, 0x10000726, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x63e6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x63e6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x63e6a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x63e6a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x63e6a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x63e6a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 937 | `0x63e6aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 938 | `0x63e6aa` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x63e6aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x63e6aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x63e6aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x63e6aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x63e6aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x63e6aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x63e6aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 946 | `0x63e6af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 947 | `0x63e6b1` | **CBRANCH** | `` | `(ram, 0x63e70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x63e6b3` | **INT_ADD** | `(unique, 0x10000752, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 949 | `0x63e6b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x63e6b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000752, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x63e6b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 952 | `0x63e6b8` | **CBRANCH** | `` | `(ram, 0x63e70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x63e6ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 954 | `0x63e6ba` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x63e6ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x63e6ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x63e6ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x63e6ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x63e6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x63e6ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x63e6ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 962 | `0x63e6bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 963 | `0x63e6c1` | **CBRANCH** | `` | `(ram, 0x63e70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 964 | `0x63e6c3` | **INT_ADD** | `(unique, 0x10000756, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 965 | `0x63e6c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 966 | `0x63e6c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000756, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x63e6c6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 968 | `0x63e6c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 969 | `0x63e6c8` | **CBRANCH** | `` | `(ram, 0x63e70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 970 | `0x63e6ca` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 971 | `0x63e6ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 972 | `0x63e6cc` | **CBRANCH** | `` | `(ram, 0x63e70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x63e6ce` | **INT_ADD** | `(unique, 0x1000075a, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 974 | `0x63e6ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x63e6ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x63e6d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 977 | `0x63e6d3` | **CBRANCH** | `` | `(ram, 0x63e70e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 978 | `0x63e6d5` | **INT_ADD** | `(unique, 0x1000075e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 979 | `0x63e6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 980 | `0x63e6d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x63e6de` | **CALL** | `` | `(ram, 0x4b1740, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 982 | `0x63e6de` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x63e6de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x63e6de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x63e6de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x63e6de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x63e6de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x63e6de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x63e6de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 990 | `0x63e6e3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 991 | `0x63e6e7` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 992 | `0x63e6e9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 993 | `0x63e6f1` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 994 | `0x63e6f1` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x63e6f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x63e6f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x7600, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x63e6f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x63e6f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x63e6f1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x63e6f1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x63e6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x63e6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x63e6f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1004 | `0x63e6f8` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffffb4, 4), (stac...` | Direct function call |
| 1005 | `0x63e6f8` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x63e6f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x63e6f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x63e6f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x63e6f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x63e6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x63e6f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x63e6f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1013 | `0x63e701` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1014 | `0x63e709` | **CALL** | `` | `(ram, 0x4b17f0, 8)` | Direct function call |
| 1015 | `0x63e709` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x63e709` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x63e709` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x63e709` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x63e709` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x63e709` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x63e709` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x63e709` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1023 | `0x63e70e` | **INT_ADD** | `(unique, 0x10000762, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 1024 | `0x63e70e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1025 | `0x63e70e` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x63e70e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x63e70e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x63e70e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x63e70e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x63e70e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x63e70e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x63e70e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x63e70e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000762, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x63e714` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1035 | `0x63e714` | **INT_AND** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1036 | `0x63e717` | **CBRANCH** | `` | `(ram, 0x63e7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1037 | `0x63e71d` | **INT_ADD** | `(unique, 0x10000766, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1038 | `0x63e71d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1039 | `0x63e71d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000766, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x63e720` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 1041 | `0x63e720` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1042 | `0x63e722` | **CBRANCH** | `` | `(ram, 0x63e7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1043 | `0x63e724` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 1044 | `0x63e724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1045 | `0x63e726` | **CBRANCH** | `` | `(ram, 0x63e7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1046 | `0x63e729` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (stack, 0x8, 4)` | Direct function call |
| 1047 | `0x63e729` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x63e729` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x63e729` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x63e729` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x63e729` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x63e729` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x63e729` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 1054 | `0x63e729` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1055 | `0x63e733` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1056 | `0x63e735` | **CBRANCH** | `` | `(ram, 0x63e7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x63e73b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (stack, 0x8, 4)` | Direct function call |
| 1058 | `0x63e73b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1059 | `0x63e73b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x63e73b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x63e73b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x63e73b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x63e73b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x63e73b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x63e73b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1066 | `0x63e740` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1067 | `0x63e742` | **CBRANCH** | `` | `(ram, 0x63e7a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1068 | `0x63e746` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0xc, 4)` | Direct function call |
| 1069 | `0x63e746` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x63e746` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x63e746` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x63e746` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x63e746` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x63e746` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x63e746` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x63e746` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1077 | `0x63e752` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1078 | `0x63e754` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1079 | `0x63e75c` | **CBRANCH** | `` | `(ram, 0x63e767, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1080 | `0x63e760` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63a110, 8)` | Direct function call |
| 1081 | `0x63e760` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x63e760` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1083 | `0x63e760` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x63e760` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x63e760` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x63e760` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x63e760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x63e760` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1089 | `0x63e765` | **BRANCH** | `` | `(ram, 0x63e769, 1)` | Unconditional jump to target address |
| | | | | | |
| 1090 | `0x63e767` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1091 | `0x63e769` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x63e769` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1)` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x63e769` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x63e769` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x63e769` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x63e769` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x63e769` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x63e769` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1099 | `0x63e76f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1100 | `0x63e777` | **CALL** | `` | `(ram, 0x4adfd0, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 1101 | `0x63e777` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x63e777` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x63e777` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x63e777` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x63e777` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x63e777` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x63e777` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x63e777` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1109 | `0x63e77c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1110 | `0x63e784` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1111 | `0x63e78c` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 1112 | `0x63e78c` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x63e78c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x63e78c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x63e78c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x63e78c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x63e78c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x63e78c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x63e78c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1120 | `0x63e795` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1121 | `0x63e79d` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 1122 | `0x63e79d` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x63e79d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x63e79d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x63e79d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x63e79d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x63e79d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x63e79d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x63e79d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1130 | `0x63e7a2` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x63e7a2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x63e7a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x63e7a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x63e7a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x63e7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1136 | `0x63e7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x63e7a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1138 | `0x63e7a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1139 | `0x63e7a4` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x63e7a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x63e7a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1142 | `0x63e7a4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1143 | `0x63e7a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x63e7a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x63e7a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x63e7a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1147 | `0x63e7a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1148 | `0x63e7ab` | **CBRANCH** | `` | `(ram, 0x63e7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1149 | `0x63e7ad` | **INT_ADD** | `(unique, 0x1000076a, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 1150 | `0x63e7ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1151 | `0x63e7ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x63e7b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000504, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1153 | `0x63e7b3` | **INT_AND** | `(unique, 0x10000504, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1154 | `0x63e7b6` | **CBRANCH** | `` | `(ram, 0x63e7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1155 | `0x63e7b8` | **INT_ADD** | `(unique, 0x1000076e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1156 | `0x63e7b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1157 | `0x63e7b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x63e7bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1159 | `0x63e7bd` | **CBRANCH** | `` | `(ram, 0x63e7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1160 | `0x63e7bf` | **INT_ADD** | `(unique, 0x10000772, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 1161 | `0x63e7bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1162 | `0x63e7bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1163 | `0x63e7c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1164 | `0x63e7c7` | **CBRANCH** | `` | `(ram, 0x63e7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1165 | `0x63e7c9` | **INT_ADD** | `(unique, 0x10000776, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1166 | `0x63e7c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1167 | `0x63e7c9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1168 | `0x63e7c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1169 | `0x63e7c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000776, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x63e7cd` | **CBRANCH** | `` | `(ram, 0x63e7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x63e7cf` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1172 | `0x63e7cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1173 | `0x63e7cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x63e7d2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1175 | `0x63e7dd` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1176 | `0x63e7e6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1177 | `0x63e7e6` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1178 | `0x63e7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x63e7e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x63e7e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x63e7e6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1182 | `0x63e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x63e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 1184 | `0x63e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1185 | `0x63e7eb` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1186 | `0x63e7eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1187 | `0x63e7eb` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x63e7eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x63e7eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x63e7f1` | **BRANCH** | `` | `(ram, 0x63e947, 1)` | Unconditional jump to target address |
| | | | | | |
| 1191 | `0x63e7f8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1192 | `0x63e7f8` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1193 | `0x63e7f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1194 | `0x63e7f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x63e7f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x63e7f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x63e7f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x63e7f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x63e7f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1200 | `0x63e7fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1201 | `0x63e7ff` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x63e805` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 1203 | `0x63e805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1204 | `0x63e805` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x63e80b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000520, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1206 | `0x63e80b` | **INT_AND** | `(unique, 0x10000520, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1207 | `0x63e80e` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1208 | `0x63e814` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1209 | `0x63e814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1210 | `0x63e814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1211 | `0x63e817` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1212 | `0x63e819` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1213 | `0x63e81f` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1214 | `0x63e81f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1215 | `0x63e81f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1216 | `0x63e822` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1217 | `0x63e82d` | **CBRANCH** | `` | `(ram, 0x63e947, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1218 | `0x63e836` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1219 | `0x63e836` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1220 | `0x63e836` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1221 | `0x63e836` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1222 | `0x63e836` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x63e836` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1224 | `0x63e836` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1225 | `0x63e836` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1226 | `0x63e836` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1227 | `0x63e83b` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1228 | `0x63e83b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 1229 | `0x63e83b` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x63e83b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x63e83b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x63e841` | **BRANCH** | `` | `(ram, 0x63e947, 1)` | Unconditional jump to target address |
| | | | | | |
| 1233 | `0x63e846` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1234 | `0x63e846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1235 | `0x63e846` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x63e849` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1237 | `0x63e849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1238 | `0x63e849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0x63e84c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1240 | `0x63e852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1241 | `0x63e852` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1242 | `0x63e859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1243 | `0x63e859` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1244 | `0x63e860` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1245 | `0x63e860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x63e860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x63e866` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 1248 | `0x63e866` | **CBRANCH** | `` | `(ram, 0x63e897, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1249 | `0x63e86b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 1250 | `0x63e86b` | **CBRANCH** | `` | `(ram, 0x63e897, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1251 | `0x63e871` | **FLOAT_MULT** | `(unique, 0x10000544, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1252 | `0x63e87f` | **FLOAT_MULT** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1253 | `0x63e88d` | **FLOAT_MULT** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1254 | `0x63e897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x63e897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x63e897` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1257 | `0x63e899` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 1258 | `0x63e899` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x63e899` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000069e, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x63e899` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x63e899` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x63e899` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x63e899` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x63e899` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x63e899` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x63e899` | **COPY** | `(unique, 0x1000069e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1267 | `0x63e8a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1268 | `0x63e8a7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1269 | `0x63e8af` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1270 | `0x63e8b5` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1271 | `0x63e8b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1272 | `0x63e8b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x63e8b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1274 | `0x63e8c0` | **CALL** | `` | `(ram, 0x649450, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1275 | `0x63e8c0` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1276 | `0x63e8c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1277 | `0x63e8c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1278 | `0x63e8c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1279 | `0x63e8c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1280 | `0x63e8c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1281 | `0x63e8c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 1282 | `0x63e8c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1283 | `0x63e8c5` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 1284 | `0x63e8cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1285 | `0x63e8cd` | **CBRANCH** | `` | `(ram, 0x63e903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1286 | `0x63e8cd` | **COPY** | `(unique, 0x1000072a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1287 | `0x63e8cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 1288 | `0x63e8cf` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x63e8cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000069a, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x63e8cf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x63e8cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x63e8cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x63e8cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x63e8cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x63e8cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x63e8cf` | **COPY** | `(unique, 0x1000069a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1297 | `0x63e8d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1298 | `0x63e8d6` | **CBRANCH** | `` | `(ram, 0x63e903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1299 | `0x63e8dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc15, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1300 | `0x63e8df` | **CBRANCH** | `` | `(ram, 0x63e903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1301 | `0x63e8ee` | **COPY** | `(ram, 0xc0bc15, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1302 | `0x63e8f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100005e4, 4), (const, 0x0,...` | Direct function call |
| 1303 | `0x63e8f5` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x63e8f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x63e8f5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x63e8f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x63e8f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1308 | `0x63e8f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1309 | `0x63e8f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x63e8f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x63e8f5` | **COPY** | `(unique, 0x100005e4, 4)` | `(const, 0x86ea90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1312 | `0x63e8fb` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 1313 | `0x63e8fb` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x63e8fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1315 | `0x63e8fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x63e8fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x63e8fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x63e8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x63e8fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1320 | `0x63e8fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1321 | `0x63e903` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1...` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x63e903` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000072a, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 1323 | `0x63e903` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1324 | `0x63e903` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1325 | `0x63e903` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1326 | `0x63e903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1327 | `0x63e903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1328 | `0x63e903` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1329 | `0x63e905` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 1330 | `0x63e905` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x63e905` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1332 | `0x63e905` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1333 | `0x63e905` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x63e905` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x63e905` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x63e905` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x63e905` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1338 | `0x63e911` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1339 | `0x63e913` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1340 | `0x63e91b` | **CBRANCH** | `` | `(ram, 0x63e941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1341 | `0x63e91d` | **INT_ADD** | `(unique, 0x1000072e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1342 | `0x63e91d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1343 | `0x63e91d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x63e922` | **INT_ADD** | `(unique, 0x10000732, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1345 | `0x63e922` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1346 | `0x63e922` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000732, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1347 | `0x63e925` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1348 | `0x63e928` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 1349 | `0x63e92f` | **INT_ADD** | `(unique, 0x10000736, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1350 | `0x63e92f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1351 | `0x63e92f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000736, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x63e933` | **INT_ADD** | `(unique, 0x1000073a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1353 | `0x63e933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1354 | `0x63e933` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x63e93a` | **CALL** | `` | `(ram, 0x647fe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1356 | `0x63e93a` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x63e93a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x63e93a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x63e93a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x63e93a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1361 | `0x63e93a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1362 | `0x63e93a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x63e93a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x829, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1364 | `0x63e93f` | **BRANCH** | `` | `(ram, 0x63e943, 1)` | Unconditional jump to target address |
| | | | | | |
| 1365 | `0x63e947` | **MULTIEQUAL** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1), (ram, 0xc0bc15, 1...` | SSA phi-node: merge values from multiple contro... |
| 1366 | `0x63e947` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100006f6, 4), (unique, 0x100006fa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1367 | `0x63e947` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1368 | `0x63e947` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1369 | `0x63e947` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1370 | `0x63e947` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x63e947` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x63e947` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1373 | `0x63e954` | **CALL** | `` | `(ram, 0x4017ee, 8)` | Direct function call |
| 1374 | `0x63e954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1375 | `0x63e954` | **INDIRECT** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1376 | `0x63e954` | **COPY** | `(ram, 0xc0bc15, 1)` | `(ram, 0xc0bc15, 1)` | Direct copy/assignment of a value |
| 1377 | `0x63e954` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1378 | `0x63e954` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1379 | `0x63e954` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1380 | `0x63e954` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x63e954` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1382 | `0x63e954` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1383 | `0x63e954` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x63e954` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |