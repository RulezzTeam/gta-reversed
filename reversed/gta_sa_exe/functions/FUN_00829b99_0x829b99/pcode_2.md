_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 712 | `0x82a20c` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 713 | `0x82a21b` | **INT_RIGHT** | `(register, 0x1280, 8)` | `(unique, 0x10000863, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 714 | `0x82a21b` | **INT_RIGHT** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 715 | `0x82a21b` | **CAST** | `(unique, 0x10000863, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x82a224` | **INT_AND** | `(unique, 0x10000677, 8)` | `(unique, 0x1000086b, 8), (const, 0x7fffffff00000000, 8)` | Bitwise AND |
| 717 | `0x82a224` | **CAST** | `(unique, 0x1000086b, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x82a22c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x82a231` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x10000675, 1), (unique, 0x10000676, 1)` | Boolean OR |
| 720 | `0x82a231` | **INT_NOTEQUAL** | `(unique, 0x10000675, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 721 | `0x82a231` | **INT_NOTEQUAL** | `(unique, 0x10000676, 1)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 722 | `0x82a234` | **CBRANCH** | `` | `(ram, 0x82a0ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 723 | `0x82a234` | **COPY** | `(unique, 0x10000671, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x82a242` | **COPY** | `(register, 0x1200, 8)` | `(const, 0xfff8000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x82a24e` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x82a253` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 727 | `0x82a25e` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x1288, 8), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 728 | `0x82a25e` | **PIECE** | `(unique, 0x10000a0f, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 729 | `0x82a25e` | **COPY** | `(register, 0x1288, 8)` | `(register, 0x1288, 8)` | Direct copy/assignment of a value |
| 730 | `0x82a25e` | **COPY** | `(register, 0x1280, 8)` | `(unique, 0x100005af, 8)` | Direct copy/assignment of a value |
| 731 | `0x82a25e` | **CAST** | `(unique, 0x100005af, 8)` | `(unique, 0x10000a0f, 8)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x82a268` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 733 | `0x82a26b` | **CBRANCH** | `` | `(ram, 0x82a2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 734 | `0x82a26b` | **COPY** | `(unique, 0x1000077b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 735 | `0x82a26b` | **COPY** | `(unique, 0x1000078b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x82a276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3ff00000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 737 | `0x82a27c` | **CBRANCH** | `` | `(ram, 0x82a38a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x82a282` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xbff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 739 | `0x82a288` | **CBRANCH** | `` | `(ram, 0x82a2ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 740 | `0x82a288` | **COPY** | `(unique, 0x1000077f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 741 | `0x82a288` | **COPY** | `(unique, 0x1000078f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x82a296` | **INT_AND** | `(register, 0x12c0, 8)` | `(unique, 0x10000a28, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 743 | `0x82a296` | **INT_AND** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (register, 0x1288, 8)` | Bitwise AND |
| 744 | `0x82a296` | **CAST** | `(unique, 0x10000a28, 8)` | `(unique, 0x100005af, 8)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x82a29a` | **INT_EQUAL** | `(unique, 0x105200, 1)` | `(register, 0x12c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 746 | `0x82a29a` | **INT_ZEXT** | `(unique, 0x105300, 4)` | `(unique, 0x105200, 1)` | Zero-extend integer to a larger bit-width |
| 747 | `0x82a29a` | **INT_2COMP** | `(register, 0x1240, 4)` | `(unique, 0x105300, 4)` | Two's complement negation (unary minus) |
| 748 | `0x82a29a` | **INT_EQUAL** | `(unique, 0x105500, 1)` | `(register, 0x12c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 749 | `0x82a29a` | **INT_ZEXT** | `(unique, 0x105600, 4)` | `(unique, 0x105500, 1)` | Zero-extend integer to a larger bit-width |
| 750 | `0x82a29a` | **INT_2COMP** | `(register, 0x1244, 4)` | `(unique, 0x105600, 4)` | Two's complement negation (unary minus) |
| 751 | `0x82a29a` | **INT_EQUAL** | `(unique, 0x105800, 1)` | `(register, 0x12c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 752 | `0x82a29a` | **INT_ZEXT** | `(unique, 0x105900, 4)` | `(unique, 0x105800, 1)` | Zero-extend integer to a larger bit-width |
| 753 | `0x82a29a` | **INT_2COMP** | `(register, 0x1248, 4)` | `(unique, 0x105900, 4)` | Two's complement negation (unary minus) |
| 754 | `0x82a29a` | **INT_EQUAL** | `(unique, 0x105b00, 1)` | `(register, 0x12cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 755 | `0x82a29a` | **INT_ZEXT** | `(unique, 0x105c00, 4)` | `(unique, 0x105b00, 1)` | Zero-extend integer to a larger bit-width |
| 756 | `0x82a29a` | **INT_2COMP** | `(register, 0x124c, 4)` | `(unique, 0x105c00, 4)` | Two's complement negation (unary minus) |
| 757 | `0x82a29a` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 758 | `0x82a29a` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 759 | `0x82a29a` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 760 | `0x82a29a` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 761 | `0x82a29a` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x10000733, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 762 | `0x82a29a` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 763 | `0x82a29a` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x1000073b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 764 | `0x82a29a` | **INT_RIGHT** | `(unique, 0x10000733, 8)` | `(register, 0x12c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 765 | `0x82a29a` | **INT_RIGHT** | `(unique, 0x1000073b, 8)` | `(register, 0x12c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 766 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x1240, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 767 | `0x82a29e` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 768 | `0x82a29e` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 769 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x123000, 2)` | `(unique, 0x122e00, 1)` | Zero-extend integer to a larger bit-width |
| 770 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x1240, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 771 | `0x82a29e` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 772 | `0x82a29e` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 773 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x123500, 2)` | `(unique, 0x123300, 1)` | Zero-extend integer to a larger bit-width |
| 774 | `0x82a29e` | **INT_LEFT** | `(unique, 0x123600, 2)` | `(unique, 0x123500, 2), (const, 0x1, 4)` | Left bit shift |
| 775 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x123000, 2), (unique, 0x123600, 2)` | Bitwise OR |
| 776 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x1240, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 777 | `0x82a29e` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 778 | `0x82a29e` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 779 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x123b00, 2)` | `(unique, 0x123900, 1)` | Zero-extend integer to a larger bit-width |
| 780 | `0x82a29e` | **INT_LEFT** | `(unique, 0x123c00, 2)` | `(unique, 0x123b00, 2), (const, 0x2, 4)` | Left bit shift |
| 781 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x123c00, 2)` | Bitwise OR |
| 782 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x1240, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 783 | `0x82a29e` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 784 | `0x82a29e` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 785 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x124100, 2)` | `(unique, 0x123f00, 1)` | Zero-extend integer to a larger bit-width |
| 786 | `0x82a29e` | **INT_LEFT** | `(unique, 0x124200, 2)` | `(unique, 0x124100, 2), (const, 0x3, 4)` | Left bit shift |
| 787 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x124200, 2)` | Bitwise OR |
| 788 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x1240, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 789 | `0x82a29e` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 790 | `0x82a29e` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 791 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x124700, 2)` | `(unique, 0x124500, 1)` | Zero-extend integer to a larger bit-width |
| 792 | `0x82a29e` | **INT_LEFT** | `(unique, 0x124800, 2)` | `(unique, 0x124700, 2), (const, 0x4, 4)` | Left bit shift |
| 793 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x124800, 2)` | Bitwise OR |
| 794 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x1240, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 795 | `0x82a29e` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 796 | `0x82a29e` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 797 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x124d00, 2)` | `(unique, 0x124b00, 1)` | Zero-extend integer to a larger bit-width |
| 798 | `0x82a29e` | **INT_LEFT** | `(unique, 0x124e00, 2)` | `(unique, 0x124d00, 2), (const, 0x5, 4)` | Left bit shift |
| 799 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x124e00, 2)` | Bitwise OR |
| 800 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x1240, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 801 | `0x82a29e` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 802 | `0x82a29e` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 803 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x125300, 2)` | `(unique, 0x125100, 1)` | Zero-extend integer to a larger bit-width |
| 804 | `0x82a29e` | **INT_LEFT** | `(unique, 0x125400, 2)` | `(unique, 0x125300, 2), (const, 0x6, 4)` | Left bit shift |
| 805 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x125400, 2)` | Bitwise OR |
| 806 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x1240, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 807 | `0x82a29e` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 808 | `0x82a29e` | **INT_AND** | `(unique, 0x125700, 1)` | `(unique, 0x125600, 1), (const, 0x1, 1)` | Bitwise AND |
| 809 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x125900, 2)` | `(unique, 0x125700, 1)` | Zero-extend integer to a larger bit-width |
| 810 | `0x82a29e` | **INT_LEFT** | `(unique, 0x125a00, 2)` | `(unique, 0x125900, 2), (const, 0x7, 4)` | Left bit shift |
| 811 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x125a00, 2)` | Bitwise OR |
| 812 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x125b00, 16)` | `(register, 0x1240, 16), (const, 0x47, 4)` | Unsigned (logical) right bit shift |
| 813 | `0x82a29e` | **SUBPIECE** | `(unique, 0x125c00, 1)` | `(unique, 0x125b00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 814 | `0x82a29e` | **INT_AND** | `(unique, 0x125d00, 1)` | `(unique, 0x125c00, 1), (const, 0x1, 1)` | Bitwise AND |
| 815 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x125f00, 2)` | `(unique, 0x125d00, 1)` | Zero-extend integer to a larger bit-width |
| 816 | `0x82a29e` | **INT_LEFT** | `(unique, 0x126000, 2)` | `(unique, 0x125f00, 2), (const, 0x8, 4)` | Left bit shift |
| 817 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x126000, 2)` | Bitwise OR |
| 818 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x126100, 16)` | `(register, 0x1240, 16), (const, 0x4f, 4)` | Unsigned (logical) right bit shift |
| 819 | `0x82a29e` | **SUBPIECE** | `(unique, 0x126200, 1)` | `(unique, 0x126100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 820 | `0x82a29e` | **INT_AND** | `(unique, 0x126300, 1)` | `(unique, 0x126200, 1), (const, 0x1, 1)` | Bitwise AND |
| 821 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x126500, 2)` | `(unique, 0x126300, 1)` | Zero-extend integer to a larger bit-width |
| 822 | `0x82a29e` | **INT_LEFT** | `(unique, 0x126600, 2)` | `(unique, 0x126500, 2), (const, 0x9, 4)` | Left bit shift |
| 823 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x126600, 2)` | Bitwise OR |
| 824 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x126700, 16)` | `(register, 0x1240, 16), (const, 0x57, 4)` | Unsigned (logical) right bit shift |
| 825 | `0x82a29e` | **SUBPIECE** | `(unique, 0x126800, 1)` | `(unique, 0x126700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 826 | `0x82a29e` | **INT_AND** | `(unique, 0x126900, 1)` | `(unique, 0x126800, 1), (const, 0x1, 1)` | Bitwise AND |
| 827 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x126b00, 2)` | `(unique, 0x126900, 1)` | Zero-extend integer to a larger bit-width |
| 828 | `0x82a29e` | **INT_LEFT** | `(unique, 0x126c00, 2)` | `(unique, 0x126b00, 2), (const, 0xa, 4)` | Left bit shift |
| 829 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x126c00, 2)` | Bitwise OR |
| 830 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x126d00, 16)` | `(register, 0x1240, 16), (const, 0x5f, 4)` | Unsigned (logical) right bit shift |
| 831 | `0x82a29e` | **SUBPIECE** | `(unique, 0x126e00, 1)` | `(unique, 0x126d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 832 | `0x82a29e` | **INT_AND** | `(unique, 0x126f00, 1)` | `(unique, 0x126e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 833 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x127100, 2)` | `(unique, 0x126f00, 1)` | Zero-extend integer to a larger bit-width |
| 834 | `0x82a29e` | **INT_LEFT** | `(unique, 0x127200, 2)` | `(unique, 0x127100, 2), (const, 0xb, 4)` | Left bit shift |
| 835 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x127200, 2)` | Bitwise OR |
| 836 | `0x82a29e` | **SUBPIECE** | `(unique, 0x127400, 1)` | `(unique, 0x100001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 837 | `0x82a29e` | **INT_AND** | `(unique, 0x127500, 1)` | `(unique, 0x127400, 1), (const, 0x1, 1)` | Bitwise AND |
| 838 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x127700, 2)` | `(unique, 0x127500, 1)` | Zero-extend integer to a larger bit-width |
| 839 | `0x82a29e` | **INT_LEFT** | `(unique, 0x127800, 2)` | `(unique, 0x127700, 2), (const, 0xc, 4)` | Left bit shift |
| 840 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x127800, 2)` | Bitwise OR |
| 841 | `0x82a29e` | **SUBPIECE** | `(unique, 0x127a00, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 842 | `0x82a29e` | **INT_AND** | `(unique, 0x127b00, 1)` | `(unique, 0x127a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 843 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x127d00, 2)` | `(unique, 0x127b00, 1)` | Zero-extend integer to a larger bit-width |
| 844 | `0x82a29e` | **INT_LEFT** | `(unique, 0x127e00, 2)` | `(unique, 0x127d00, 2), (const, 0xd, 4)` | Left bit shift |
| 845 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x127e00, 2)` | Bitwise OR |
| 846 | `0x82a29e` | **SUBPIECE** | `(unique, 0x128000, 1)` | `(unique, 0x100001e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 847 | `0x82a29e` | **INT_AND** | `(unique, 0x128100, 1)` | `(unique, 0x128000, 1), (const, 0x1, 1)` | Bitwise AND |
| 848 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x128300, 2)` | `(unique, 0x128100, 1)` | Zero-extend integer to a larger bit-width |
| 849 | `0x82a29e` | **INT_LEFT** | `(unique, 0x128400, 2)` | `(unique, 0x128300, 2), (const, 0xe, 4)` | Left bit shift |
| 850 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x128400, 2)` | Bitwise OR |
| 851 | `0x82a29e` | **SUBPIECE** | `(unique, 0x128600, 1)` | `(unique, 0x10000743, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 852 | `0x82a29e` | **INT_ZEXT** | `(unique, 0x128900, 2)` | `(unique, 0x128600, 1)` | Zero-extend integer to a larger bit-width |
| 853 | `0x82a29e` | **INT_LEFT** | `(unique, 0x128a00, 2)` | `(unique, 0x128900, 2), (const, 0xf, 4)` | Left bit shift |
| 854 | `0x82a29e` | **INT_OR** | `(unique, 0x122b00, 2)` | `(unique, 0x122b00, 2), (unique, 0x128a00, 2)` | Bitwise OR |
| 855 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x100001bc, 4)` | `(register, 0x124c, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 856 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x100001d0, 4)` | `(register, 0x124c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 857 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x100001e4, 4)` | `(register, 0x124c, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 858 | `0x82a29e` | **INT_RIGHT** | `(unique, 0x10000743, 4)` | `(register, 0x124c, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 859 | `0x82a2a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a30, 2), (const, 0xff, 2)` | Integer equality comparison (==) |
| 860 | `0x82a2a2` | **CAST** | `(unique, 0x10000a30, 2)` | `(unique, 0x122b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x82a2a7` | **CBRANCH** | `` | `(ram, 0x82a325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 862 | `0x82a2a9` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| 863 | `0x82a2a9` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 864 | `0x82a2ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 865 | `0x82a2ab` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x82a2ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000077b, 4), (unique, 0x1000077f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x82a2ac` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000078b, 4), (unique, 0x1000078f, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x82a2ac` | **MULTIEQUAL** | `(register, 0x1280, 16)` | `(register, 0x1280, 16), (register, 0x1280, 16), (register...` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x82a2ac` | **SUBPIECE** | `(register, 0x12c8, 8)` | `(register, 0x12c0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 870 | `0x82a2ac` | **MULTIEQUAL** | `(register, 0x12c0, 16)` | `(register, 0x12c0, 16), (register, 0x12c0, 16), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 871 | `0x82a2b8` | **INT_AND** | `(register, 0x12c0, 8)` | `(unique, 0x10000a17, 8), (const, 0xfffffffffffff, 8)` | Bitwise AND |
| 872 | `0x82a2b8` | **INT_AND** | `(register, 0x12c8, 8)` | `(register, 0x12c8, 8), (register, 0x1288, 8)` | Bitwise AND |
| 873 | `0x82a2b8` | **SUBPIECE** | `(register, 0x1280, 8)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 874 | `0x82a2b8` | **SUBPIECE** | `(register, 0x1288, 8)` | `(register, 0x1280, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 875 | `0x82a2b8` | **CAST** | `(unique, 0x10000a17, 8)` | `(register, 0x1280, 8)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x82a2bc` | **INT_EQUAL** | `(unique, 0x105200, 1)` | `(register, 0x12c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 877 | `0x82a2bc` | **INT_ZEXT** | `(unique, 0x105300, 4)` | `(unique, 0x105200, 1)` | Zero-extend integer to a larger bit-width |
| 878 | `0x82a2bc` | **INT_2COMP** | `(register, 0x1240, 4)` | `(unique, 0x105300, 4)` | Two's complement negation (unary minus) |
| 879 | `0x82a2bc` | **INT_EQUAL** | `(unique, 0x105500, 1)` | `(register, 0x12c4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 880 | `0x82a2bc` | **INT_ZEXT** | `(unique, 0x105600, 4)` | `(unique, 0x105500, 1)` | Zero-extend integer to a larger bit-width |
| 881 | `0x82a2bc` | **INT_2COMP** | `(register, 0x1244, 4)` | `(unique, 0x105600, 4)` | Two's complement negation (unary minus) |
| 882 | `0x82a2bc` | **INT_EQUAL** | `(unique, 0x105800, 1)` | `(register, 0x12c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 883 | `0x82a2bc` | **INT_ZEXT** | `(unique, 0x105900, 4)` | `(unique, 0x105800, 1)` | Zero-extend integer to a larger bit-width |
| 884 | `0x82a2bc` | **INT_2COMP** | `(register, 0x1248, 4)` | `(unique, 0x105900, 4)` | Two's complement negation (unary minus) |
| 885 | `0x82a2bc` | **INT_EQUAL** | `(unique, 0x105b00, 1)` | `(register, 0x12cc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 886 | `0x82a2bc` | **INT_ZEXT** | `(unique, 0x105c00, 4)` | `(unique, 0x105b00, 1)` | Zero-extend integer to a larger bit-width |
| 887 | `0x82a2bc` | **INT_2COMP** | `(register, 0x124c, 4)` | `(unique, 0x105c00, 4)` | Two's complement negation (unary minus) |
| 888 | `0x82a2bc` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 889 | `0x82a2bc` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 890 | `0x82a2bc` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 891 | `0x82a2bc` | **SUBPIECE** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 892 | `0x82a2bc` | **SUBPIECE** | `(register, 0x12c4, 4)` | `(unique, 0x10000747, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 893 | `0x82a2bc` | **SUBPIECE** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 894 | `0x82a2bc` | **SUBPIECE** | `(register, 0x12cc, 4)` | `(unique, 0x1000074f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 895 | `0x82a2bc` | **INT_RIGHT** | `(unique, 0x10000747, 8)` | `(register, 0x12c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 896 | `0x82a2bc` | **INT_RIGHT** | `(unique, 0x1000074f, 8)` | `(register, 0x12c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 897 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x122c00, 16)` | `(register, 0x1240, 16), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 898 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x122d00, 1)` | `(unique, 0x122c00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 899 | `0x82a2c0` | **INT_AND** | `(unique, 0x122e00, 1)` | `(unique, 0x122d00, 1), (const, 0x1, 1)` | Bitwise AND |
| 900 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x123100, 16)` | `(register, 0x1240, 16), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 901 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x123200, 1)` | `(unique, 0x123100, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 902 | `0x82a2c0` | **INT_AND** | `(unique, 0x123300, 1)` | `(unique, 0x123200, 1), (const, 0x1, 1)` | Bitwise AND |
| 903 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x123700, 16)` | `(register, 0x1240, 16), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 904 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x123800, 1)` | `(unique, 0x123700, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 905 | `0x82a2c0` | **INT_AND** | `(unique, 0x123900, 1)` | `(unique, 0x123800, 1), (const, 0x1, 1)` | Bitwise AND |
| 906 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x123d00, 16)` | `(register, 0x1240, 16), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 907 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x123e00, 1)` | `(unique, 0x123d00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 908 | `0x82a2c0` | **INT_AND** | `(unique, 0x123f00, 1)` | `(unique, 0x123e00, 1), (const, 0x1, 1)` | Bitwise AND |
| 909 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x124300, 16)` | `(register, 0x1240, 16), (const, 0x27, 4)` | Unsigned (logical) right bit shift |
| 910 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x124400, 1)` | `(unique, 0x124300, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 911 | `0x82a2c0` | **INT_AND** | `(unique, 0x124500, 1)` | `(unique, 0x124400, 1), (const, 0x1, 1)` | Bitwise AND |
| 912 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x124900, 16)` | `(register, 0x1240, 16), (const, 0x2f, 4)` | Unsigned (logical) right bit shift |
| 913 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x124a00, 1)` | `(unique, 0x124900, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 914 | `0x82a2c0` | **INT_AND** | `(unique, 0x124b00, 1)` | `(unique, 0x124a00, 1), (const, 0x1, 1)` | Bitwise AND |
| 915 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x124f00, 16)` | `(register, 0x1240, 16), (const, 0x37, 4)` | Unsigned (logical) right bit shift |
| 916 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x125000, 1)` | `(unique, 0x124f00, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 917 | `0x82a2c0` | **INT_AND** | `(unique, 0x125100, 1)` | `(unique, 0x125000, 1), (const, 0x1, 1)` | Bitwise AND |
| 918 | `0x82a2c0` | **INT_RIGHT** | `(unique, 0x125500, 16)` | `(register, 0x1240, 16), (const, 0x3f, 4)` | Unsigned (logical) right bit shift |
| 919 | `0x82a2c0` | **SUBPIECE** | `(unique, 0x125600, 1)` | `(unique, 0x125500, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 920 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122e00, 1), (unique, 0x123600, 1)` | Bitwise OR |
| 921 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x123c00, 1)` | Bitwise OR |
| 922 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124200, 1)` | Bitwise OR |
| 923 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124800, 1)` | Bitwise OR |
| 924 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x124e00, 1)` | Bitwise OR |
| 925 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125400, 1)` | Bitwise OR |
| 926 | `0x82a2c0` | **INT_OR** | `(unique, 0x122b00, 1)` | `(unique, 0x122b00, 1), (unique, 0x125a00, 1)` | Bitwise OR |
| 927 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x125a00, 1)` | `(unique, 0x125600, 1), (const, 0x7, 1)` | Left bit shift |
| 928 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x125400, 1)` | `(unique, 0x125100, 1), (const, 0x6, 1)` | Left bit shift |
| 929 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x124e00, 1)` | `(unique, 0x124b00, 1), (const, 0x5, 1)` | Left bit shift |
| 930 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x124800, 1)` | `(unique, 0x124500, 1), (const, 0x4, 1)` | Left bit shift |
| 931 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x124200, 1)` | `(unique, 0x123f00, 1), (const, 0x3, 1)` | Left bit shift |
| 932 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x123c00, 1)` | `(unique, 0x123900, 1), (const, 0x2, 1)` | Left bit shift |
| 933 | `0x82a2c0` | **INT_LEFT** | `(unique, 0x123600, 1)` | `(unique, 0x123300, 1), (const, 0x1, 1)` | Left bit shift |
| | | | | | |
| 934 | `0x82a2c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a1f, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 935 | `0x82a2c9` | **CAST** | `(unique, 0x10000a1f, 1)` | `(unique, 0x122b00, 1)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x82a2ce` | **CBRANCH** | `` | `(ram, 0x82a325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 937 | `0x82a2d0` | **SUBPIECE** | `(unique, 0x10000230, 2)` | `(register, 0x1280, 16), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 938 | `0x82a2db` | **INT_AND** | `(unique, 0x1000043b, 2)` | `(unique, 0x10000230, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 939 | `0x82a2e8` | **INT_NOTEQUAL** | `(unique, 0x100003a5, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 940 | `0x82a2e8` | **INT_NOTEQUAL** | `(unique, 0x100003a6, 1)` | `(register, 0x4, 4), (const, 0xbff00000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 941 | `0x82a2eb` | **CBRANCH** | `` | `(ram, 0x82a38a, 1), (unique, 0x100005de, 1)` | Conditional branch based on boolean condition |
| 942 | `0x82a2eb` | **BOOL_OR** | `(unique, 0x100005de, 1)` | `(unique, 0x100003a5, 1), (unique, 0x100003a6, 1)` | Boolean OR |
| | | | | | |
| 943 | `0x82a2f1` | **INT_EQUAL** | `(unique, 0x1000043f, 1)` | `(unique, 0x1000043b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 944 | `0x82a2f4` | **CBRANCH** | `` | `(ram, 0x82a30a, 1), (unique, 0x1000043f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x82a2fb` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x10000021, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 946 | `0x82a300` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3fef, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 947 | `0x82a305` | **CBRANCH** | `` | `(ram, 0x82a31e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x82a307` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 949 | `0x82a307` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 950 | `0x82a309` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 951 | `0x82a309` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x82a30f` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x10000021, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 953 | `0x82a314` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x3ff0, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 954 | `0x82a319` | **CBRANCH** | `` | `(ram, 0x82a31e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 955 | `0x82a31b` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 956 | `0x82a31b` | **COPY** | `(register, 0x1100, 10)` | `(unique, 0xb9900, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 957 | `0x82a31d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 958 | `0x82a31d` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 959 | `0x82a31e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x7ff0000000000000, 8)` | P-code operation |
| | | | | | |
| 960 | `0x82a324` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 961 | `0x82a324` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 962 | `0x82a325` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1280, 8)` | Floating-point addition |
| 963 | `0x82a325` | **MULTIEQUAL** | `(register, 0x1280, 8)` | `(unique, 0x100005af, 8), (register, 0x1280, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 964 | `0x82a32d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x3ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 965 | `0x82a332` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 966 | `0x82a341` | **INT_AND** | `(unique, 0x100003a9, 8)` | `(unique, 0x1000081b, 8), (const, 0x7fffffff00000000, 8)` | Bitwise AND |
| 967 | `0x82a341` | **CAST** | `(unique, 0x1000081b, 8)` | `(stack, 0x4, 8)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x82a34b` | **COPY** | `(register, 0x1200, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 969 | `0x82a353` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x82a358` | **INT_NOTEQUAL** | `(unique, 0x100003a7, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 971 | `0x82a358` | **INT_NOTEQUAL** | `(unique, 0x100003a8, 1)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 972 | `0x82a35b` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (unique, 0x100005e3, 1)` | Conditional branch based on boolean condition |
| 973 | `0x82a35b` | **BOOL_OR** | `(unique, 0x100005e3, 1)` | `(unique, 0x100003a7, 1), (unique, 0x100003a8, 1)` | Boolean OR |
| | | | | | |
| 974 | `0x82a361` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x82a366` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 976 | `0x82a36b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x7ff00000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 977 | `0x82a370` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7ff00001, 4)` | Unsigned integer less-than (<) |
| 978 | `0x82a370` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 979 | `0x82a372` | **CBRANCH** | `` | `(ram, 0x82a379, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x82a374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 981 | `0x82a377` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 982 | `0x82a382` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| | | | | | |
| 983 | `0x82a389` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 984 | `0x82a389` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 985 | `0x82a392` | **PIECE** | `(unique, 0x100005b7, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 986 | `0x82a398` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(unique, 0x10000a20, 8), (const, 0xfff8000000000000, 8)` | Floating-point addition |
| 987 | `0x82a398` | **CAST** | `(unique, 0x10000a20, 8)` | `(unique, 0x100005b7, 8)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x82a39c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 989 | `0x82a3a1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x82a3a1` | **MULTIEQUAL** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 991 | `0x82a3b0` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 992 | `0x82a3b7` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 993 | `0x82a3be` | **PTRSUB** | `(register, 0x8, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 994 | `0x82a3c4` | **CALL** | `` | `(ram, 0x82872c, 8), (register, 0x8, 4), (register, 0x8, 4...` | Direct function call |
| 995 | `0x82a3c4` | **INDIRECT** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x82a3c4` | **INDIRECT** | `(stack, 0x4, 8)` | `(stack, 0x4, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x82a3c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x82a3c4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x82a3c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 8)` | `(register, 0x1200, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1000 | `0x82a3c9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff4, 8)` | P-code operation |
| | | | | | |
| 1001 | `0x82a3d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 1002 | `0x82a3d0` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 1003 | `0x82a3d4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000097f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1004 | `0x82a3d4` | **CBRANCH** | `` | `(ram, 0x82a3fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x82a3d4` | **CAST** | `(unique, 0x1000097f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x82a3d6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3ffff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1007 | `0x82a3db` | **CBRANCH** | `` | `(ram, 0x82a61d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1008 | `0x82a3e4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 1009 | `0x82a3e7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff00, 4)` | Integer addition |
| | | | | | |
| 1010 | `0x82a3ed` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 1011 | `0x82a3f3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff80, 4)` | Bitwise AND |
| | | | | | |
| 1012 | `0x82a3f7` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x3ff0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1013 | `0x82a3fc` | **BRANCH** | `` | `(ram, 0x82a424, 1)` | Unconditional jump to target address |
| | | | | | |
| 1014 | `0x82a403` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000983, 4), (const, 0xfffc0201, 4)` | Signed integer less-than (<) |
| 1015 | `0x82a403` | **CBRANCH** | `` | `(ram, 0x82a5fa, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x82a403` | **CAST** | `(unique, 0x10000983, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x82a40f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| | | | | | |
| 1018 | `0x82a415` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffffff80, 4)` | Bitwise AND |
| | | | | | |
| 1019 | `0x82a418` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3fe80, 4)` | Integer addition |
| | | | | | |
| 1020 | `0x82a41f` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1021 | `0x82a424` | **FLOAT_ADD** | `(register, 0x1300, 8)` | `(register, 0x1388, 8), (register, 0x1200, 8)` | Floating-point addition |
| 1022 | `0x82a424` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x82a424` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x82a424` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1025 | `0x82a42c` | **FLOAT_ADD** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x4338000000000000, 8)` | Floating-point addition |
| | | | | | |
| 1026 | `0x82a436` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x1ff80, 4)` | Integer subtraction |
| | | | | | |
| 1027 | `0x82a43c` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x13c0, 8), (const, 0x3fc47fd462b3b816, 8)` | Floating-point multiplication |
| 1028 | `0x82a43c` | **FLOAT_MULT** | `(register, 0x1288, 8)` | `(register, 0x13c0, 8), (const, 0x3e79c3a6966457ee, 8)` | Floating-point multiplication |
| | | | | | |
| 1029 | `0x82a440` | **FLOAT_SUB** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (const, 0x4338000000000000, 8)` | Floating-point subtraction |
| | | | | | |
| 1030 | `0x82a448` | **FLOAT_MULT** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| 1031 | `0x82a448` | **FLOAT_MULT** | `(register, 0x13c8, 8)` | `(register, 0x13c0, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1032 | `0x82a44c` | **FLOAT_SUB** | `(register, 0x1200, 8)` | `(register, 0x12c0, 8), (register, 0x12c0, 8)` | Floating-point subtraction |
| | | | | | |
| 1033 | `0x82a456` | **INT_MULT** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1034 | `0x82a458` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006c3, 4), (unique, 0x100002a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1035 | `0x82a458` | **LOAD** | `(unique, 0x100004ab, 8)` | `(const, 0x1a1, 4), (unique, 0x1000098f, 4)` | Load value from memory address |
| 1036 | `0x82a458` | **LOAD** | `(unique, 0x100004b3, 8)` | `(const, 0x1a1, 4), (unique, 0x10000993, 4)` | Load value from memory address |
| 1037 | `0x82a458` | **PTRADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x100006cb, 4), (unique, 0x100002a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1038 | `0x82a458` | **PTRSUB** | `(unique, 0x100006c3, 4)` | `(const, 0x0, 4), (const, 0x88b570, 4)` | Pointer subtraction or struct field offset access |
| 1039 | `0x82a458` | **PTRSUB** | `(unique, 0x100006cb, 4)` | `(const, 0x0, 4), (const, 0x88b578, 4)` | Pointer subtraction or struct field offset access |
| 1040 | `0x82a458` | **CAST** | `(unique, 0x1000098f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 1041 | `0x82a458` | **CAST** | `(unique, 0x10000993, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x82a468` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x13c0, 8), (const, 0xbfb550472a8bb463, 8)` | Floating-point multiplication |
| 1043 | `0x82a468` | **FLOAT_MULT** | `(register, 0x1248, 8)` | `(register, 0x13c8, 8), (const, 0xbfd62e4346694107, 8)` | Floating-point multiplication |
| | | | | | |
| 1044 | `0x82a46c` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1240, 8)` | Floating-point addition |
| 1045 | `0x82a46c` | **FLOAT_ADD** | `(register, 0x1288, 8)` | `(register, 0x1288, 8), (register, 0x1248, 8)` | Floating-point addition |
| | | | | | |
| 1046 | `0x82a475` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1047 | `0x82a479` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1288, 8)` | Floating-point addition |
| | | | | | |
| 1048 | `0x82a47d` | **FLOAT_ADD** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (register, 0x1300, 8)` | Floating-point addition |
| | | | | | |
| 1049 | `0x82a48d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1ff80, 4)` | Integer subtraction |
| | | | | | |
| 1050 | `0x82a493` | **INT_2COMP** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1051 | `0x82a495` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000997, 4), (const, 0x7, 4)` | Signed (arithmetic) right bit shift |
| 1052 | `0x82a495` | **CAST** | `(unique, 0x10000997, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1053 | `0x82a498` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1054 | `0x82a49d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 1055 | `0x82a4a0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1056 | `0x82a4b0` | **FLOAT_MULT** | `(register, 0x1280, 8)` | `(register, 0x1280, 8), (unique, 0x1000099b, 8)` | Floating-point multiplication |
| 1057 | `0x82a4b0` | **PIECE** | `(unique, 0x100005bf, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 1058 | `0x82a4b0` | **CAST** | `(unique, 0x1000099b, 8)` | `(unique, 0x100005bf, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x82a4b6` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (const, 0x3f80000000000000, 8)` | Floating-point multiplication |
| | | | | | |
| 1060 | `0x82a4ba` | **INT_LEFT** | `(unique, 0x100009a3, 8)` | `(register, 0x1240, 8), (const, 0x2d, 4)` | Left bit shift |
| 1061 | `0x82a4ba` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| 1062 | `0x82a4ba` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x100009a3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x82a4bf` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000757, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1064 | `0x82a4bf` | **PIECE** | `(register, 0x1240, 12)` | `(register, 0x1248, 4), (register, 0x1240, 8)` | Concatenate two values into a larger one |
| 1065 | `0x82a4bf` | **PIECE** | `(register, 0x1240, 16)` | `(register, 0x124c, 4), (register, 0x1240, 12)` | Concatenate two values into a larger one |
| 1066 | `0x82a4bf` | **INT_RIGHT** | `(unique, 0x10000757, 8)` | `(unique, 0x100009ab, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1067 | `0x82a4bf` | **COPY** | `(register, 0x124c, 4)` | `(register, 0x1244, 4)` | Direct copy/assignment of a value |
| 1068 | `0x82a4bf` | **COPY** | `(register, 0x1248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1069 | `0x82a4bf` | **CAST** | `(unique, 0x100009ab, 8)` | `(register, 0x1240, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x82a4cc` | **FLOAT_ADD** | `(register, 0x1340, 8)` | `(register, 0x1340, 8), (register, 0x1280, 8)` | Floating-point addition |
| | | | | | |
| 1071 | `0x82a4d0` | **FLOAT_MULT** | `(register, 0x12c0, 8)` | `(unique, 0x100004ab, 8), (register, 0x1240, 8)` | Floating-point multiplication |
| 1072 | `0x82a4d0` | **FLOAT_MULT** | `(register, 0x12c8, 8)` | `(unique, 0x100004b3, 8), (register, 0x1248, 8)` | Floating-point multiplication |
| 1073 | `0x82a4d0` | **SUBPIECE** | `(register, 0x1248, 8)` | `(register, 0x1240, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1074 | `0x82a4d4` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1340, 8)` | Floating-point addition |
| | | | | | |
| 1075 | `0x82a4dc` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(register, 0x1200, 8), (const, 0x3f55d87fe78a6731, 8)` | Floating-point multiplication |
| 1076 | `0x82a4dc` | **FLOAT_MULT** | `(register, 0x1388, 8)` | `(register, 0x1200, 8), (const, 0x3fac6b08d704a0bf, 8)` | Floating-point multiplication |
| | | | | | |
| 1077 | `0x82a4e0` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1200, 8), (const, 0x3fe62e42fefa39ef, 8)` | Floating-point multiplication |
| | | | | | |
| 1078 | `0x82a4e4` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 1079 | `0x82a4e4` | **FLOAT_MULT** | `(register, 0x1208, 8)` | `(register, 0x1200, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| | | | | | |
| 1080 | `0x82a4e8` | **FLOAT_ADD** | `(register, 0x13c0, 8)` | `(register, 0x1380, 8), (const, 0x3f83b2ab6fba4e77, 8)` | Floating-point addition |
| 1081 | `0x82a4e8` | **FLOAT_ADD** | `(register, 0x13c8, 8)` | `(register, 0x1388, 8), (const, 0x3fcebfbdff82c58e, 8)` | Floating-point addition |
| | | | | | |
| 1082 | `0x82a4ec` | **FLOAT_MULT** | `(register, 0x13c0, 8)` | `(register, 0x13c0, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 1083 | `0x82a4ec` | **FLOAT_MULT** | `(register, 0x13c8, 8)` | `(register, 0x13c8, 8), (register, 0x1208, 8)` | Floating-point multiplication |
| | | | | | |
| 1084 | `0x82a4f0` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1085 | `0x82a4f9` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1086 | `0x82a502` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(register, 0x13c8, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1087 | `0x82a506` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(register, 0x1300, 8), (register, 0x12c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1088 | `0x82a50e` | **INT_LEFT** | `(unique, 0x100009b3, 8)` | `(register, 0x13c0, 8), (const, 0x2d, 4)` | Left bit shift |
| 1089 | `0x82a50e` | **INT_ZEXT** | `(register, 0x13c0, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 1090 | `0x82a50e` | **CAST** | `(register, 0x13c0, 8)` | `(unique, 0x100009b3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x82a51b` | **INT_LEFT** | `(register, 0x1240, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x1280, 8)` | Left bit shift |
| 1092 | `0x82a51b` | **INT_ZEXT** | `(register, 0x1280, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1093 | `0x82a51f` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c8, 8)` | Floating-point addition |
| | | | | | |
| 1094 | `0x82a523` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1380, 8)` | Floating-point addition |
| | | | | | |
| 1095 | `0x82a527` | **INT_AND** | `(unique, 0x100009c3, 8)` | `(register, 0x1240, 8), (unique, 0x100009bb, 8)` | Bitwise AND |
| 1096 | `0x82a527` | **CAST** | `(unique, 0x100009bb, 8)` | `(register, 0x12c0, 8)` | Type cast without changing bit representation |
| 1097 | `0x82a527` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x100009c3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x82a52b` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1300, 8)` | Floating-point addition |
| | | | | | |
| 1099 | `0x82a537` | **INT_LEFT** | `(register, 0x1300, 8)` | `(const, 0xffffffffffffffff, 8), (register, 0x1280, 8)` | Left bit shift |
| | | | | | |
| 1100 | `0x82a53b` | **FLOAT_SUB** | `(register, 0x12c0, 8)` | `(register, 0x12c0, 8), (register, 0x1240, 8)` | Floating-point subtraction |
| | | | | | |
| 1101 | `0x82a543` | **FLOAT_ADD** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x1200, 8)` | Floating-point addition |
| | | | | | |
| 1102 | `0x82a547` | **INT_AND** | `(unique, 0x100009d3, 8)` | `(unique, 0x100009cb, 8), (register, 0x1300, 8)` | Bitwise AND |
| 1103 | `0x82a547` | **CAST** | `(unique, 0x100009cb, 8)` | `(register, 0x1240, 8)` | Type cast without changing bit representation |
| 1104 | `0x82a547` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x100009d3, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x82a54b` | **INT_ZEXT** | `(unique, 0x118300, 8)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| 1106 | `0x82a54b` | **INT_LEFT** | `(unique, 0x118500, 8)` | `(unique, 0x118300, 8), (const, 0x30, 1)` | Left bit shift |
| | | | | | |
| 1107 | `0x82a551` | **FLOAT_SUB** | `(register, 0x1280, 8)` | `(register, 0x1240, 8), (register, 0x1240, 8)` | Floating-point subtraction |
| | | | | | |
| 1108 | `0x82a555` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1280, 8)` | Floating-point addition |
| | | | | | |
| 1109 | `0x82a559` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x12c0, 8)` | Floating-point addition |
| | | | | | |
| 1110 | `0x82a560` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100009db, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1111 | `0x82a560` | **CBRANCH** | `` | `(ram, 0x82a5b0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x82a560` | **CAST** | `(unique, 0x100009db, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x82a563` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1114 | `0x82a567` | **FLOAT_MULT** | `(register, 0x1240, 8)` | `(register, 0x1240, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1115 | `0x82a56b` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1240, 8)` | Floating-point addition |
| | | | | | |
| 1116 | `0x82a56f` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(unique, 0x100009f7, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 1117 | `0x82a56f` | **CAST** | `(unique, 0x100009f7, 8)` | `(unique, 0x118500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x82a573` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1380, 8)` | Floating-point addition |
| | | | | | |
| 1119 | `0x82a577` | **SUBPIECE** | `(unique, 0x100002b7, 2)` | `(unique, 0x1000075f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1120 | `0x82a577` | **INT_RIGHT** | `(unique, 0x1000075f, 8)` | `(unique, 0x100009ff, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1121 | `0x82a577` | **CAST** | `(unique, 0x100009ff, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x82a57c` | **INT_AND** | `(unique, 0x10000447, 8)` | `(unique, 0x10000a07, 8), (const, 0x7ff0000000000000, 8)` | Bitwise AND |
| 1123 | `0x82a57c` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x100002b7, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 1124 | `0x82a57c` | **CAST** | `(unique, 0x10000a07, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x82a581` | **COPY** | `(register, 0x8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1126 | `0x82a586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1127 | `0x82a58b` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1128 | `0x82a591` | **COPY** | `(register, 0x8, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1129 | `0x82a596` | **INT_NOTEQUAL** | `(unique, 0x10000445, 1)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 1130 | `0x82a599` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (unique, 0x10000445, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1131 | `0x82a5a8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 1132 | `0x82a5af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 1133 | `0x82a5af` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 1134 | `0x82a5b1` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1240, 8)` | Floating-point addition |
| | | | | | |
| 1135 | `0x82a5b5` | **FLOAT_MULT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x13c0, 8)` | Floating-point multiplication |
| | | | | | |
| 1136 | `0x82a5b9` | **FLOAT_MULT** | `(register, 0x1380, 8)` | `(unique, 0x100009df, 8), (register, 0x1200, 8)` | Floating-point multiplication |
| 1137 | `0x82a5b9` | **CAST** | `(unique, 0x100009df, 8)` | `(unique, 0x118500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x82a5bd` | **FLOAT_ADD** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (register, 0x1380, 8)` | Floating-point addition |
| | | | | | |
| 1139 | `0x82a5c1` | **SUBPIECE** | `(unique, 0x100002d0, 2)` | `(unique, 0x10000767, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1140 | `0x82a5c1` | **INT_RIGHT** | `(unique, 0x10000767, 8)` | `(unique, 0x100009e7, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1141 | `0x82a5c1` | **CAST** | `(unique, 0x100009e7, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1142 | `0x82a5c6` | **INT_AND** | `(unique, 0x10000455, 8)` | `(unique, 0x100009ef, 8), (const, 0x7ff0000000000000, 8)` | Bitwise AND |
| 1143 | `0x82a5c6` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x100002d0, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| 1144 | `0x82a5c6` | **CAST** | `(unique, 0x100009ef, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x82a5cb` | **COPY** | `(register, 0x8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1146 | `0x82a5d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7ff0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1147 | `0x82a5d5` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x82a5db` | **COPY** | `(register, 0x8, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1149 | `0x82a5e0` | **INT_NOTEQUAL** | `(unique, 0x10000453, 1)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 1150 | `0x82a5e3` | **CBRANCH** | `` | `(ram, 0x82a3a1, 1), (unique, 0x10000453, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1151 | `0x82a5f2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x1200, 8)` | P-code operation |
| | | | | | |
| 1152 | `0x82a5f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 1153 | `0x82a5f9` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 1154 | `0x82a60a` | **INT_LEFT** | `(unique, 0x10000987, 8)` | `(register, 0x1240, 8), (const, 0x2d, 4)` | Left bit shift |
| 1155 | `0x82a60a` | **INT_ZEXT** | `(register, 0x1240, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| 1156 | `0x82a60a` | **CAST** | `(register, 0x1240, 8)` | `(unique, 0x10000987, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1157 | `0x82a613` | **COPY** | `(register, 0x8, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1158 | `0x82a618` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1159 | `0x82a61d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1160 | `0x82a622` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1161 | `0x82a625` | **CBRANCH** | `` | `(ram, 0x82a634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x82a627` | **COPY** | `(register, 0x1200, 8)` | `(const, 0xfff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1163 | `0x82a62f` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1164 | `0x82a634` | **COPY** | `(register, 0x1200, 8)` | `(const, 0x7ff0000000000000, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 1165 | `0x82a63c` | **BRANCH** | `` | `(ram, 0x82a3a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 1166 | `0x82a646` | **FLOAT_MULT** | `(register, 0x1300, 8)` | `(unique, 0x1000055f, 8), (register, 0x1380, 8)` | Floating-point multiplication |
| | | | | | |
| 1167 | `0x82a64a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 2)` | Zero-extend integer to a larger bit-width |
| 1168 | `0x82a64a` | **SUBPIECE** | `(unique, 0x100002ed, 2)` | `(unique, 0x1000076f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1169 | `0x82a64a` | **INT_RIGHT** | `(unique, 0x1000076f, 8)` | `(unique, 0x1000092b, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1170 | `0x82a64a` | **CAST** | `(unique, 0x1000092b, 8)` | `(register, 0x1300, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1171 | `0x82a64f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7ff0, 4)` | Bitwise AND |
| | | | | | |
| 1172 | `0x82a659` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x40a0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 1173 | `0x82a65b` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c70, 4)` | Integer subtraction |
| | | | | | |
| 1174 | `0x82a660` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1175 | `0x82a662` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1176 | `0x82a668` | **CBRANCH** | `` | `(ram, 0x829d68, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1177 | `0x82a66e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7fffffff, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1178 | `0x82a673` | **CBRANCH** | `` | `(ram, 0x82a695, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1179 | `0x82a675` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1ff80, 4)` | Bitwise OR |
| | | | | | |
| 1180 | `0x82a67f` | **INT_LEFT** | `(register, 0x1200, 8)` | `(register, 0x1200, 8), (const, 0x2d, 4)` | Left bit shift |
| 1181 | `0x82a67f` | **INT_ZEXT** | `(register, 0x1200, 8)` | `(register, 0x4, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1182 | `0x82a68d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000933, 8)` | P-code operation |
| 1183 | `0x82a68d` | **CAST** | `(unique, 0x10000933, 8)` | `(register, 0x1200, 8)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x82a694` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 1185 | `0x82a694` | **COPY** | `(ram, 0x88bd90, 16)` | `(ram, 0x88bd90, 16)` | Direct copy/assignment of a value |
| | | | | | |
| 1186 | `0x82a6a0` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x10000021, 2), (const, 0x7ff0, 2)` | Bitwise AND |
| | | | | | |
| 1187 | `0x82a6a6` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0xc010, 2)` | Integer addition |
| | | | | | |
| 1188 | `0x82a6b1` | **INT_XOR** | `(register, 0x0, 2)` | `(unique, 0x10000068, 2), (register, 0x8, 2)` | Bitwise exclusive OR |
| | | | | | |
| 1189 | `0x82a6b3` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 1190 | `0x82a6b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1191 | `0x82a6bb` | **CBRANCH** | `` | `(ram, 0x82a5fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **ROUND** | P-code operation |
| **TRUNC** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ABS** | Floating-point absolute value |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |