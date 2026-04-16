_Part 2 of 2_ | [Previous part](pcode.md)

---

| 671 | `0x71c999` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x71c9a2` | **FLOAT_MULT** | `(unique, 0x1000068c, 4)` | `(unique, 0x10000646, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 673 | `0x71c9af` | **PTRSUB** | `(unique, 0x1000098e, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x71c9af` | **INT_MULT** | `(unique, 0x10000a7f, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 675 | `0x71c9af` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000098e, 4), (unique, 0x10000a7f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x71c9b5` | **FLOAT_MULT** | `(unique, 0x10000694, 4)` | `(unique, 0x17200, 4), (unique, 0x1000068c, 4)` | Floating-point multiplication |
| | | | | | |
| 677 | `0x71c9bd` | **FLOAT_MULT** | `(unique, 0x1000069c, 4)` | `(unique, 0x17200, 4), (unique, 0x1000068c, 4)` | Floating-point multiplication |
| | | | | | |
| 678 | `0x71c9c8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000069c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x71c9d3` | **FLOAT_MULT** | `(unique, 0x100006a8, 4)` | `(unique, 0x17200, 4), (unique, 0x1000068c, 4)` | Floating-point multiplication |
| | | | | | |
| 680 | `0x71c9d5` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100006a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x71c9e0` | **FLOAT_MULT** | `(unique, 0x10000748, 4)` | `(unique, 0x10000674, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 682 | `0x71c9ea` | **FLOAT_MULT** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (unique, 0x10000748, 4)` | Floating-point multiplication |
| | | | | | |
| 683 | `0x71c9f0` | **FLOAT_MULT** | `(unique, 0x10000730, 4)` | `(unique, 0x17200, 4), (unique, 0x10000748, 4)` | Floating-point multiplication |
| | | | | | |
| 684 | `0x71c9f2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x71c9fd` | **FLOAT_MULT** | `(unique, 0x1000073c, 4)` | `(unique, 0x17200, 4), (unique, 0x10000748, 4)` | Floating-point multiplication |
| | | | | | |
| 686 | `0x71c9ff` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000073c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x71ca06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 688 | `0x71ca06` | **FLOAT_ADD** | `(unique, 0x1000070c, 4)` | `(unique, 0x10000724, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 689 | `0x71ca11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x71ca11` | **FLOAT_ADD** | `(unique, 0x1000077c, 4)` | `(unique, 0x10000730, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 691 | `0x71ca11` | **PTRSUB** | `(unique, 0x10000a8f, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x71ca11` | **INT_MULT** | `(unique, 0x10000ae3, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 693 | `0x71ca11` | **INT_ADD** | `(unique, 0x10000ae7, 4)` | `(unique, 0x10000ae3, 4), (const, 0x1, 4)` | Integer addition |
| 694 | `0x71ca11` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8f, 4), (unique, 0x10000ae7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x71ca14` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000077c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x71ca22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x71ca22` | **FLOAT_ADD** | `(unique, 0x10000788, 4)` | `(unique, 0x1000073c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 698 | `0x71ca22` | **PTRSUB** | `(unique, 0x10000a9f, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x71ca22` | **INT_MULT** | `(unique, 0x10000aef, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 700 | `0x71ca22` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(unique, 0x10000aef, 4), (const, 0x2, 4)` | Integer addition |
| 701 | `0x71ca22` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9f, 4), (unique, 0x10000af3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x71ca2c` | **FLOAT_ADD** | `(unique, 0x100006f0, 4)` | `(unique, 0x1000070c, 4), (unique, 0x10000694, 4)` | Floating-point addition |
| | | | | | |
| 703 | `0x71ca2e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100006f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x71ca40` | **FLOAT_ADD** | `(unique, 0x10000794, 4)` | `(unique, 0x1000077c, 4), (unique, 0x1000069c, 4)` | Floating-point addition |
| | | | | | |
| 705 | `0x71ca47` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000794, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x71ca55` | **FLOAT_ADD** | `(unique, 0x100007a0, 4)` | `(unique, 0x10000788, 4), (unique, 0x100006a8, 4)` | Floating-point addition |
| | | | | | |
| 707 | `0x71ca5c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100007a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x71ca67` | **FLOAT_MULT** | `(unique, 0x100007ac, 4)` | `(unique, 0x17200, 4), (unique, 0x10000646, 4)` | Floating-point multiplication |
| | | | | | |
| 709 | `0x71ca6b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100007ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x71ca76` | **FLOAT_MULT** | `(unique, 0x100007b8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000646, 4)` | Floating-point multiplication |
| | | | | | |
| 711 | `0x71ca7a` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100007b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x71ca85` | **FLOAT_MULT** | `(unique, 0x100007c4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000646, 4)` | Floating-point multiplication |
| | | | | | |
| 713 | `0x71ca89` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100007c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0x71ca94` | **FLOAT_MULT** | `(unique, 0x100007d0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000674, 4)` | Floating-point multiplication |
| | | | | | |
| 715 | `0x71ca98` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100007d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x71caa3` | **FLOAT_MULT** | `(unique, 0x100007dc, 4)` | `(unique, 0x17200, 4), (unique, 0x10000674, 4)` | Floating-point multiplication |
| | | | | | |
| 717 | `0x71caa7` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100007dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 718 | `0x71cab2` | **FLOAT_MULT** | `(unique, 0x100007e8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000674, 4)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x71cab6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100007e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x71cae4` | **INT_ADD** | `(unique, 0x10000bf7, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 721 | `0x71cae4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000bf7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x71cae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 723 | `0x71caeb` | **INT_ADD** | `(unique, 0x10000bfb, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 724 | `0x71caeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x71caeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bfb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x71caf1` | **INT_ADD** | `(unique, 0x10000bff, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 727 | `0x71caf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 728 | `0x71caf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x71cb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 730 | `0x71cb44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 731 | `0x71cb44` | **PTRSUB** | `(unique, 0x10000aaf, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 732 | `0x71cb44` | **INT_MULT** | `(unique, 0x10000afb, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 733 | `0x71cb44` | **INT_ADD** | `(unique, 0x10000aff, 4)` | `(unique, 0x10000afb, 4), (const, 0x1, 4)` | Integer addition |
| 734 | `0x71cb44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000aaf, 4), (unique, 0x10000aff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x71cb47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x71cb47` | **PTRSUB** | `(unique, 0x10000abf, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x71cb47` | **INT_MULT** | `(unique, 0x10000b07, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| 738 | `0x71cb47` | **INT_ADD** | `(unique, 0x10000b0b, 4)` | `(unique, 0x10000b07, 4), (const, 0x2, 4)` | Integer addition |
| 739 | `0x71cb47` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000abf, 4), (unique, 0x10000b0b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 740 | `0x71cb52` | **CALL** | `` | `(ram, 0x71b620, 8), (const, 0x2, 4), (unique, 0x17200, 4)...` | Direct function call |
| 741 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x71cb52` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x71cb52` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x71cb52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x71cb52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x71cb52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x71cb64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 781 | `0x71cb64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 782 | `0x71cb64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 783 | `0x71cb64` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |