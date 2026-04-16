_Part 2 of 5_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 652 | `0x14a33b5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 653 | `0x14a33b5` | **INT_ADD** | `(unique, 0x10000aea, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 654 | `0x14a33b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 655 | `0x14a33b5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 656 | `0x14a33b5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x14a33c2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 658 | `0x14a365e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 659 | `0x14a3663` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 660 | `0x14a3666` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 661 | `0x14a3668` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 662 | `0x14a3668` | **INT_2COMP** | `(unique, 0x100000fb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 663 | `0x14a366a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000fb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 664 | `0x14a3670` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 665 | `0x14a3688` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 666 | `0x14a368b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 667 | `0x14a3697` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 668 | `0x14a3697` | **INT_ADD** | `(unique, 0x10000aee, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 669 | `0x14a3697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 670 | `0x14a3697` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x14a36aa` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 672 | `0x14a36ad` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 673 | `0x14a36b0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 674 | `0x14a36b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 675 | `0x14a36b9` | **INT_ADD** | `(unique, 0x10000af2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 676 | `0x14a36b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 677 | `0x14a36b9` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 678 | `0x14a36b9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000af2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x14a36cc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 680 | `0x14a36cf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 681 | `0x14a36d2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 682 | `0x14a36db` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 683 | `0x14a36db` | **INT_ADD** | `(unique, 0x10000af6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 684 | `0x14a36db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 685 | `0x14a36db` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 686 | `0x14a36db` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000af6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x14a36ee` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 688 | `0x14a36f1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 689 | `0x14a36f4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 690 | `0x14a36fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 691 | `0x14a36fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000048a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 692 | `0x14a36fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000afa, 4)` | Load value from memory address |
| 693 | `0x14a36fd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 694 | `0x14a36fd` | **PTRSUB** | `(unique, 0x1000048a, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 695 | `0x14a36fd` | **CAST** | `(unique, 0x10000afa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x14a3710` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 697 | `0x14a3713` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 698 | `0x14a3716` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 699 | `0x14a371f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 700 | `0x14a371f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 701 | `0x14a371f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000afe, 4)` | Load value from memory address |
| 702 | `0x14a371f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 703 | `0x14a371f` | **PTRSUB** | `(unique, 0x1000050a, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 704 | `0x14a371f` | **CAST** | `(unique, 0x10000afe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x14a3732` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 706 | `0x14a3735` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 707 | `0x14a3738` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 708 | `0x14a3741` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 709 | `0x14a3741` | **INT_ADD** | `(unique, 0x10000b02, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 710 | `0x14a3741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 711 | `0x14a3741` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 712 | `0x14a3741` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x14a3754` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 714 | `0x14a3757` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 715 | `0x14a375a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 716 | `0x14a3763` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 717 | `0x14a3763` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 718 | `0x14a3763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b06, 4)` | Load value from memory address |
| 719 | `0x14a3763` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 720 | `0x14a3763` | **PTRSUB** | `(unique, 0x1000058a, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x14a3763` | **CAST** | `(unique, 0x10000b06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x14a3773` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 723 | `0x14a3778` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 724 | `0x14a377e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 725 | `0x14a3780` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 726 | `0x14a3784` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 727 | `0x14a3792` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 728 | `0x14a3795` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 729 | `0x14a379e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 730 | `0x14a379e` | **INT_ADD** | `(unique, 0x10000b0a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 731 | `0x14a379e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 732 | `0x14a379e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 733 | `0x14a379e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x14a37ae` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 735 | `0x14a37c7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 736 | `0x14a37cc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 737 | `0x14a37cf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x14a37d1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 739 | `0x14a37d1` | **INT_2COMP** | `(unique, 0x1000010b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 740 | `0x14a37d3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000010b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 741 | `0x14a37d9` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 742 | `0x14a37f1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 743 | `0x14a37f4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 744 | `0x14a3800` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 745 | `0x14a3800` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 746 | `0x14a3800` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 747 | `0x14a3800` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x14a3813` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 749 | `0x14a3816` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 750 | `0x14a3819` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 751 | `0x14a3822` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 752 | `0x14a3822` | **INT_ADD** | `(unique, 0x10000b12, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 753 | `0x14a3822` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 754 | `0x14a3822` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 755 | `0x14a3822` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x14a3835` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 757 | `0x14a3838` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 758 | `0x14a383b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 759 | `0x14a3844` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 760 | `0x14a3844` | **INT_ADD** | `(unique, 0x10000b16, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 761 | `0x14a3844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 762 | `0x14a3844` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 763 | `0x14a3844` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 764 | `0x14a3857` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 765 | `0x14a385a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 766 | `0x14a385d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 767 | `0x14a3866` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 768 | `0x14a3866` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000466, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 769 | `0x14a3866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b1a, 4)` | Load value from memory address |
| 770 | `0x14a3866` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 771 | `0x14a3866` | **PTRSUB** | `(unique, 0x10000466, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 772 | `0x14a3866` | **CAST** | `(unique, 0x10000b1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x14a3879` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 774 | `0x14a387c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 775 | `0x14a387f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 776 | `0x14a3888` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 777 | `0x14a3888` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 778 | `0x14a3888` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b1e, 4)` | Load value from memory address |
| 779 | `0x14a3888` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 780 | `0x14a3888` | **PTRSUB** | `(unique, 0x100004e6, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 781 | `0x14a3888` | **CAST** | `(unique, 0x10000b1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x14a389b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 783 | `0x14a389e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 784 | `0x14a38a1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 785 | `0x14a38aa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 786 | `0x14a38aa` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 787 | `0x14a38aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 788 | `0x14a38aa` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 789 | `0x14a38aa` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x14a38bd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 791 | `0x14a38c0` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 792 | `0x14a38c3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 793 | `0x14a38cc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 794 | `0x14a38cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000566, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 795 | `0x14a38cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b26, 4)` | Load value from memory address |
| 796 | `0x14a38cc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 797 | `0x14a38cc` | **PTRSUB** | `(unique, 0x10000566, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 798 | `0x14a38cc` | **CAST** | `(unique, 0x10000b26, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x14a38dc` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 800 | `0x14a38e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 801 | `0x14a38e6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 802 | `0x14a38e8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 803 | `0x14a38ec` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 804 | `0x14a38fa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 805 | `0x14a38fd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 806 | `0x14a3906` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 807 | `0x14a3906` | **INT_ADD** | `(unique, 0x10000b2a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 808 | `0x14a3906` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 809 | `0x14a3906` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 810 | `0x14a3906` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x14a3916` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 812 | `0x14a3bea` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 813 | `0x14a3bef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 814 | `0x14a3bf2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 815 | `0x14a3bf4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 816 | `0x14a3bf4` | **INT_2COMP** | `(unique, 0x1000013b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 817 | `0x14a3bf6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000013b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 818 | `0x14a3bfb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 819 | `0x14a3c13` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 820 | `0x14a3c16` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 821 | `0x14a3c22` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 822 | `0x14a3c22` | **INT_ADD** | `(unique, 0x10000b2e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 823 | `0x14a3c22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 824 | `0x14a3c22` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x14a3c35` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 826 | `0x14a3c38` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 827 | `0x14a3c3b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 828 | `0x14a3c44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 829 | `0x14a3c44` | **INT_ADD** | `(unique, 0x10000b32, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 830 | `0x14a3c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 831 | `0x14a3c44` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 832 | `0x14a3c44` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x14a3c57` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 834 | `0x14a3c5a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 835 | `0x14a3c5d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 836 | `0x14a3c66` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 837 | `0x14a3c66` | **INT_ADD** | `(unique, 0x10000b36, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 838 | `0x14a3c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 839 | `0x14a3c66` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 840 | `0x14a3c66` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x14a3c79` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 842 | `0x14a3c7c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 843 | `0x14a3c7f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 844 | `0x14a3c88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 845 | `0x14a3c88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000486, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 846 | `0x14a3c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b3a, 4)` | Load value from memory address |
| 847 | `0x14a3c88` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 848 | `0x14a3c88` | **PTRSUB** | `(unique, 0x10000486, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 849 | `0x14a3c88` | **CAST** | `(unique, 0x10000b3a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x14a3c9b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 851 | `0x14a3c9e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 852 | `0x14a3ca1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 853 | `0x14a3caa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 854 | `0x14a3caa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000506, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 855 | `0x14a3caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b3e, 4)` | Load value from memory address |
| 856 | `0x14a3caa` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 857 | `0x14a3caa` | **PTRSUB** | `(unique, 0x10000506, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 858 | `0x14a3caa` | **CAST** | `(unique, 0x10000b3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x14a3cbd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 860 | `0x14a3cc0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 861 | `0x14a3cc3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 862 | `0x14a3ccc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 863 | `0x14a3ccc` | **INT_ADD** | `(unique, 0x10000b42, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 864 | `0x14a3ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 865 | `0x14a3ccc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 866 | `0x14a3ccc` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x14a3cdf` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 868 | `0x14a3ce2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 869 | `0x14a3ce5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 870 | `0x14a3cee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 871 | `0x14a3cee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000586, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 872 | `0x14a3cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b46, 4)` | Load value from memory address |
| 873 | `0x14a3cee` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 874 | `0x14a3cee` | **PTRSUB** | `(unique, 0x10000586, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x14a3cee` | **CAST** | `(unique, 0x10000b46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x14a3cfe` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 877 | `0x14a3d03` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 878 | `0x14a3d09` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 879 | `0x14a3d0b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 880 | `0x14a3d0f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 881 | `0x14a3d1d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 882 | `0x14a3d20` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 883 | `0x14a3d29` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 884 | `0x14a3d29` | **INT_ADD** | `(unique, 0x10000b4a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 885 | `0x14a3d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 886 | `0x14a3d29` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 887 | `0x14a3d29` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x14a3d39` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 889 | `0x14a3d52` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 890 | `0x14a3d57` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 891 | `0x14a3d5a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 892 | `0x14a3d5c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 893 | `0x14a3d5c` | **INT_2COMP** | `(unique, 0x1000014b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 894 | `0x14a3d5e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 895 | `0x14a3d64` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 896 | `0x14a3d7c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 897 | `0x14a3d7f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 898 | `0x14a3d8b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 899 | `0x14a3d8b` | **INT_ADD** | `(unique, 0x10000b4e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 900 | `0x14a3d8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 901 | `0x14a3d8b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x14a3d9e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 903 | `0x14a3da1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 904 | `0x14a3da4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 905 | `0x14a3dad` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 906 | `0x14a3dad` | **INT_ADD** | `(unique, 0x10000b52, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 907 | `0x14a3dad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 908 | `0x14a3dad` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 909 | `0x14a3dad` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x14a3dc0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 911 | `0x14a3dc3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 912 | `0x14a3dc6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 913 | `0x14a3dcf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 914 | `0x14a3dcf` | **INT_ADD** | `(unique, 0x10000b56, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 915 | `0x14a3dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 916 | `0x14a3dcf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 917 | `0x14a3dcf` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x14a3de2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 919 | `0x14a3de5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 920 | `0x14a3de8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 921 | `0x14a3df1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 922 | `0x14a3df1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 923 | `0x14a3df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b5a, 4)` | Load value from memory address |
| 924 | `0x14a3df1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 925 | `0x14a3df1` | **PTRSUB** | `(unique, 0x1000046a, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 926 | `0x14a3df1` | **CAST** | `(unique, 0x10000b5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x14a3e04` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 928 | `0x14a3e07` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 929 | `0x14a3e0a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 930 | `0x14a3e13` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 931 | `0x14a3e13` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 932 | `0x14a3e13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b5e, 4)` | Load value from memory address |
| 933 | `0x14a3e13` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 934 | `0x14a3e13` | **PTRSUB** | `(unique, 0x100004ea, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 935 | `0x14a3e13` | **CAST** | `(unique, 0x10000b5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x14a3e26` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 937 | `0x14a3e29` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 938 | `0x14a3e2c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 939 | `0x14a3e35` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 940 | `0x14a3e35` | **INT_ADD** | `(unique, 0x10000b62, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 941 | `0x14a3e35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 942 | `0x14a3e35` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 943 | `0x14a3e35` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 944 | `0x14a3e48` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 945 | `0x14a3e4b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 946 | `0x14a3e4e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 947 | `0x14a3e57` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 948 | `0x14a3e57` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000056a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 949 | `0x14a3e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b66, 4)` | Load value from memory address |
| 950 | `0x14a3e57` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 951 | `0x14a3e57` | **PTRSUB** | `(unique, 0x1000056a, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 952 | `0x14a3e57` | **CAST** | `(unique, 0x10000b66, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x14a3e67` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 954 | `0x14a3e6c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 955 | `0x14a3e72` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 956 | `0x14a3e74` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 957 | `0x14a3e78` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 958 | `0x14a3e86` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 959 | `0x14a3e89` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 960 | `0x14a3e92` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 961 | `0x14a3e92` | **INT_ADD** | `(unique, 0x10000b6a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 962 | `0x14a3e92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 963 | `0x14a3e92` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 964 | `0x14a3e92` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x14a3ea2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 966 | `0x14a4177` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 967 | `0x14a417c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 968 | `0x14a417f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 969 | `0x14a4181` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 970 | `0x14a4181` | **INT_2COMP** | `(unique, 0x1000017b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 971 | `0x14a4183` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000017b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 972 | `0x14a4189` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 973 | `0x14a41a1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 974 | `0x14a41a4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Bitwise exclusive OR |
| | | | | | |
| 975 | `0x14a41b0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 976 | `0x14a41b0` | **INT_ADD** | `(unique, 0x10000b6e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 977 | `0x14a41b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 978 | `0x14a41b0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 979 | `0x14a41c3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 980 | `0x14a41c6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 981 | `0x14a41c9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 982 | `0x14a41d2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 983 | `0x14a41d2` | **INT_ADD** | `(unique, 0x10000b72, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 984 | `0x14a41d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 985 | `0x14a41d2` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 986 | `0x14a41d2` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x14a41e5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 988 | `0x14a41e8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise exclusive OR |
| | | | | | |
| 989 | `0x14a41eb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 990 | `0x14a41f4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 991 | `0x14a41f4` | **INT_ADD** | `(unique, 0x10000b76, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 992 | `0x14a41f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 993 | `0x14a41f4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 994 | `0x14a41f4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x14a4207` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 996 | `0x14a420a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 997 | `0x14a420d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 998 | `0x14a4216` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 999 | `0x14a4216` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000482, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1000 | `0x14a4216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7a, 4)` | Load value from memory address |
| 1001 | `0x14a4216` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1002 | `0x14a4216` | **PTRSUB** | `(unique, 0x10000482, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1003 | `0x14a4216` | **CAST** | `(unique, 0x10000b7a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x14a4229` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1005 | `0x14a422c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1006 | `0x14a422f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1007 | `0x14a4238` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1008 | `0x14a4238` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000502, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1009 | `0x14a4238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7e, 4)` | Load value from memory address |
| 1010 | `0x14a4238` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1011 | `0x14a4238` | **PTRSUB** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1012 | `0x14a4238` | **CAST** | `(unique, 0x10000b7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x14a424b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1014 | `0x14a424e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1015 | `0x14a4251` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1016 | `0x14a425a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1017 | `0x14a425a` | **INT_ADD** | `(unique, 0x10000b82, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1018 | `0x14a425a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1019 | `0x14a425a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1020 | `0x14a425a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1021 | `0x14a426d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1022 | `0x14a4270` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1023 | `0x14a4273` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1024 | `0x14a427c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1025 | `0x14a427c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000582, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1026 | `0x14a427c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b86, 4)` | Load value from memory address |
| 1027 | `0x14a427c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1028 | `0x14a427c` | **PTRSUB** | `(unique, 0x10000582, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1029 | `0x14a427c` | **CAST** | `(unique, 0x10000b86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x14a428c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1031 | `0x14a4291` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1032 | `0x14a4296` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1033 | `0x14a4298` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1034 | `0x14a429c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1035 | `0x14a42aa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1036 | `0x14a42ad` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1037 | `0x14a42b6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1038 | `0x14a42b6` | **INT_ADD** | `(unique, 0x10000b8a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1039 | `0x14a42b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1040 | `0x14a42b6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1041 | `0x14a42b6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x14a42c6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1043 | `0x14a42df` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1044 | `0x14a42e4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1045 | `0x14a42e7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1046 | `0x14a42e9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1047 | `0x14a42e9` | **INT_2COMP** | `(unique, 0x1000018b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1048 | `0x14a42eb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000018b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1049 | `0x14a42f0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1050 | `0x14a4308` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1051 | `0x14a430b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1052 | `0x14a4317` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1053 | `0x14a4317` | **INT_ADD** | `(unique, 0x10000b8e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1054 | `0x14a4317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1055 | `0x14a4317` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x14a432a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1057 | `0x14a432d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1058 | `0x14a4330` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1059 | `0x14a4339` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1060 | `0x14a4339` | **INT_ADD** | `(unique, 0x10000b92, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1061 | `0x14a4339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1062 | `0x14a4339` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1063 | `0x14a4339` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x14a434c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1065 | `0x14a434f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1066 | `0x14a4352` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1067 | `0x14a435b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1068 | `0x14a435b` | **INT_ADD** | `(unique, 0x10000b96, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1069 | `0x14a435b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1070 | `0x14a435b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1071 | `0x14a435b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1072 | `0x14a436e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1073 | `0x14a4371` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1074 | `0x14a4374` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1075 | `0x14a437d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1076 | `0x14a437d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1077 | `0x14a437d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9a, 4)` | Load value from memory address |
| 1078 | `0x14a437d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1079 | `0x14a437d` | **PTRSUB** | `(unique, 0x1000046e, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1080 | `0x14a437d` | **CAST** | `(unique, 0x10000b9a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x14a4390` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1082 | `0x14a4393` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1083 | `0x14a4396` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1084 | `0x14a439f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1085 | `0x14a439f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1086 | `0x14a439f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9e, 4)` | Load value from memory address |
| 1087 | `0x14a439f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1088 | `0x14a439f` | **PTRSUB** | `(unique, 0x100004ee, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1089 | `0x14a439f` | **CAST** | `(unique, 0x10000b9e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1090 | `0x14a43b2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1091 | `0x14a43b5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1092 | `0x14a43b8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1093 | `0x14a43c1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1094 | `0x14a43c1` | **INT_ADD** | `(unique, 0x10000ba2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1095 | `0x14a43c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1096 | `0x14a43c1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1097 | `0x14a43c1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ba2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x14a43d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1099 | `0x14a43d7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1100 | `0x14a43da` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1101 | `0x14a43e3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1102 | `0x14a43e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000056e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1103 | `0x14a43e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ba6, 4)` | Load value from memory address |
| 1104 | `0x14a43e3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1105 | `0x14a43e3` | **PTRSUB** | `(unique, 0x1000056e, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1106 | `0x14a43e3` | **CAST** | `(unique, 0x10000ba6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x14a43f3` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1108 | `0x14a43f8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1109 | `0x14a43fe` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1110 | `0x14a4400` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1111 | `0x14a4404` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1112 | `0x14a4412` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1113 | `0x14a4415` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1114 | `0x14a441e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1115 | `0x14a441e` | **INT_ADD** | `(unique, 0x10000baa, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1116 | `0x14a441e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1117 | `0x14a441e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1118 | `0x14a441e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000baa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x14a442e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1120 | `0x14a4703` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1121 | `0x14a4708` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1122 | `0x14a470b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1123 | `0x14a470d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1124 | `0x14a470d` | **INT_2COMP** | `(unique, 0x100001bb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1125 | `0x14a470f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001bb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1126 | `0x14a4715` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1127 | `0x14a472d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1128 | `0x14a4730` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1129 | `0x14a473c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1130 | `0x14a473c` | **INT_ADD** | `(unique, 0x10000bae, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1131 | `0x14a473c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1132 | `0x14a473c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x14a474f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1134 | `0x14a4752` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1135 | `0x14a4755` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1136 | `0x14a475e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1137 | `0x14a475e` | **INT_ADD** | `(unique, 0x10000bb2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1138 | `0x14a475e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1139 | `0x14a475e` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1140 | `0x14a475e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x14a4771` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1142 | `0x14a4774` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1143 | `0x14a4777` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1144 | `0x14a4780` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1145 | `0x14a4780` | **INT_ADD** | `(unique, 0x10000bb6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1146 | `0x14a4780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1147 | `0x14a4780` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1148 | `0x14a4780` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x14a4793` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1150 | `0x14a4796` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1151 | `0x14a4799` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1152 | `0x14a47a2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1153 | `0x14a47a2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000047e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1154 | `0x14a47a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bba, 4)` | Load value from memory address |
| 1155 | `0x14a47a2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1156 | `0x14a47a2` | **PTRSUB** | `(unique, 0x1000047e, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1157 | `0x14a47a2` | **CAST** | `(unique, 0x10000bba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x14a47b5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1159 | `0x14a47b8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1160 | `0x14a47bb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1161 | `0x14a47c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1162 | `0x14a47c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1163 | `0x14a47c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbe, 4)` | Load value from memory address |
| 1164 | `0x14a47c4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1165 | `0x14a47c4` | **PTRSUB** | `(unique, 0x100004fe, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1166 | `0x14a47c4` | **CAST** | `(unique, 0x10000bbe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x14a47d7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1168 | `0x14a47da` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1169 | `0x14a47dd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1170 | `0x14a47e6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1171 | `0x14a47e6` | **INT_ADD** | `(unique, 0x10000bc2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1172 | `0x14a47e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1173 | `0x14a47e6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1174 | `0x14a47e6` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1175 | `0x14a47f9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1176 | `0x14a47fc` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1177 | `0x14a47ff` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1178 | `0x14a4808` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1179 | `0x14a4808` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1180 | `0x14a4808` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc6, 4)` | Load value from memory address |
| 1181 | `0x14a4808` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1182 | `0x14a4808` | **PTRSUB** | `(unique, 0x1000057e, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1183 | `0x14a4808` | **CAST** | `(unique, 0x10000bc6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x14a4818` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1185 | `0x14a481d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1186 | `0x14a4823` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1187 | `0x14a4825` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1188 | `0x14a4829` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1189 | `0x14a4837` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1190 | `0x14a483a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1191 | `0x14a4843` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1192 | `0x14a4843` | **INT_ADD** | `(unique, 0x10000bca, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1193 | `0x14a4843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1194 | `0x14a4843` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1195 | `0x14a4843` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1196 | `0x14a4853` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1197 | `0x14a486c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1198 | `0x14a4871` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1199 | `0x14a4874` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1200 | `0x14a4876` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1201 | `0x14a4876` | **INT_2COMP** | `(unique, 0x100001cb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1202 | `0x14a4878` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001cb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1203 | `0x14a487e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1204 | `0x14a4896` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1205 | `0x14a4899` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1206 | `0x14a48a5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1207 | `0x14a48a5` | **INT_ADD** | `(unique, 0x10000bce, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1208 | `0x14a48a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1209 | `0x14a48a5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1210 | `0x14a48b8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1211 | `0x14a48bb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1212 | `0x14a48be` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1213 | `0x14a48c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1214 | `0x14a48c7` | **INT_ADD** | `(unique, 0x10000bd2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1215 | `0x14a48c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1216 | `0x14a48c7` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1217 | `0x14a48c7` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1218 | `0x14a48da` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1219 | `0x14a48dd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1220 | `0x14a48e0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1221 | `0x14a48e9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1222 | `0x14a48e9` | **INT_ADD** | `(unique, 0x10000bd6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1223 | `0x14a48e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1224 | `0x14a48e9` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1225 | `0x14a48e9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x14a48fc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1227 | `0x14a48ff` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1228 | `0x14a4902` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1229 | `0x14a490b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1230 | `0x14a490b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000472, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1231 | `0x14a490b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bda, 4)` | Load value from memory address |
| 1232 | `0x14a490b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1233 | `0x14a490b` | **PTRSUB** | `(unique, 0x10000472, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1234 | `0x14a490b` | **CAST** | `(unique, 0x10000bda, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1235 | `0x14a491e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1236 | `0x14a4921` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1237 | `0x14a4924` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1238 | `0x14a492d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1239 | `0x14a492d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1240 | `0x14a492d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bde, 4)` | Load value from memory address |
| 1241 | `0x14a492d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1242 | `0x14a492d` | **PTRSUB** | `(unique, 0x100004f2, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1243 | `0x14a492d` | **CAST** | `(unique, 0x10000bde, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x14a4940` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1245 | `0x14a4943` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1246 | `0x14a4946` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1247 | `0x14a494f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1248 | `0x14a494f` | **INT_ADD** | `(unique, 0x10000be2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1249 | `0x14a494f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1250 | `0x14a494f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1251 | `0x14a494f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000be2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0x14a4962` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1253 | `0x14a4965` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1254 | `0x14a4968` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1255 | `0x14a4971` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1256 | `0x14a4971` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000572, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1257 | `0x14a4971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be6, 4)` | Load value from memory address |
| 1258 | `0x14a4971` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1259 | `0x14a4971` | **PTRSUB** | `(unique, 0x10000572, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1260 | `0x14a4971` | **CAST** | `(unique, 0x10000be6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1261 | `0x14a4981` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1262 | `0x14a4986` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1263 | `0x14a498b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1264 | `0x14a498d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1265 | `0x14a4991` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1266 | `0x14a499f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1267 | `0x14a49a2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1268 | `0x14a49ab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1269 | `0x14a49ab` | **INT_ADD** | `(unique, 0x10000bea, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1270 | `0x14a49ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1271 | `0x14a49ab` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1272 | `0x14a49ab` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x14a49bb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1274 | `0x14a4c8f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1275 | `0x14a4c94` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1276 | `0x14a4c97` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1277 | `0x14a4c99` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1278 | `0x14a4c99` | **INT_2COMP** | `(unique, 0x100001fb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1279 | `0x14a4c9b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001fb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1280 | `0x14a4ca0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1281 | `0x14a4cb8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1282 | `0x14a4cbb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1283 | `0x14a4cc7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1284 | `0x14a4cc7` | **INT_ADD** | `(unique, 0x10000bee, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1285 | `0x14a4cc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1286 | `0x14a4cc7` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1287 | `0x14a4cda` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1288 | `0x14a4cdd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1289 | `0x14a4ce0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1290 | `0x14a4ce9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1291 | `0x14a4ce9` | **INT_ADD** | `(unique, 0x10000bf2, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1292 | `0x14a4ce9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1293 | `0x14a4ce9` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1294 | `0x14a4ce9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bf2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1295 | `0x14a4cfc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1296 | `0x14a4cff` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1297 | `0x14a4d02` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |

---

[Next part →](pcode_3.md)