_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 644 | `0x14ad0f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 645 | `0x14ad110` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 646 | `0x14ad110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 647 | `0x14ad110` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 648 | `0x14ad110` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x14ad125` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 650 | `0x14ad125` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 651 | `0x14ad125` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 652 | `0x14ad125` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x14ad131` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000594, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 654 | `0x14ad131` | **CAST** | `(unique, 0x10000594, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x14ad13d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 656 | `0x14ad14e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 657 | `0x14ad15d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 658 | `0x14ad16f` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 659 | `0x14ad16f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 660 | `0x14ad16f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 661 | `0x14ad16f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 662 | `0x14ad184` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 663 | `0x14ad184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 664 | `0x14ad184` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 665 | `0x14ad184` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x14ad190` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005a0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 667 | `0x14ad190` | **CAST** | `(unique, 0x100005a0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x14ad19c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 669 | `0x14ad1ae` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 670 | `0x14ad1c5` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 671 | `0x14ad1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 672 | `0x14ad1c5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 673 | `0x14ad1c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x14ad1da` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 675 | `0x14ad1da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 676 | `0x14ad1da` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 677 | `0x14ad1da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x14ad1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x14ad1e9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 680 | `0x14ad1e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x14ad1f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x14ad1f5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 683 | `0x14ad1f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x14ad1fe` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 685 | `0x14ad1fe` | **CAST** | `(unique, 0x100005ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x14ad20a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 687 | `0x14ad21c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 688 | `0x14ad22b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 689 | `0x14ad231` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 690 | `0x14ad234` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 691 | `0x14ad23c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 692 | `0x14ad245` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 693 | `0x14ad245` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x14ad24e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 695 | `0x14ad24e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 696 | `0x14ad25f` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 697 | `0x14ad25f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 698 | `0x14ad25f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 699 | `0x14ad25f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x14ad26b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 701 | `0x14ad277` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 702 | `0x14ad289` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 703 | `0x14ad2a0` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 704 | `0x14ad2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 705 | `0x14ad2a0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 706 | `0x14ad2a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x14ad2b5` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 708 | `0x14ad2b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 709 | `0x14ad2b5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 710 | `0x14ad2b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x14ad2c1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005c0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 712 | `0x14ad2c1` | **CAST** | `(unique, 0x100005c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x14ad2cd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 714 | `0x14ad2de` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 715 | `0x14ad2ed` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 716 | `0x14ad2ff` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 717 | `0x14ad2ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 718 | `0x14ad2ff` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 719 | `0x14ad2ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x14ad314` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 721 | `0x14ad314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 722 | `0x14ad314` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 723 | `0x14ad314` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x14ad320` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 725 | `0x14ad320` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x14ad32c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 727 | `0x14ad33e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 728 | `0x14ad355` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 729 | `0x14ad355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 730 | `0x14ad355` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 731 | `0x14ad355` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x14ad36a` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 733 | `0x14ad36a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 734 | `0x14ad36a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 735 | `0x14ad36a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x14ad379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 737 | `0x14ad379` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 738 | `0x14ad379` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 739 | `0x14ad385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x14ad385` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 741 | `0x14ad385` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x14ad38e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005d8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 743 | `0x14ad38e` | **CAST** | `(unique, 0x100005d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x14ad39a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 745 | `0x14ad3ac` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 746 | `0x14ad3bb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 747 | `0x14ad3c1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 748 | `0x14ad3c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 749 | `0x14ad3cc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 750 | `0x14ad3d5` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 751 | `0x14ad3d5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x14ad3de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 753 | `0x14ad3de` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 754 | `0x14ad3ef` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 755 | `0x14ad3ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 756 | `0x14ad3ef` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 757 | `0x14ad3ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x14ad3fb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 759 | `0x14ad407` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 760 | `0x14ad419` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 761 | `0x14ad430` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 762 | `0x14ad430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 763 | `0x14ad430` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 764 | `0x14ad430` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x14ad445` | **INT_ADD** | `(unique, 0x100005e8, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 766 | `0x14ad445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 767 | `0x14ad445` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 768 | `0x14ad445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x14ad451` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 770 | `0x14ad451` | **CAST** | `(unique, 0x100005ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x14ad45d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 772 | `0x14ad46e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 773 | `0x14ad47d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 774 | `0x14ad48f` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 775 | `0x14ad48f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x14ad48f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 777 | `0x14ad48f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x14ad4a4` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 779 | `0x14ad4a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 780 | `0x14ad4a4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 781 | `0x14ad4a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x14ad4b0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005f8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 783 | `0x14ad4b0` | **CAST** | `(unique, 0x100005f8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x14ad4bc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 785 | `0x14ad4ce` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 786 | `0x14ad4e5` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 787 | `0x14ad4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x14ad4e5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 789 | `0x14ad4e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x14ad4fa` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 791 | `0x14ad4fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 792 | `0x14ad4fa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 793 | `0x14ad4fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x14ad509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x14ad509` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 796 | `0x14ad509` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x14ad515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x14ad515` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 799 | `0x14ad515` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 800 | `0x14ad51e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000604, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 801 | `0x14ad51e` | **CAST** | `(unique, 0x10000604, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x14ad52a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 803 | `0x14ad53c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 804 | `0x14ad54b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 805 | `0x14ad551` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 806 | `0x14ad554` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 807 | `0x14ad55c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 808 | `0x14ad565` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 809 | `0x14ad565` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x14ad56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 811 | `0x14ad56e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 812 | `0x14ad57f` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 813 | `0x14ad57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 814 | `0x14ad57f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 815 | `0x14ad57f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x14ad58b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 817 | `0x14ad597` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 818 | `0x14ad5a9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 819 | `0x14ad5c0` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 820 | `0x14ad5c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 821 | `0x14ad5c0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 822 | `0x14ad5c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x14ad5d5` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 824 | `0x14ad5d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 825 | `0x14ad5d5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 826 | `0x14ad5d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x14ad5e1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000618, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 828 | `0x14ad5e1` | **CAST** | `(unique, 0x10000618, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x14ad5ed` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 830 | `0x14ad5fe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 831 | `0x14ad60d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 832 | `0x14ad61f` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 833 | `0x14ad61f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 834 | `0x14ad61f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 835 | `0x14ad61f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x14ad634` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 837 | `0x14ad634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x14ad634` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 839 | `0x14ad634` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x14ad640` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000624, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 841 | `0x14ad640` | **CAST** | `(unique, 0x10000624, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x14ad64c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 843 | `0x14ad65e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 844 | `0x14ad675` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 845 | `0x14ad675` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 846 | `0x14ad675` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 847 | `0x14ad675` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x14ad68a` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 849 | `0x14ad68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 850 | `0x14ad68a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 851 | `0x14ad68a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x14ad699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x14ad699` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 854 | `0x14ad699` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 855 | `0x14ad6a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 856 | `0x14ad6a5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 857 | `0x14ad6a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x14ad6ae` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000630, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 859 | `0x14ad6ae` | **CAST** | `(unique, 0x10000630, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x14ad6ba` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 861 | `0x14ad6cc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 862 | `0x14ad6db` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 863 | `0x14ad6e1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 864 | `0x14ad6e4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 865 | `0x14ad6ec` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 866 | `0x14ad6f5` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 867 | `0x14ad6f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x14ad6fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 869 | `0x14ad6fe` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 870 | `0x14ad70f` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 871 | `0x14ad70f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 872 | `0x14ad70f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 873 | `0x14ad70f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x14ad71b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 875 | `0x14ad727` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 876 | `0x14ad739` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 877 | `0x14ad750` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 878 | `0x14ad750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 879 | `0x14ad750` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 880 | `0x14ad750` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x14ad765` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 882 | `0x14ad765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 883 | `0x14ad765` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 884 | `0x14ad765` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 885 | `0x14ad771` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000644, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 886 | `0x14ad771` | **CAST** | `(unique, 0x10000644, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x14ad77d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 888 | `0x14ad78e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 889 | `0x14ad79d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 890 | `0x14ad7af` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 891 | `0x14ad7af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 892 | `0x14ad7af` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 893 | `0x14ad7af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 894 | `0x14ad7c4` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 895 | `0x14ad7c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 896 | `0x14ad7c4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 897 | `0x14ad7c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0x14ad7d0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000650, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 899 | `0x14ad7d0` | **CAST** | `(unique, 0x10000650, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x14ad7dc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 901 | `0x14ad7ee` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 902 | `0x14ad805` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 903 | `0x14ad805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 904 | `0x14ad805` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 905 | `0x14ad805` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x14ad81a` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 907 | `0x14ad81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 908 | `0x14ad81a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 909 | `0x14ad81a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 910 | `0x14ad829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 911 | `0x14ad829` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 912 | `0x14ad829` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 913 | `0x14ad835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 914 | `0x14ad835` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 915 | `0x14ad835` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 916 | `0x14ad83e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000065c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 917 | `0x14ad83e` | **CAST** | `(unique, 0x1000065c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x14ad84a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 919 | `0x14ad85c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 920 | `0x14ad86b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 921 | `0x14ad871` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 922 | `0x14ad874` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 923 | `0x14ad87c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 924 | `0x14ad885` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 925 | `0x14ad885` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x14ad88e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 927 | `0x14ad88e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 928 | `0x14ad89f` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 929 | `0x14ad89f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 930 | `0x14ad89f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 931 | `0x14ad89f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x14ad8ab` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 933 | `0x14ad8b7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 934 | `0x14ad8c9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 935 | `0x14ad8e0` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 936 | `0x14ad8e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 937 | `0x14ad8e0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 938 | `0x14ad8e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x14ad8f5` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 940 | `0x14ad8f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 941 | `0x14ad8f5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 942 | `0x14ad8f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x14ad901` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000670, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 944 | `0x14ad901` | **CAST** | `(unique, 0x10000670, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 945 | `0x14ad90d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 946 | `0x14ad91e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 947 | `0x14ad92d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 948 | `0x14ad93f` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 949 | `0x14ad93f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 950 | `0x14ad93f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 951 | `0x14ad93f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x14ad954` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 953 | `0x14ad954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 954 | `0x14ad954` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 955 | `0x14ad954` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x14ad960` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000067c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 957 | `0x14ad960` | **CAST** | `(unique, 0x1000067c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x14ad96c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 959 | `0x14ad97e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 960 | `0x14ad995` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 961 | `0x14ad995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 962 | `0x14ad995` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 963 | `0x14ad995` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x14ad9aa` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 965 | `0x14ad9aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 966 | `0x14ad9aa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 967 | `0x14ad9aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x14ad9b3` | **BRANCH** | `` | `(ram, 0x14af2b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 969 | `0x14ad9be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 970 | `0x14ad9be` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 971 | `0x14ad9be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 972 | `0x14ad9ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 973 | `0x14ad9ca` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 974 | `0x14ad9ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 975 | `0x14ad9d3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 976 | `0x14ad9d3` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 977 | `0x14ad9df` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 978 | `0x14ad9f1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 979 | `0x14ada00` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 980 | `0x14ada06` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 981 | `0x14ada09` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 982 | `0x14ada11` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 983 | `0x14ada1a` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 984 | `0x14ada1a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x14ada23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 986 | `0x14ada23` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 987 | `0x14ada34` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 988 | `0x14ada34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 989 | `0x14ada34` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 990 | `0x14ada34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x14ada40` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 992 | `0x14ada4c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 993 | `0x14ada5e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 994 | `0x14ada75` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 995 | `0x14ada75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 996 | `0x14ada75` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 997 | `0x14ada75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x14ada8a` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 999 | `0x14ada8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1000 | `0x14ada8a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1001 | `0x14ada8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x14ada96` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000011c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1003 | `0x14ada96` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x14adaa2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1005 | `0x14adab3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1006 | `0x14adac2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1007 | `0x14adad4` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1008 | `0x14adad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1009 | `0x14adad4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1010 | `0x14adad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1011 | `0x14adae9` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1012 | `0x14adae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1013 | `0x14adae9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1014 | `0x14adae9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x14adaf5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000128, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1016 | `0x14adaf5` | **CAST** | `(unique, 0x10000128, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x14adb01` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1018 | `0x14adb13` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1019 | `0x14adb2a` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1020 | `0x14adb2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1021 | `0x14adb2a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1022 | `0x14adb2a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x14adb3f` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1024 | `0x14adb3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1025 | `0x14adb3f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1026 | `0x14adb3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x14adb4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1028 | `0x14adb4e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1029 | `0x14adb4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1030 | `0x14adb5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x14adb5a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1032 | `0x14adb5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1033 | `0x14adb63` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000134, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1034 | `0x14adb63` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1035 | `0x14adb6f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1036 | `0x14adb81` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1037 | `0x14adb90` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1038 | `0x14adb96` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1039 | `0x14adb99` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1040 | `0x14adba1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1041 | `0x14adbaa` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1042 | `0x14adbaa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x14adbb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1044 | `0x14adbb3` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1045 | `0x14adbc4` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1046 | `0x14adbc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1047 | `0x14adbc4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1048 | `0x14adbc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x14adbd0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1050 | `0x14adbdc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1051 | `0x14adbee` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1052 | `0x14adc05` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1053 | `0x14adc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1054 | `0x14adc05` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1055 | `0x14adc05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x14adc1a` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1057 | `0x14adc1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1058 | `0x14adc1a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1059 | `0x14adc1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x14adc26` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000148, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1061 | `0x14adc26` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x14adc32` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1063 | `0x14adc43` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1064 | `0x14adc52` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1065 | `0x14adc64` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1066 | `0x14adc64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1067 | `0x14adc64` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1068 | `0x14adc64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x14adc79` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1070 | `0x14adc79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1071 | `0x14adc79` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1072 | `0x14adc79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x14adc85` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000154, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1074 | `0x14adc85` | **CAST** | `(unique, 0x10000154, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x14adc91` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1076 | `0x14adca3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1077 | `0x14adcba` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1078 | `0x14adcba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1079 | `0x14adcba` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1080 | `0x14adcba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x14adccf` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1082 | `0x14adccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1083 | `0x14adccf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1084 | `0x14adccf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x14adcde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1086 | `0x14adcde` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1087 | `0x14adcde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1088 | `0x14adcea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1089 | `0x14adcea` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1090 | `0x14adcea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1091 | `0x14adcf3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000160, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1092 | `0x14adcf3` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x14adcff` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1094 | `0x14add11` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1095 | `0x14add20` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1096 | `0x14add26` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1097 | `0x14add29` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1098 | `0x14add31` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1099 | `0x14add3a` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1100 | `0x14add3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x14add43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1102 | `0x14add43` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1103 | `0x14add54` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1104 | `0x14add54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1105 | `0x14add54` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1106 | `0x14add54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x14add60` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1108 | `0x14add6c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1109 | `0x14add7e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1110 | `0x14add95` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1111 | `0x14add95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1112 | `0x14add95` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1113 | `0x14add95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1114 | `0x14addaa` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1115 | `0x14addaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1116 | `0x14addaa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1117 | `0x14addaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x14addb6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000174, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1119 | `0x14addb6` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x14addc2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1121 | `0x14addd3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1122 | `0x14adde2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1123 | `0x14addf4` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1124 | `0x14addf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1125 | `0x14addf4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1126 | `0x14addf4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x14ade09` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1128 | `0x14ade09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1129 | `0x14ade09` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1130 | `0x14ade09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x14ade15` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000180, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1132 | `0x14ade15` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x14ade21` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1134 | `0x14ade33` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1135 | `0x14ade4a` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1136 | `0x14ade4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1137 | `0x14ade4a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1138 | `0x14ade4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1139 | `0x14ade5f` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1140 | `0x14ade5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1141 | `0x14ade5f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1142 | `0x14ade5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x14ade6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1144 | `0x14ade6e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1145 | `0x14ade6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1146 | `0x14ade7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1147 | `0x14ade7a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1148 | `0x14ade7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1149 | `0x14ade83` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1150 | `0x14ade83` | **CAST** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x14ade8f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1152 | `0x14adea1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1153 | `0x14adeb0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1154 | `0x14adeb6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1155 | `0x14adeb9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1156 | `0x14adec1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1157 | `0x14adeca` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1158 | `0x14adeca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1159 | `0x14aded3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1160 | `0x14aded3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1161 | `0x14adee4` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1162 | `0x14adee4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1163 | `0x14adee4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1164 | `0x14adee4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1165 | `0x14adef0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1166 | `0x14adefc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1167 | `0x14adf0e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1168 | `0x14adf25` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1169 | `0x14adf25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1170 | `0x14adf25` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1171 | `0x14adf25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1172 | `0x14adf3a` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1173 | `0x14adf3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1174 | `0x14adf3a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1175 | `0x14adf3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1176 | `0x14adf46` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001a0, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1177 | `0x14adf46` | **CAST** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x14adf52` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1179 | `0x14adf63` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1180 | `0x14adf72` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1181 | `0x14adf84` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1182 | `0x14adf84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1183 | `0x14adf84` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1184 | `0x14adf84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1185 | `0x14adf99` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1186 | `0x14adf99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1187 | `0x14adf99` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1188 | `0x14adf99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x14adfa5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1190 | `0x14adfa5` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1191 | `0x14adfb1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1192 | `0x14adfc3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1193 | `0x14adfda` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1194 | `0x14adfda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1195 | `0x14adfda` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1196 | `0x14adfda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x14adfef` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1198 | `0x14adfef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1199 | `0x14adfef` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1200 | `0x14adfef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1201 | `0x14adffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1202 | `0x14adffe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1203 | `0x14adffe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1204 | `0x14ae00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1205 | `0x14ae00a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1206 | `0x14ae00a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1207 | `0x14ae013` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001b8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1208 | `0x14ae013` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1209 | `0x14ae01f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1210 | `0x14ae031` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1211 | `0x14ae040` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1212 | `0x14ae046` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1213 | `0x14ae049` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1214 | `0x14ae051` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1215 | `0x14ae05a` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1216 | `0x14ae05a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x14ae063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1218 | `0x14ae063` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1219 | `0x14ae074` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1220 | `0x14ae074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1221 | `0x14ae074` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1222 | `0x14ae074` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1223 | `0x14ae080` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1224 | `0x14ae08c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1225 | `0x14ae09e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1226 | `0x14ae0b5` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1227 | `0x14ae0b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1228 | `0x14ae0b5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1229 | `0x14ae0b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0x14ae0ca` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1231 | `0x14ae0ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1232 | `0x14ae0ca` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1233 | `0x14ae0ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x14ae0d6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1235 | `0x14ae0d6` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x14ae0e2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1237 | `0x14ae0f3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1238 | `0x14ae102` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1239 | `0x14ae114` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1240 | `0x14ae114` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1241 | `0x14ae114` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1242 | `0x14ae114` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1243 | `0x14ae129` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1244 | `0x14ae129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1245 | `0x14ae129` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1246 | `0x14ae129` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x14ae135` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001d8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1248 | `0x14ae135` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x14ae141` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1250 | `0x14ae153` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1251 | `0x14ae16a` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1252 | `0x14ae16a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1253 | `0x14ae16a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1254 | `0x14ae16a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x14ae17f` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1256 | `0x14ae17f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1257 | `0x14ae17f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1258 | `0x14ae17f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x14ae18e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1260 | `0x14ae18e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1261 | `0x14ae18e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1262 | `0x14ae19a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1263 | `0x14ae19a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1264 | `0x14ae19a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1265 | `0x14ae1a3` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001e4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1266 | `0x14ae1a3` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1267 | `0x14ae1af` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1268 | `0x14ae1c1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1269 | `0x14ae1d0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1270 | `0x14ae1d6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1271 | `0x14ae1d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1272 | `0x14ae1e1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1273 | `0x14ae1ea` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x416650, 4)` | Integer addition |
| 1274 | `0x14ae1ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0x14ae1f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1276 | `0x14ae1f3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1277 | `0x14ae204` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x8, 4), (const, 0x416850, 4)` | Integer addition |
| 1278 | `0x14ae204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1279 | `0x14ae204` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1280 | `0x14ae204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x14ae210` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1282 | `0x14ae21c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1283 | `0x14ae22e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1284 | `0x14ae245` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x8, 4), (const, 0x416a50, 4)` | Integer addition |
| 1285 | `0x14ae245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1286 | `0x14ae245` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1287 | `0x14ae245` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x14ae25a` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x0, 4), (const, 0x416c50, 4)` | Integer addition |
| 1289 | `0x14ae25a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1290 | `0x14ae25a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1291 | `0x14ae25a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1292 | `0x14ae266` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100001f8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1293 | `0x14ae266` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x14ae272` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1295 | `0x14ae283` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1296 | `0x14ae292` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1297 | `0x14ae2a4` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x0, 4), (const, 0x416750, 4)` | Integer addition |
| 1298 | `0x14ae2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1299 | `0x14ae2a4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1300 | `0x14ae2a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x14ae2b9` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x416950, 4)` | Integer addition |
| 1302 | `0x14ae2b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1303 | `0x14ae2b9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1304 | `0x14ae2b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x14ae2c5` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000204, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1306 | `0x14ae2c5` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x14ae2d1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1308 | `0x14ae2e3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1309 | `0x14ae2fa` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x8, 4), (const, 0x416b50, 4)` | Integer addition |
| 1310 | `0x14ae2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1311 | `0x14ae2fa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1312 | `0x14ae2fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x14ae30f` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4), (const, 0x416d50, 4)` | Integer addition |
| 1314 | `0x14ae30f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1315 | `0x14ae30f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1316 | `0x14ae30f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1317 | `0x14ae31e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1318 | `0x14ae31e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1319 | `0x14ae31e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |

---

[Next part →](pcode_3.md)