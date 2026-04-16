_Part 2 of 2_ | [Previous part](pcode.md)

---

| 638 | `0x56ae10` | **COPY** | `(unique, 0x10000de0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 639 | `0x56ae10` | **CAST** | `(unique, 0x10000f7c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x56ae12` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x56ae1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000de0, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x56ae22` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f80, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 643 | `0x56ae22` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 644 | `0x56ae22` | **CAST** | `(unique, 0x10000f80, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x56ae25` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 646 | `0x56ae26` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 647 | `0x56ae2d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f84, 4)` | Signed integer less-than (<) |
| 648 | `0x56ae2d` | **CBRANCH** | `` | `(ram, 0x56ae34, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 649 | `0x56ae2d` | **CAST** | `(unique, 0x10000f84, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x56ae2f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x56ae34` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 652 | `0x56ae51` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 653 | `0x56ae72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 654 | `0x56ae72` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x56ae72` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000ca8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x56ae72` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000ce8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x56ae72` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d28, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x56ae72` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d68, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x56ae72` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000da8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x56ae72` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x56ae72` | **COPY** | `(unique, 0x10000ca8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 662 | `0x56ae72` | **COPY** | `(unique, 0x10000ce8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 663 | `0x56ae72` | **COPY** | `(unique, 0x10000d28, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 664 | `0x56ae72` | **COPY** | `(unique, 0x10000d68, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 665 | `0x56ae72` | **COPY** | `(unique, 0x10000da8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 666 | `0x56ae77` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 667 | `0x56ae83` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 668 | `0x56ae86` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 669 | `0x56ae8b` | **PTRSUB** | `(unique, 0x10000b16, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 670 | `0x56ae8b` | **INT_MULT** | `(unique, 0x10000bd6, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 671 | `0x56ae8b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b16, 4), (unique, 0x10000bd6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x56ae92` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 673 | `0x56ae95` | **PTRSUB** | `(unique, 0x10000ade, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x56ae95` | **INT_MULT** | `(unique, 0x10000bde, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 675 | `0x56ae95` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ade, 4), (unique, 0x10000bde, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x56ae9d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 677 | `0x56ae9d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x56aea5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x56aea7` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x56aeb5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 681 | `0x56aebc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x10000f88, 4)` | Signed integer less-than (<) |
| 682 | `0x56aebc` | **CBRANCH** | `` | `(ram, 0x56ae02, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 683 | `0x56aebc` | **CAST** | `(unique, 0x10000f88, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x56aec5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x56aecb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 686 | `0x56aecb` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x56aecc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 688 | `0x56aed7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f64, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 689 | `0x56aed7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 690 | `0x56aed7` | **CAST** | `(unique, 0x10000f64, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x56aeda` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 692 | `0x56aedb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 693 | `0x56aee1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c66, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x56aee1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c6a, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x56aee5` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 696 | `0x56aeef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f68, 4)` | Signed integer less-than (<) |
| 697 | `0x56aeef` | **CBRANCH** | `` | `(ram, 0x56aef9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 698 | `0x56aeef` | **COPY** | `(unique, 0x10000ddc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 699 | `0x56aeef` | **CAST** | `(unique, 0x10000f68, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x56aef1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x56aef9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000ddc, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 702 | `0x56af01` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000f6c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 703 | `0x56af01` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 704 | `0x56af01` | **CAST** | `(unique, 0x10000f6c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x56af04` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 706 | `0x56af05` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 707 | `0x56af0c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000f70, 4)` | Signed integer less-than (<) |
| 708 | `0x56af0c` | **CBRANCH** | `` | `(ram, 0x56af13, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 709 | `0x56af0c` | **CAST** | `(unique, 0x10000f70, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x56af0e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x56af13` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 712 | `0x56af30` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 713 | `0x56af51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 714 | `0x56af51` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x56af51` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000ca4, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x56af51` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000ce4, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x56af51` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d24, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x56af51` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d64, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x56af51` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000da4, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x56af51` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x56af51` | **COPY** | `(unique, 0x10000ca4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 722 | `0x56af51` | **COPY** | `(unique, 0x10000ce4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 723 | `0x56af51` | **COPY** | `(unique, 0x10000d24, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 724 | `0x56af51` | **COPY** | `(unique, 0x10000d64, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 725 | `0x56af51` | **COPY** | `(unique, 0x10000da4, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x56af56` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 727 | `0x56af62` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 728 | `0x56af65` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 729 | `0x56af6a` | **PTRSUB** | `(unique, 0x10000b1a, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 730 | `0x56af6a` | **INT_MULT** | `(unique, 0x10000be6, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 731 | `0x56af6a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b1a, 4), (unique, 0x10000be6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x56af71` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 733 | `0x56af74` | **PTRSUB** | `(unique, 0x10000ae2, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 734 | `0x56af74` | **INT_MULT** | `(unique, 0x10000bee, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 735 | `0x56af74` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ae2, 4), (unique, 0x10000bee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 736 | `0x56af7c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 737 | `0x56af7c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x56af84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x56af86` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x56af94` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 741 | `0x56af9b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000f74, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 742 | `0x56af9b` | **CBRANCH** | `` | `(ram, 0x56aee1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 743 | `0x56af9b` | **CAST** | `(unique, 0x10000f74, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x56afa4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x56afaa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 746 | `0x56afaa` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x56afaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 748 | `0x56afb1` | **FLOAT_MULT** | `(unique, 0x100006f8, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 749 | `0x56afb7` | **FLOAT_ADD** | `(unique, 0x100006fc, 4)` | `(unique, 0x100006f8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 750 | `0x56afbd` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100006fc, 4)` | P-code operation |
| | | | | | |
| 751 | `0x56afc0` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 752 | `0x56afc0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x10f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x56afc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 754 | `0x56afc5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 755 | `0x56afca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 756 | `0x56afcc` | **FLOAT_MULT** | `(unique, 0x10000714, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 757 | `0x56afd4` | **FLOAT_ADD** | `(unique, 0x10000718, 4)` | `(unique, 0x10000714, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 758 | `0x56afda` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000718, 4)` | P-code operation |
| | | | | | |
| 759 | `0x56afdd` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 760 | `0x56afdd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x56afe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 762 | `0x56afe2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x111a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x56afe7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x56afe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x56afea` | **FLOAT_MULT** | `(unique, 0x10000730, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 766 | `0x56aff4` | **FLOAT_ADD** | `(unique, 0x10000734, 4)` | `(unique, 0x10000730, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 767 | `0x56affa` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000734, 4)` | P-code operation |
| | | | | | |
| 768 | `0x56affd` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 769 | `0x56affd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x56b002` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 771 | `0x56b002` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x56b007` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x56b007` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 774 | `0x56b00a` | **FLOAT_MULT** | `(unique, 0x1000074c, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 775 | `0x56b012` | **FLOAT_ADD** | `(unique, 0x10000750, 4)` | `(unique, 0x1000074c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 776 | `0x56b018` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000750, 4)` | P-code operation |
| | | | | | |
| 777 | `0x56b01b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 778 | `0x56b01b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x56b020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 780 | `0x56b020` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 781 | `0x56b025` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer subtraction |
| | | | | | |
| 782 | `0x56b02c` | **INT2FLOAT** | `(unique, 0x10000794, 4)` | `(unique, 0x10000e54, 4)` | P-code operation |
| 783 | `0x56b02c` | **CAST** | `(unique, 0x10000e54, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x56b034` | **FLOAT_MULT** | `(unique, 0x10000768, 4)` | `(unique, 0x10000794, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 785 | `0x56b03a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 786 | `0x56b03a` | **FLOAT_SUB** | `(unique, 0x1000076c, 4)` | `(unique, 0x10000768, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 787 | `0x56b03c` | **FLOAT_MULT** | `(unique, 0x10000770, 4)` | `(unique, 0x1000076c, 4), (unique, 0x100003cc, 4)` | Floating-point multiplication |
| | | | | | |
| 788 | `0x56b040` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x56b040` | **FLOAT_ADD** | `(unique, 0x10000774, 4)` | `(unique, 0x10000770, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 790 | `0x56b040` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 791 | `0x56b043` | **FLOAT_MULT** | `(unique, 0x10000778, 4)` | `(unique, 0x10000774, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 792 | `0x56b049` | **FLOAT_ADD** | `(unique, 0x1000077c, 4)` | `(unique, 0x10000778, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 793 | `0x56b04f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000077c, 4)` | P-code operation |
| | | | | | |
| 794 | `0x56b052` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 795 | `0x56b052` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x119d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 796 | `0x56b05a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 797 | `0x56b05a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 798 | `0x56b065` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000e58, 4), (unique, 0x10000e5c, 4)` | Signed integer less-than (<) |
| 799 | `0x56b065` | **CBRANCH** | `` | `(ram, 0x56b10d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 800 | `0x56b065` | **CAST** | `(unique, 0x10000e58, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 801 | `0x56b065` | **CAST** | `(unique, 0x10000e5c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x56b06d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 803 | `0x56b074` | **BRANCH** | `` | `(ram, 0x56b080, 1)` | Unconditional jump to target address |
| | | | | | |
| 804 | `0x56b080` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x56b080` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x56b09d` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 807 | `0x56b0be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 808 | `0x56b0be` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x56b0be` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c80, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x56b0be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cc0, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x56b0be` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d00, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x56b0be` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d40, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x56b0be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d80, 4), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x56b0be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x11fb, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x56b0be` | **COPY** | `(unique, 0x10000c80, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 816 | `0x56b0be` | **COPY** | `(unique, 0x10000cc0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 817 | `0x56b0be` | **COPY** | `(unique, 0x10000d00, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 818 | `0x56b0be` | **COPY** | `(unique, 0x10000d40, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 819 | `0x56b0be` | **COPY** | `(unique, 0x10000d80, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x56b0cd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 821 | `0x56b0d0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 822 | `0x56b0d3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 823 | `0x56b0d8` | **PTRSUB** | `(unique, 0x10000b26, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 824 | `0x56b0d8` | **INT_MULT** | `(unique, 0x10000c02, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 825 | `0x56b0d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b26, 4), (unique, 0x10000c02, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x56b0e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (register, 0x14, ...` | Direct function call |
| 827 | `0x56b0e2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x124b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 828 | `0x56b0eb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (register, 0x0, 4)` | Direct function call |
| 829 | `0x56b0eb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x125a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x56b0f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x56b0f5` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x56b0ff` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 833 | `0x56b102` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e70, 4), (unique, 0x10000e74, 4)` | Signed integer less-than-or-equal (<=) |
| 834 | `0x56b102` | **CBRANCH** | `` | `(ram, 0x56b080, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 835 | `0x56b102` | **COPY** | `(unique, 0x10000dec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 836 | `0x56b102` | **COPY** | `(unique, 0x10000e3c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 837 | `0x56b102` | **CAST** | `(unique, 0x10000e70, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 838 | `0x56b102` | **CAST** | `(unique, 0x10000e74, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x56b111` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000e60, 4), (unique, 0x10000e64, 4)` | Signed integer less-than-or-equal (<=) |
| 840 | `0x56b111` | **CBRANCH** | `` | `(ram, 0x56b1a8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 841 | `0x56b111` | **COPY** | `(unique, 0x10000de4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 842 | `0x56b111` | **COPY** | `(unique, 0x10000e34, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 843 | `0x56b111` | **CAST** | `(unique, 0x10000e60, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 844 | `0x56b111` | **CAST** | `(unique, 0x10000e64, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x56b119` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 846 | `0x56b120` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x56b120` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x56b13d` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 849 | `0x56b15e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 850 | `0x56b15e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x56b15e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c7c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x56b15e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cbc, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x56b15e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000cfc, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x56b15e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d3c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x56b15e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d7c, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x56b15e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x56b15e` | **COPY** | `(unique, 0x10000c7c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 858 | `0x56b15e` | **COPY** | `(unique, 0x10000cbc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 859 | `0x56b15e` | **COPY** | `(unique, 0x10000cfc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 860 | `0x56b15e` | **COPY** | `(unique, 0x10000d3c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 861 | `0x56b15e` | **COPY** | `(unique, 0x10000d7c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 862 | `0x56b16d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 863 | `0x56b170` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 864 | `0x56b173` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 865 | `0x56b178` | **PTRSUB** | `(unique, 0x10000b3a, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 866 | `0x56b178` | **INT_MULT** | `(unique, 0x10000c0a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 867 | `0x56b178` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b3a, 4), (unique, 0x10000c0a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 868 | `0x56b182` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407260, 8), (register, 0x0, 4), (register, 0x14, ...` | Direct function call |
| 869 | `0x56b182` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1960, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 870 | `0x56b18b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (register, 0x0, 4)` | Direct function call |
| 871 | `0x56b18b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x196f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 872 | `0x56b193` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 873 | `0x56b195` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x56b19f` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 875 | `0x56b1a2` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000e68, 4), (unique, 0x10000e6c, 4)` | Signed integer less-than-or-equal (<=) |
| 876 | `0x56b1a2` | **CBRANCH** | `` | `(ram, 0x56b120, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 877 | `0x56b1a2` | **COPY** | `(unique, 0x10000de8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 878 | `0x56b1a2` | **COPY** | `(unique, 0x10000e38, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 879 | `0x56b1a2` | **CAST** | `(unique, 0x10000e68, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 880 | `0x56b1a2` | **CAST** | `(unique, 0x10000e6c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x56b1b0` | **INT_SUB** | `(unique, 0x10000c56, 4)` | `(unique, 0x10000c70, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 882 | `0x56b1b7` | **INT_SLESS** | `(unique, 0x10000c5a, 1)` | `(unique, 0x10000e78, 4), (unique, 0x10000e7c, 4)` | Signed integer less-than (<) |
| 883 | `0x56b1b7` | **CBRANCH** | `` | `(ram, 0x56b3f9, 1), (unique, 0x10000c5a, 1)` | Conditional branch based on boolean condition |
| 884 | `0x56b1b7` | **MULTIEQUAL** | `(unique, 0x10000dfc, 4)` | `(unique, 0x10000de4, 4), (unique, 0x10000de8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x56b1b7` | **MULTIEQUAL** | `(unique, 0x10000c5f, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x56b1b7` | **MULTIEQUAL** | `(unique, 0x10000c70, 4)` | `(unique, 0x10000e34, 4), (unique, 0x10000e38, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x56b1b7` | **COPY** | `(unique, 0x10000c5b, 4)` | `(unique, 0x10000dfc, 4)` | Direct copy/assignment of a value |
| 888 | `0x56b1b7` | **CAST** | `(unique, 0x10000e78, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 889 | `0x56b1b7` | **CAST** | `(unique, 0x10000e7c, 4)` | `(unique, 0x10000c56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x56b1c4` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000c70, 4), (const, 0x3d, 4)` | Integer subtraction |
| | | | | | |
| 891 | `0x56b1cb` | **INT2FLOAT** | `(unique, 0x10000880, 4)` | `(unique, 0x10000e80, 4)` | P-code operation |
| 892 | `0x56b1cb` | **CAST** | `(unique, 0x10000e80, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x56b1d2` | **FLOAT_MULT** | `(unique, 0x10000854, 4)` | `(unique, 0x10000880, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 894 | `0x56b1d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 895 | `0x56b1d8` | **FLOAT_SUB** | `(unique, 0x10000858, 4)` | `(unique, 0x10000854, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 896 | `0x56b1da` | **FLOAT_MULT** | `(unique, 0x1000085c, 4)` | `(unique, 0x10000858, 4), (unique, 0x100003cc, 4)` | Floating-point multiplication |
| | | | | | |
| 897 | `0x56b1de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 898 | `0x56b1de` | **FLOAT_ADD** | `(unique, 0x10000860, 4)` | `(unique, 0x1000085c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 899 | `0x56b1de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x56b1e1` | **FLOAT_MULT** | `(unique, 0x10000864, 4)` | `(unique, 0x10000860, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 901 | `0x56b1e7` | **FLOAT_ADD** | `(unique, 0x10000868, 4)` | `(unique, 0x10000864, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 902 | `0x56b1ed` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000868, 4)` | P-code operation |
| | | | | | |
| 903 | `0x56b1f0` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 904 | `0x56b1f0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c5f, 2), (const, 0x12ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 905 | `0x56b1f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 906 | `0x56b1f8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 907 | `0x56b203` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000e84, 4), (unique, 0x10000e88, 4)` | Signed integer less-than (<) |
| 908 | `0x56b203` | **CBRANCH** | `` | `(ram, 0x56b2f5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 909 | `0x56b203` | **COPY** | `(unique, 0x10000e50, 4)` | `(unique, 0x10000c56, 4)` | Direct copy/assignment of a value |
| 910 | `0x56b203` | **CAST** | `(unique, 0x10000e84, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| 911 | `0x56b203` | **CAST** | `(unique, 0x10000e88, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x56b20f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000c56, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 913 | `0x56b21a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000eac, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 914 | `0x56b21a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 915 | `0x56b21a` | **CAST** | `(unique, 0x10000eac, 4)` | `(unique, 0x10000c56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x56b223` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 917 | `0x56b224` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000c56, 4)` | Bitwise AND |
| | | | | | |
| 918 | `0x56b230` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c5b, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x56b230` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 920 | `0x56b234` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 921 | `0x56b23e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000eb0, 4)` | Signed integer less-than (<) |
| 922 | `0x56b23e` | **CBRANCH** | `` | `(ram, 0x56b248, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 923 | `0x56b23e` | **COPY** | `(unique, 0x10000dc0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 924 | `0x56b23e` | **CAST** | `(unique, 0x10000eb0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x56b240` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 926 | `0x56b248` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000dc0, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 927 | `0x56b250` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000eb4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 928 | `0x56b250` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 929 | `0x56b250` | **CAST** | `(unique, 0x10000eb4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x56b253` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 931 | `0x56b254` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 932 | `0x56b25b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000eb8, 4)` | Signed integer less-than (<) |
| 933 | `0x56b25b` | **CBRANCH** | `` | `(ram, 0x56b262, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 934 | `0x56b25b` | **CAST** | `(unique, 0x10000eb8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x56b25d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x56b262` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 937 | `0x56b27f` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 938 | `0x56b2a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 939 | `0x56b2a0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x56b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c88, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x56b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cc8, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x56b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d08, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x56b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d48, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x56b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d88, 4), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x56b2a0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x13d1, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x56b2a0` | **COPY** | `(unique, 0x10000c88, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 947 | `0x56b2a0` | **COPY** | `(unique, 0x10000cc8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 948 | `0x56b2a0` | **COPY** | `(unique, 0x10000d08, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 949 | `0x56b2a0` | **COPY** | `(unique, 0x10000d48, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 950 | `0x56b2a0` | **COPY** | `(unique, 0x10000d88, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 951 | `0x56b2a5` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 952 | `0x56b2b1` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 953 | `0x56b2b4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 954 | `0x56b2b9` | **PTRSUB** | `(unique, 0x10000b2a, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x56b2b9` | **INT_MULT** | `(unique, 0x10000c16, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 956 | `0x56b2b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b2a, 4), (unique, 0x10000c16, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 957 | `0x56b2c0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffac, 4)` | Integer addition |
| | | | | | |
| 958 | `0x56b2c3` | **PTRSUB** | `(unique, 0x10000aea, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 959 | `0x56b2c3` | **INT_MULT** | `(unique, 0x10000c1e, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 960 | `0x56b2c3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aea, 4), (unique, 0x10000c1e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 961 | `0x56b2cb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 962 | `0x56b2cb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x142b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 963 | `0x56b2d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 964 | `0x56b2d5` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 965 | `0x56b2e3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 966 | `0x56b2ea` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000ebc, 4), (unique, 0x10000ec0, 4)` | Signed integer less-than-or-equal (<=) |
| 967 | `0x56b2ea` | **CBRANCH** | `` | `(ram, 0x56b230, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 968 | `0x56b2ea` | **COPY** | `(unique, 0x10000df8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 969 | `0x56b2ea` | **CAST** | `(unique, 0x10000ebc, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 970 | `0x56b2ea` | **CAST** | `(unique, 0x10000ec0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 971 | `0x56b2fd` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000e8c, 4), (unique, 0x10000e90, 4)` | Signed integer less-than-or-equal (<=) |
| 972 | `0x56b2fd` | **CBRANCH** | `` | `(ram, 0x56b3de, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 973 | `0x56b2fd` | **COPY** | `(unique, 0x10000df0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 974 | `0x56b2fd` | **CAST** | `(unique, 0x10000e8c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 975 | `0x56b2fd` | **CAST** | `(unique, 0x10000e90, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x56b30b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000c56, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 977 | `0x56b310` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e94, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 978 | `0x56b310` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 979 | `0x56b310` | **CAST** | `(unique, 0x10000e94, 4)` | `(unique, 0x10000c56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x56b317` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 981 | `0x56b318` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000c56, 4)` | Bitwise AND |
| | | | | | |
| 982 | `0x56b320` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c5b, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x56b320` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 984 | `0x56b324` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 985 | `0x56b32e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000e98, 4)` | Signed integer less-than (<) |
| 986 | `0x56b32e` | **CBRANCH** | `` | `(ram, 0x56b338, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 987 | `0x56b32e` | **COPY** | `(unique, 0x10000dbc, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 988 | `0x56b32e` | **CAST** | `(unique, 0x10000e98, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x56b330` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 990 | `0x56b338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000dbc, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 991 | `0x56b340` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000e9c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 992 | `0x56b340` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 993 | `0x56b340` | **CAST** | `(unique, 0x10000e9c, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 994 | `0x56b343` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 995 | `0x56b344` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 996 | `0x56b34b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000ea0, 4)` | Signed integer less-than (<) |
| 997 | `0x56b34b` | **CBRANCH** | `` | `(ram, 0x56b352, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 998 | `0x56b34b` | **CAST** | `(unique, 0x10000ea0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x56b34d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1000 | `0x56b352` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1001 | `0x56b36f` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1002 | `0x56b390` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1003 | `0x56b390` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x56b390` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c84, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x56b390` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cc4, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x56b390` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d04, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x56b390` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d44, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x56b390` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d84, 4), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x56b390` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1835, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x56b390` | **COPY** | `(unique, 0x10000c84, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1011 | `0x56b390` | **COPY** | `(unique, 0x10000cc4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 1012 | `0x56b390` | **COPY** | `(unique, 0x10000d04, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1013 | `0x56b390` | **COPY** | `(unique, 0x10000d44, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1014 | `0x56b390` | **COPY** | `(unique, 0x10000d84, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1015 | `0x56b395` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1016 | `0x56b39d` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1017 | `0x56b3a0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1018 | `0x56b3a5` | **PTRSUB** | `(unique, 0x10000b36, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1019 | `0x56b3a5` | **INT_MULT** | `(unique, 0x10000c26, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 1020 | `0x56b3a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b36, 4), (unique, 0x10000c26, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1021 | `0x56b3ac` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffa4, 4)` | Integer addition |
| | | | | | |
| 1022 | `0x56b3b1` | **PTRSUB** | `(unique, 0x10000af6, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1023 | `0x56b3b1` | **INT_MULT** | `(unique, 0x10000c2e, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 1024 | `0x56b3b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000af6, 4), (unique, 0x10000c2e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1025 | `0x56b3b9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1026 | `0x56b3b9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1890, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1027 | `0x56b3c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1028 | `0x56b3c3` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1029 | `0x56b3d1` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1030 | `0x56b3d8` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000ea4, 4), (unique, 0x10000ea8, 4)` | Signed integer less-than-or-equal (<=) |
| 1031 | `0x56b3d8` | **CBRANCH** | `` | `(ram, 0x56b320, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x56b3d8` | **COPY** | `(unique, 0x10000df4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1033 | `0x56b3d8` | **CAST** | `(unique, 0x10000ea4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1034 | `0x56b3d8` | **CAST** | `(unique, 0x10000ea8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x56b407` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000ec4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1036 | `0x56b407` | **CBRANCH** | `` | `(ram, 0x56b4ec, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x56b407` | **CAST** | `(unique, 0x10000ec4, 4)` | `(unique, 0x10000c5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x56b40d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1039 | `0x56b418` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000edc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1040 | `0x56b418` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1041 | `0x56b418` | **CAST** | `(unique, 0x10000edc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x56b41b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1043 | `0x56b41c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 1044 | `0x56b422` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c5b, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x56b422` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c5f, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1046 | `0x56b426` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1047 | `0x56b430` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000ee0, 4)` | Signed integer less-than (<) |
| 1048 | `0x56b430` | **CBRANCH** | `` | `(ram, 0x56b43a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x56b430` | **COPY** | `(unique, 0x10000dd8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1050 | `0x56b430` | **CAST** | `(unique, 0x10000ee0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x56b432` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1052 | `0x56b43a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000dd8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1053 | `0x56b442` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000ee4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1054 | `0x56b442` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1055 | `0x56b442` | **CAST** | `(unique, 0x10000ee4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x56b445` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1057 | `0x56b446` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 1058 | `0x56b44d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000ee8, 4)` | Signed integer less-than (<) |
| 1059 | `0x56b44d` | **CBRANCH** | `` | `(ram, 0x56b454, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x56b44d` | **CAST** | `(unique, 0x10000ee8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1061 | `0x56b44f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1062 | `0x56b454` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1063 | `0x56b471` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1064 | `0x56b492` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1065 | `0x56b492` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x56b492` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c90, 4), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x56b492` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000cd0, 4), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x56b492` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d10, 4), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x56b492` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d50, 4), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x56b492` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d90, 4), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x56b492` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x1553, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x56b492` | **COPY** | `(unique, 0x10000c90, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1073 | `0x56b492` | **COPY** | `(unique, 0x10000cd0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 1074 | `0x56b492` | **COPY** | `(unique, 0x10000d10, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1075 | `0x56b492` | **COPY** | `(unique, 0x10000d50, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1076 | `0x56b492` | **COPY** | `(unique, 0x10000d90, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1077 | `0x56b497` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1078 | `0x56b4a3` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1079 | `0x56b4a6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1080 | `0x56b4ab` | **PTRSUB** | `(unique, 0x10000b2e, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1081 | `0x56b4ab` | **INT_MULT** | `(unique, 0x10000c36, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 1082 | `0x56b4ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b2e, 4), (unique, 0x10000c36, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1083 | `0x56b4b2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 1084 | `0x56b4b5` | **PTRSUB** | `(unique, 0x10000aee, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x56b4b5` | **INT_MULT** | `(unique, 0x10000c3e, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 1086 | `0x56b4b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000aee, 4), (unique, 0x10000c3e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1087 | `0x56b4bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1088 | `0x56b4bd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x15ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1089 | `0x56b4c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1090 | `0x56b4c7` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1091 | `0x56b4d5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1092 | `0x56b4dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (unique, 0x10000eec, 4)` | Signed integer less-than (<) |
| 1093 | `0x56b4dc` | **CBRANCH** | `` | `(ram, 0x56b422, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x56b4dc` | **CAST** | `(unique, 0x10000eec, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1095 | `0x56b4e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1096 | `0x56b4eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1097 | `0x56b4eb` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1098 | `0x56b4ec` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1099 | `0x56b4f7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000ec8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1100 | `0x56b4f7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1101 | `0x56b4f7` | **CAST** | `(unique, 0x10000ec8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x56b4fa` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1103 | `0x56b4fb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 1104 | `0x56b501` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000c5b, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x56b501` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000c5f, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1106 | `0x56b505` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1107 | `0x56b50f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000ecc, 4)` | Signed integer less-than (<) |
| 1108 | `0x56b50f` | **CBRANCH** | `` | `(ram, 0x56b519, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x56b50f` | **COPY** | `(unique, 0x10000dd4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1110 | `0x56b50f` | **CAST** | `(unique, 0x10000ecc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1111 | `0x56b511` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1112 | `0x56b519` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000dd4, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1113 | `0x56b521` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000ed0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1114 | `0x56b521` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 1115 | `0x56b521` | **CAST** | `(unique, 0x10000ed0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x56b524` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1117 | `0x56b525` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 1118 | `0x56b52c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000ed4, 4)` | Signed integer less-than (<) |
| 1119 | `0x56b52c` | **CBRANCH** | `` | `(ram, 0x56b533, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x56b52c` | **CAST** | `(unique, 0x10000ed4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x56b52e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1122 | `0x56b533` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1123 | `0x56b550` | **PIECE** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0x24, 4), (stack, 0x20, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 1124 | `0x56b571` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1125 | `0x56b571` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x56b571` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c8c, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x56b571` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000ccc, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x56b571` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000d0c, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x56b571` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000d4c, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1130 | `0x56b571` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d8c, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x56b571` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 8)` | `(stack, 0xffffffffffffff8c, 8), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x56b571` | **COPY** | `(unique, 0x10000c8c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1133 | `0x56b571` | **COPY** | `(unique, 0x10000ccc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 1134 | `0x56b571` | **COPY** | `(unique, 0x10000d0c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 1135 | `0x56b571` | **COPY** | `(unique, 0x10000d4c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 1136 | `0x56b571` | **COPY** | `(unique, 0x10000d8c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1137 | `0x56b576` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 1138 | `0x56b582` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 1139 | `0x56b585` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1140 | `0x56b58a` | **PTRSUB** | `(unique, 0x10000b32, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 1141 | `0x56b58a` | **INT_MULT** | `(unique, 0x10000c46, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 1142 | `0x56b58a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000b32, 4), (unique, 0x10000c46, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1143 | `0x56b591` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb8, 4)` | Integer addition |
| | | | | | |
| 1144 | `0x56b594` | **PTRSUB** | `(unique, 0x10000af2, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 1145 | `0x56b594` | **INT_MULT** | `(unique, 0x10000c4e, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 1146 | `0x56b594` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000af2, 4), (unique, 0x10000c4e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1147 | `0x56b59c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x568ad0, 8), (unique, 0x6f00, 4), (unique, 0x6f00,...` | Direct function call |
| 1148 | `0x56b59c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1149 | `0x56b5a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1150 | `0x56b5a6` | **CBRANCH** | `` | `(ram, 0x56b5c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1151 | `0x56b5b0` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 1152 | `0x56b5b7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000ed8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1153 | `0x56b5b7` | **CBRANCH** | `` | `(ram, 0x56b501, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x56b5b7` | **CAST** | `(unique, 0x10000ed8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x56b5c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1156 | `0x56b5c6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1157 | `0x56b5c6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1158 | `0x56b5c7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1159 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1160 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1161 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1162 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1163 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1164 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1165 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1166 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1167 | `0x56b5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1168 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1169 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1170 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1171 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1172 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1173 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1174 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1175 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1176 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1177 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1178 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1179 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1180 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1181 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1182 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1183 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1184 | `0x56b5d0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1185 | `0x56b5d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |