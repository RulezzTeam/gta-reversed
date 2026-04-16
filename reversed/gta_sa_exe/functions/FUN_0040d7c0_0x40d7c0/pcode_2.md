_Part 2 of 2_ | [Previous part](pcode.md)

---

| 641 | `0x40dea0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x40dea5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 643 | `0x40dea5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 644 | `0x40dead` | **BRANCH** | `` | `(ram, 0x40dedd, 1)` | Unconditional jump to target address |
| | | | | | |
| 645 | `0x40deaf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 646 | `0x40deb7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000075d, 4)` | Signed integer less-than (<) |
| 647 | `0x40deb7` | **CBRANCH** | `` | `(ram, 0x40debe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 648 | `0x40deb7` | **CAST** | `(unique, 0x1000075d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x40deb9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x40debe` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x40dec2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer subtraction |
| | | | | | |
| 652 | `0x40dec9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000761, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 653 | `0x40dec9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 654 | `0x40dec9` | **CAST** | `(unique, 0x10000761, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x40ded0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x40ded8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 657 | `0x40ded9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 658 | `0x40dedd` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000062c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 659 | `0x40dedd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x40dedd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x40dedd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 662 | `0x40deea` | **CBRANCH** | `` | `(ram, 0x40def5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 663 | `0x40deea` | **COPY** | `(unique, 0x10000711, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x40deec` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000062c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 665 | `0x40def3` | **BRANCH** | `` | `(ram, 0x40df03, 1)` | Unconditional jump to target address |
| | | | | | |
| 666 | `0x40def5` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 667 | `0x40def5` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000061c, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x40def5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000620, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x40def5` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000624, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x40def5` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000628, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x40def5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000062c, 2), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x40defa` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x40df03` | **INT_NOTEQUAL** | `(unique, 0x1000062e, 1)` | `(unique, 0x1000062f, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 674 | `0x40df07` | **CBRANCH** | `` | `(ram, 0x40dffc, 1), (unique, 0x1000062e, 1)` | Conditional branch based on boolean condition |
| 675 | `0x40df07` | **MULTIEQUAL** | `(unique, 0x1000062f, 4)` | `(unique, 0x100006f9, 4), (unique, 0x10000711, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x40df07` | **MULTIEQUAL** | `(unique, 0x10000633, 4)` | `(ram, 0x8e4cb4, 4), (unique, 0x1000061c, 4), (ram, 0x8e4c...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x40df07` | **MULTIEQUAL** | `(unique, 0x10000637, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x10000620, 4), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x40df07` | **MULTIEQUAL** | `(unique, 0x1000063b, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0x10000624, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x40df07` | **MULTIEQUAL** | `(unique, 0x1000063f, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0x10000628, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x40df07` | **MULTIEQUAL** | `(unique, 0x10000643, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x40df18` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000076d, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 682 | `0x40df18` | **CBRANCH** | `` | `(ram, 0x40dff0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 683 | `0x40df18` | **CAST** | `(unique, 0x1000076d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x40df22` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000771, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 685 | `0x40df22` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 686 | `0x40df22` | **CAST** | `(unique, 0x10000771, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x40df25` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 688 | `0x40df26` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000062f, 4)` | Bitwise AND |
| | | | | | |
| 689 | `0x40df2a` | **COPY** | `(unique, 0x100006e9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x40df30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006e9, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x40df30` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000633, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x40df30` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000637, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x40df30` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x1000063b, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x40df30` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x1000063f, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x40df30` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000643, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x40df34` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000775, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 697 | `0x40df34` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 698 | `0x40df34` | **CAST** | `(unique, 0x10000775, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x40df37` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 700 | `0x40df38` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 701 | `0x40df41` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000779, 4)` | Signed integer less-than (<) |
| 702 | `0x40df41` | **CBRANCH** | `` | `(ram, 0x40df48, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 703 | `0x40df41` | **COPY** | `(unique, 0x100006cd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 704 | `0x40df41` | **CAST** | `(unique, 0x10000779, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x40df43` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x40df48` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006cd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 707 | `0x40df4d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000077d, 4)` | Signed integer less-than (<) |
| 708 | `0x40df4d` | **CBRANCH** | `` | `(ram, 0x40df54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 709 | `0x40df4d` | **COPY** | `(unique, 0x100006a9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 710 | `0x40df4d` | **CAST** | `(unique, 0x1000077d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 711 | `0x40df4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 712 | `0x40df54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006a9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x40df58` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 714 | `0x40df5b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 715 | `0x40df5e` | **PTRSUB** | `(unique, 0x1000054f, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 716 | `0x40df5e` | **INT_MULT** | `(unique, 0x100005e7, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 717 | `0x40df5e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054f, 4), (unique, 0x100005e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x40df66` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4099e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 719 | `0x40df66` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x40df66` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x40df66` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x40df66` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x40df66` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 724 | `0x40df6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 725 | `0x40df70` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x40df7b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000781, 4)` | Signed integer less-than (<) |
| 727 | `0x40df7b` | **CBRANCH** | `` | `(ram, 0x40df82, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 728 | `0x40df7b` | **CAST** | `(unique, 0x10000781, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x40df7d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x40df82` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 731 | `0x40df87` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000785, 4)` | Signed integer less-than (<) |
| 732 | `0x40df87` | **CBRANCH** | `` | `(ram, 0x40df8e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 733 | `0x40df87` | **COPY** | `(unique, 0x1000069d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 734 | `0x40df87` | **CAST** | `(unique, 0x10000785, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x40df89` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x40df8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000069d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 737 | `0x40df92` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 738 | `0x40df95` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 739 | `0x40df97` | **PTRSUB** | `(unique, 0x10000567, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x40df97` | **INT_MULT** | `(unique, 0x100005ef, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 741 | `0x40df97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000567, 4), (unique, 0x100005ef, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x40dfa0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4099e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 743 | `0x40dfa0` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x40dfa0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x40dfa0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x40dfa0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x40dfa0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 748 | `0x40dfa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 749 | `0x40dfaa` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x40dfb2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000062f, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 751 | `0x40dfb5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 752 | `0x40dfba` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 753 | `0x40dfbd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 754 | `0x40dfc2` | **PTRSUB** | `(unique, 0x1000057f, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x40dfc2` | **INT_MULT** | `(unique, 0x100005f7, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 756 | `0x40dfc2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057f, 4), (unique, 0x100005f7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 757 | `0x40dfcb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4099e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 758 | `0x40dfcb` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x40dfcb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x40dfcb` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x40dfcb` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x40dfcb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x40dfd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 764 | `0x40dfd5` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x40dfdf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 766 | `0x40dfe2` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000789, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 767 | `0x40dfe2` | **CBRANCH** | `` | `(ram, 0x40df30, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 768 | `0x40dfe2` | **CAST** | `(unique, 0x10000789, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x40dff0` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000062f, 4), (stack, 0xffffffffffffffe4, 4)` | Integer subtraction |
| 770 | `0x40dff0` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000633, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x40dff0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000637, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x40dff0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x1000063b, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x40dff0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x1000063f, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x40dff0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000643, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 775 | `0x40dff6` | **COPY** | `(unique, 0x100006f9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x40e001` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40d2f0, 8)` | Direct function call |
| 777 | `0x40e001` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000633, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x40e001` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000637, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x40e001` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x1000063b, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x40e001` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x1000063f, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x40e001` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000643, 2), (const, 0xd22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 782 | `0x40e009` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 783 | `0x40e00b` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x40e011` | **INT_NOTEQUAL** | `(unique, 0x10000510, 1)` | `(unique, 0x10000511, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 785 | `0x40e015` | **CBRANCH** | `` | `(ram, 0x40e0f5, 1), (unique, 0x10000510, 1)` | Conditional branch based on boolean condition |
| 786 | `0x40e015` | **MULTIEQUAL** | `(unique, 0x10000511, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x40e015` | **MULTIEQUAL** | `(unique, 0x10000515, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x40e015` | **MULTIEQUAL** | `(unique, 0x10000519, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x40e015` | **MULTIEQUAL** | `(unique, 0x1000051d, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x40e015` | **MULTIEQUAL** | `(unique, 0x10000521, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x40e015` | **MULTIEQUAL** | `(unique, 0x10000525, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 792 | `0x40e023` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000078d, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 793 | `0x40e023` | **CBRANCH** | `` | `(ram, 0x40e0e3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 794 | `0x40e023` | **CAST** | `(unique, 0x1000078d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x40e02d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000791, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 796 | `0x40e02d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 797 | `0x40e02d` | **CAST** | `(unique, 0x10000791, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x40e030` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 799 | `0x40e031` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000511, 4)` | Bitwise AND |
| | | | | | |
| 800 | `0x40e033` | **COPY** | `(unique, 0x100006e5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x40e035` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006e5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x40e035` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000515, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x40e035` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000519, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x40e035` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x1000051d, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x40e035` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000521, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x40e035` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000525, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 807 | `0x40e039` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000795, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 808 | `0x40e039` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 809 | `0x40e039` | **CAST** | `(unique, 0x10000795, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x40e03c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 811 | `0x40e03d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 812 | `0x40e044` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000799, 4)` | Signed integer less-than (<) |
| 813 | `0x40e044` | **CBRANCH** | `` | `(ram, 0x40e04b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 814 | `0x40e044` | **COPY** | `(unique, 0x100006c9, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 815 | `0x40e044` | **CAST** | `(unique, 0x10000799, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x40e046` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x40e04b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006c9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 818 | `0x40e050` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000079d, 4)` | Signed integer less-than (<) |
| 819 | `0x40e050` | **CBRANCH** | `` | `(ram, 0x40e057, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 820 | `0x40e050` | **COPY** | `(unique, 0x100006a5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 821 | `0x40e050` | **CAST** | `(unique, 0x1000079d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x40e052` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x40e057` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006a5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 824 | `0x40e05b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 825 | `0x40e05e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 826 | `0x40e061` | **PTRSUB** | `(unique, 0x10000553, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 827 | `0x40e061` | **INT_MULT** | `(unique, 0x100005ff, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 828 | `0x40e061` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000553, 4), (unique, 0x100005ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 829 | `0x40e069` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 830 | `0x40e069` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x40e069` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x40e069` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x40e069` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x40e069` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 835 | `0x40e071` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 836 | `0x40e073` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 837 | `0x40e07e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007a1, 4)` | Signed integer less-than (<) |
| 838 | `0x40e07e` | **CBRANCH** | `` | `(ram, 0x40e085, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 839 | `0x40e07e` | **CAST** | `(unique, 0x100007a1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x40e080` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 841 | `0x40e085` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 842 | `0x40e08a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007a5, 4)` | Signed integer less-than (<) |
| 843 | `0x40e08a` | **CBRANCH** | `` | `(ram, 0x40e091, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 844 | `0x40e08a` | **COPY** | `(unique, 0x10000699, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 845 | `0x40e08a` | **CAST** | `(unique, 0x100007a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x40e08c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 847 | `0x40e091` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000699, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x40e095` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 849 | `0x40e098` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 850 | `0x40e09a` | **PTRSUB** | `(unique, 0x1000056b, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 851 | `0x40e09a` | **INT_MULT** | `(unique, 0x10000607, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 852 | `0x40e09a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000056b, 4), (unique, 0x10000607, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 853 | `0x40e0a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 854 | `0x40e0a3` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x40e0a3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x40e0a3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x40e0a3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x40e0a3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 859 | `0x40e0ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 860 | `0x40e0ad` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 861 | `0x40e0b1` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000511, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 862 | `0x40e0b4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 863 | `0x40e0b9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 864 | `0x40e0bc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 865 | `0x40e0c1` | **PTRSUB** | `(unique, 0x10000583, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 866 | `0x40e0c1` | **INT_MULT** | `(unique, 0x1000060f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 867 | `0x40e0c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000583, 4), (unique, 0x1000060f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 868 | `0x40e0ca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 869 | `0x40e0ca` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x40e0ca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x40e0ca` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x40e0ca` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x40e0ca` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 874 | `0x40e0d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 875 | `0x40e0d4` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 876 | `0x40e0da` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 877 | `0x40e0dd` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100007a9, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 878 | `0x40e0dd` | **CBRANCH** | `` | `(ram, 0x40e035, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 879 | `0x40e0dd` | **CAST** | `(unique, 0x100007a9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x40e0e3` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000515, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x40e0e3` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000519, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x40e0e3` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x1000051d, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x40e0e3` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000521, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x40e0e3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000525, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 885 | `0x40e0eb` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000511, 4), (stack, 0xffffffffffffffe4, 4)` | Integer subtraction |
| | | | | | |
| 886 | `0x40e0ff` | **INT_SLESS** | `(unique, 0x1000052b, 1)` | `(unique, 0x1000052c, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 887 | `0x40e0ff` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (unique, 0x1000052b, 1)` | Conditional branch based on boolean condition |
| 888 | `0x40e0ff` | **MULTIEQUAL** | `(unique, 0x1000052c, 4)` | `(unique, 0x10000678, 4), (unique, 0x10000515, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x40e0ff` | **MULTIEQUAL** | `(unique, 0x10000530, 4)` | `(unique, 0x1000067c, 4), (unique, 0x10000519, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x40e0ff` | **MULTIEQUAL** | `(unique, 0x10000534, 4)` | `(unique, 0x10000680, 4), (unique, 0x1000051d, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x40e0ff` | **MULTIEQUAL** | `(unique, 0x10000538, 4)` | `(unique, 0x10000684, 4), (unique, 0x10000521, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x40e0ff` | **MULTIEQUAL** | `(unique, 0x1000053c, 2)` | `(unique, 0x10000688, 2), (unique, 0x10000525, 2), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 893 | `0x40e103` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40cfd0, 8)` | Direct function call |
| 894 | `0x40e103` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000052c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x40e103` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000530, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x40e103` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000534, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x40e103` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000538, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x40e103` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000053c, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 899 | `0x40e10b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 900 | `0x40e10d` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x40e11b` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x40e11b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x40e11b` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x40e11b` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x40e11b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 906 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 907 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 908 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 909 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 910 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 911 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 912 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 913 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 914 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 915 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 916 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 917 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 918 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 919 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 920 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 921 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 922 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 923 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 924 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 925 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 926 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 927 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 928 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 929 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 930 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 931 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 932 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 933 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 934 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 935 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 936 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 937 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 938 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 939 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 940 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 941 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 942 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 943 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 944 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 945 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 946 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 947 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 948 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 949 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 950 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 951 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 952 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 953 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 954 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 955 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 956 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 957 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 958 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 959 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 960 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 961 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 962 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 963 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 964 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 965 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 966 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 967 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 968 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 969 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 970 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 971 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 972 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000052c, 4)` | Direct copy/assignment of a value |
| 973 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000530, 4)` | Direct copy/assignment of a value |
| 974 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000534, 4)` | Direct copy/assignment of a value |
| 975 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000538, 4)` | Direct copy/assignment of a value |
| 976 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000053c, 2)` | Direct copy/assignment of a value |
| 977 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 978 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 979 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 980 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 981 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 982 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 983 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 984 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 985 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 986 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 987 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 988 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 989 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 990 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 991 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 992 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 993 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 994 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 995 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 996 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 997 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 998 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 999 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1000 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1001 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1002 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 1003 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1004 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 1005 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1006 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1007 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1008 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 1009 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1010 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 1011 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1012 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1013 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1014 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 1015 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1016 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 1017 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1018 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1019 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1020 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 1021 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1022 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 1023 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1024 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1025 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1026 | `0x40e11e` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 1027 | `0x40e11e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 1028 | `0x40e11e` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 1029 | `0x40e11e` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 1030 | `0x40e11e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 1031 | `0x40e11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |