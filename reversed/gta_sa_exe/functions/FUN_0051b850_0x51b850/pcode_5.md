_Part 5 of 5_ | [Previous part](pcode_4.md)

---

| | | | | | |
| 3666 | `0x51bfbd` | **FLOAT_DIV** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003fb, 4), (unique, 0x100003f7, 4)` | Floating-point division |
| 3667 | `0x51bfbd` | **INT2FLOAT** | `(unique, 0x100003f7, 4)` | `(unique, 0x100008be, 4)` | P-code operation |
| 3668 | `0x51bfbd` | **CAST** | `(unique, 0x100008be, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3669 | `0x51bfcc` | **COPY** | `(stack, 0xfffffffffffff708, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3670 | `0x51bfd6` | **COPY** | `(stack, 0xfffffffffffff704, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3671 | `0x51bfdf` | **COPY** | `(stack, 0xfffffffffffff70c, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3672 | `0x51bfe9` | **COPY** | `(stack, 0xfffffffffffff71c, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3673 | `0x51bff4` | **COPY** | `(stack, 0xfffffffffffff718, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3674 | `0x51bff8` | **COPY** | `(stack, 0xfffffffffffff720, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3675 | `0x51c006` | **FLOAT_SUB** | `(unique, 0x100005d8, 4)` | `(ram, 0xb7008c, 4), (ram, 0xb70080, 4)` | Floating-point subtraction |
| | | | | | |
| 3676 | `0x51c019` | **FLOAT_SUB** | `(unique, 0x100005e4, 4)` | `(ram, 0xb70090, 4), (ram, 0xb70084, 4)` | Floating-point subtraction |
| | | | | | |
| 3677 | `0x51c02c` | **FLOAT_SUB** | `(unique, 0x100005f0, 4)` | `(ram, 0xb70094, 4), (ram, 0xb70088, 4)` | Floating-point subtraction |
| | | | | | |
| 3678 | `0x51c039` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3679 | `0x51c039` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3681 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x51c039` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x51c039` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x51c039` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x51c039` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x51c039` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x51c039` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x51c039` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x51c039` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x51c039` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x51c039` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x51c039` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x51c039` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3702 | `0x51c039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3703 | `0x51c039` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3704 | `0x51c039` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3705 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3706 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(register, 0x8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(unique, 0x100003f3, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff790, 4)` | `(unique, 0x100005d8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(unique, 0x100005e4, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(unique, 0x100005f0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x51c039` | **INDIRECT** | `(stack, 0xfffffffffffff715, 1)` | `(stack, 0xfffffffffffff715, 1), (const, 0xa2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3741 | `0x51c045` | **FLOAT_MULT** | `(unique, 0x100005fc, 4)` | `(stack, 0xfffffffffffff790, 4), (ram, 0x8ccd5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3742 | `0x51c050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec72, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3743 | `0x51c060` | **FLOAT_MULT** | `(unique, 0x10000608, 4)` | `(stack, 0xfffffffffffff794, 4), (ram, 0x8ccd5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3744 | `0x51c06f` | **FLOAT_MULT** | `(unique, 0x10000620, 4)` | `(stack, 0xfffffffffffff798, 4), (ram, 0x8ccd5c, 4)` | Floating-point multiplication |
| | | | | | |
| 3745 | `0x51c07d` | **FLOAT_SUB** | `(unique, 0x10000407, 4)` | `(stack, 0xfffffffffffff704, 4), (unique, 0x100005fc, 4)` | Floating-point subtraction |
| | | | | | |
| 3746 | `0x51c08c` | **FLOAT_SUB** | `(unique, 0x1000060c, 4)` | `(stack, 0xfffffffffffff708, 4), (unique, 0x10000608, 4)` | Floating-point subtraction |
| | | | | | |
| 3747 | `0x51c096` | **FLOAT_SUB** | `(unique, 0x10000624, 4)` | `(stack, 0xfffffffffffff70c, 4), (unique, 0x10000620, 4)` | Floating-point subtraction |
| | | | | | |
| 3748 | `0x51c0a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000620, 4)` | P-code operation |
| | | | | | |
| 3749 | `0x51c0b4` | **FLOAT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x100005fc, 4), (unique, 0x100005fc, 4)` | Floating-point addition |
| | | | | | |
| 3750 | `0x51c0bc` | **FLOAT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0x10000608, 4), (unique, 0x10000608, 4)` | Floating-point addition |
| | | | | | |
| 3751 | `0x51c0c2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 3752 | `0x51c0c8` | **FLOAT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000413, 4), (stack, 0xfffffffffffff718, 4)` | Floating-point addition |
| | | | | | |
| 3753 | `0x51c0d4` | **FLOAT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x10000610, 4), (stack, 0xfffffffffffff71c, 4)` | Floating-point addition |
| | | | | | |
| 3754 | `0x51c0dc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xfffffffffffff720, 4)` | P-code operation |
| 3755 | `0x51c0dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3756 | `0x51c0e0` | **CBRANCH** | `` | `(ram, 0x51c168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3757 | `0x51c0e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffff730, 4)` | P-code operation |
| | | | | | |
| 3758 | `0x51c0ea` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 3759 | `0x51c0ea` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3760 | `0x51c0f0` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 3761 | `0x51c0f0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 3762 | `0x51c0f6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 3763 | `0x51c0f6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3764 | `0x51c0fc` | **CALLOTHER** | `(unique, 0x100008c2, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3765 | `0x51c0fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008c2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3766 | `0x51c0fe` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 3767 | `0x51c104` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 3768 | `0x51c106` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 3769 | `0x51c106` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3770 | `0x51c10c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000041b, 4)` | P-code operation |
| | | | | | |
| 3771 | `0x51c110` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000407, 4)` | P-code operation |
| 3772 | `0x51c110` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3773 | `0x51c114` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 3774 | `0x51c116` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000407, 4)` | P-code operation |
| 3775 | `0x51c116` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3776 | `0x51c11a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3777 | `0x51c11e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000427, 4)` | P-code operation |
| | | | | | |
| 3778 | `0x51c126` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000060c, 4)` | P-code operation |
| 3779 | `0x51c126` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3780 | `0x51c12e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 3781 | `0x51c130` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000060c, 4)` | P-code operation |
| 3782 | `0x51c130` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3783 | `0x51c134` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3784 | `0x51c142` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 3785 | `0x51c142` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3786 | `0x51c148` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 3787 | `0x51c148` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3788 | `0x51c150` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000624, 4)` | P-code operation |
| 3789 | `0x51c150` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3790 | `0x51c154` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 3791 | `0x51c156` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x10000624, 4)` | P-code operation |
| 3792 | `0x51c156` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 3793 | `0x51c15a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3794 | `0x51c166` | **BRANCH** | `` | `(ram, 0x51c16a, 1)` | Unconditional jump to target address |
| 3795 | `0x51c166` | **COPY** | `(unique, 0x100007ba, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 3796 | `0x51c166` | **COPY** | `(unique, 0x100007be, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 3797 | `0x51c166` | **COPY** | `(unique, 0x100007c2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3798 | `0x51c16a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff724, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffff724, 4)` | SSA phi-node: merge values from multiple contro... |
| 3799 | `0x51c16a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff728, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffff728, 4)` | SSA phi-node: merge values from multiple contro... |
| 3800 | `0x51c16a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff72c, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffff72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3801 | `0x51c16a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff768, 4)` | `(unique, 0x100007ba, 4), (stack, 0xfffffffffffff768, 4)` | SSA phi-node: merge values from multiple contro... |
| 3802 | `0x51c16a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff76c, 4)` | `(unique, 0x100007be, 4), (stack, 0xfffffffffffff76c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3803 | `0x51c16a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff770, 4)` | `(unique, 0x100007c2, 4), (stack, 0xfffffffffffff770, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3804 | `0x51c170` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff738, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3805 | `0x51c175` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3806 | `0x51c181` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x517400, 8), (const, 0x16, 4), (unique, 0x7f00, 4)...` | Direct function call |
| 3807 | `0x51c181` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x51c181` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x51c181` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x51c181` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3821 | `0x51c181` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3822 | `0x51c181` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x51c181` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3824 | `0x51c181` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3825 | `0x51c181` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3826 | `0x51c181` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x51c181` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x51c181` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x51c181` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x51c181` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x51c181` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x51c181` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(unique, 0x10000407, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(unique, 0x1000060c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(unique, 0x10000624, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(unique, 0x10000620, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(unique, 0x1000041b, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(unique, 0x10000427, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(unique, 0x10000413, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(unique, 0x10000610, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(unique, 0x100005fc, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff790, 4)` | `(stack, 0xfffffffffffff790, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff7a0, 4)` | `(stack, 0xfffffffffffff7a0, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x51c181` | **INDIRECT** | `(stack, 0xfffffffffffff715, 1)` | `(stack, 0xfffffffffffff715, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3869 | `0x51c186` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3870 | `0x51c188` | **CBRANCH** | `` | `(ram, 0x51c1e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3871 | `0x51c19b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff7a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3872 | `0x51c1a3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff7c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3873 | `0x51c1aa` | **COPY** | `(ram, 0xb7cd68, 4)` | `(stack, 0xfffffffffffff7a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3874 | `0x51c1b0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3875 | `0x51c1b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff738, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3876 | `0x51c1bd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 3877 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x51c1bd` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x51c1bd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x51c1bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3913 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3914 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3915 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3916 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3917 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff790, 4)` | `(stack, 0xfffffffffffff790, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x51c1bd` | **INDIRECT** | `(stack, 0xfffffffffffff715, 1)` | `(stack, 0xfffffffffffff715, 1), (const, 0xc71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3938 | `0x51c1c5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3939 | `0x51c1c9` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| 3940 | `0x51c1c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3941 | `0x51c1cb` | **PIECE** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff715, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 3942 | `0x51c1d4` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3943 | `0x51c1da` | **CBRANCH** | `` | `(ram, 0x51c20c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3944 | `0x51c1de` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7007c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 3945 | `0x51c1df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7007c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3946 | `0x51c1e6` | **CBRANCH** | `` | `(ram, 0x51c222, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3947 | `0x51c1e6` | **COPY** | `(unique, 0x100007a2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3948 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3949 | `0x51c1f1` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 3950 | `0x51c1f1` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 3951 | `0x51c1f1` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 3952 | `0x51c1f1` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 3953 | `0x51c1f1` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 3954 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 3955 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 3956 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 3957 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 3958 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 3959 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 3960 | `0x51c1f1` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 3961 | `0x51c1f1` | **COPY** | `(ram, 0xb6ec72, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3962 | `0x51c1f1` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 3963 | `0x51c1f1` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 3964 | `0x51c1f1` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 3965 | `0x51c1f1` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 3966 | `0x51c1f1` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 3967 | `0x51c1f1` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 3968 | `0x51c1f1` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 3969 | `0x51c1f1` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 3970 | `0x51c1f1` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 3971 | `0x51c1f1` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 3972 | `0x51c1f1` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3973 | `0x51c1f1` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 3974 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3975 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3976 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3977 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3978 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3979 | `0x51c1f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3980 | `0x51c1fc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3981 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3982 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 3983 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 3984 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 3985 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 3986 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 3987 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 3988 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 3989 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 3990 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 3991 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 3992 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 3993 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 3994 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1)` | Direct copy/assignment of a value |
| 3995 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 3996 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 3997 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 3998 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 3999 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4000 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4001 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4002 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4003 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4004 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4005 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4006 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 4007 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4008 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 4009 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 4010 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 4011 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 4012 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 4013 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 4014 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 4015 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 4016 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 4017 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 4018 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 4019 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 4020 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1)` | Direct copy/assignment of a value |
| 4021 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 4022 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 4023 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 4024 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 4025 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4026 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4027 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4028 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4029 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4030 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4031 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4032 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 4033 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 4034 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4035 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 4036 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 4037 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 4038 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 4039 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 4040 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 4041 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 4042 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 4043 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 4044 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 4045 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 4046 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 4047 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1)` | Direct copy/assignment of a value |
| 4048 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4049 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 4050 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 4051 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 4052 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4053 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4054 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4055 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4056 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4057 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4058 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4059 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 4060 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4061 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4062 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 4063 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 4064 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 4065 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 4066 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 4067 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 4068 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 4069 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 4070 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 4071 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 4072 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 4073 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 4074 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1)` | Direct copy/assignment of a value |
| 4075 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4076 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 4077 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 4078 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 4079 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4080 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4081 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4082 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4083 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4084 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4085 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4086 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 4087 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4088 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4089 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 4090 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 4091 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 4092 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 4093 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 4094 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 4095 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 4096 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 4097 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 4098 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 4099 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 4100 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 4101 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4102 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 4103 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4104 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 4105 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 4106 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4107 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4108 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4109 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4110 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4111 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4112 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4113 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4114 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 4115 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4116 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 4117 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 4118 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 4119 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 4120 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 4121 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 4122 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 4123 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 4124 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 4125 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 4126 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 4127 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 4128 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4129 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 4130 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 4131 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 4132 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 4133 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4134 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4135 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4136 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4137 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4138 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4139 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4140 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 4141 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 4142 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4143 | `0x51c209` | **COPY** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4)` | Direct copy/assignment of a value |
| 4144 | `0x51c209` | **COPY** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4)` | Direct copy/assignment of a value |
| 4145 | `0x51c209` | **COPY** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4)` | Direct copy/assignment of a value |
| 4146 | `0x51c209` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 4147 | `0x51c209` | **COPY** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4)` | Direct copy/assignment of a value |
| 4148 | `0x51c209` | **COPY** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4)` | Direct copy/assignment of a value |
| 4149 | `0x51c209` | **COPY** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4)` | Direct copy/assignment of a value |
| 4150 | `0x51c209` | **COPY** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4)` | Direct copy/assignment of a value |
| 4151 | `0x51c209` | **COPY** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4)` | Direct copy/assignment of a value |
| 4152 | `0x51c209` | **COPY** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4)` | Direct copy/assignment of a value |
| 4153 | `0x51c209` | **COPY** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4)` | Direct copy/assignment of a value |
| 4154 | `0x51c209` | **COPY** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| 4155 | `0x51c209` | **COPY** | `(ram, 0xb6ec72, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4156 | `0x51c209` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 4157 | `0x51c209` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4)` | Direct copy/assignment of a value |
| 4158 | `0x51c209` | **COPY** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4)` | Direct copy/assignment of a value |
| 4159 | `0x51c209` | **COPY** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4)` | Direct copy/assignment of a value |
| 4160 | `0x51c209` | **COPY** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4)` | Direct copy/assignment of a value |
| 4161 | `0x51c209` | **COPY** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4)` | Direct copy/assignment of a value |
| 4162 | `0x51c209` | **COPY** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4)` | Direct copy/assignment of a value |
| 4163 | `0x51c209` | **COPY** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4)` | Direct copy/assignment of a value |
| 4164 | `0x51c209` | **COPY** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4)` | Direct copy/assignment of a value |
| 4165 | `0x51c209` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 4166 | `0x51c209` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4167 | `0x51c209` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 4168 | `0x51c209` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 4169 | `0x51c209` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4170 | `0x51c20e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7007c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4171 | `0x51c21b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8ccd74, 4), (ram, 0xb7007c, 4)` | Signed integer less-than (<) |
| 4172 | `0x51c21b` | **CBRANCH** | `` | `(ram, 0x51c222, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4173 | `0x51c21b` | **COPY** | `(unique, 0x100007a6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4174 | `0x51c21d` | **COPY** | `(ram, 0xb7007c, 4)` | `(ram, 0x8ccd74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4175 | `0x51c222` | **MULTIEQUAL** | `(ram, 0xb7007c, 4)` | `(unique, 0x100007a2, 4), (unique, 0x100007a6, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4176 | `0x51c22e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff738, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4177 | `0x51c233` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff768, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4178 | `0x51c23d` | **CALL** | `` | `(ram, 0x50dd70, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4179 | `0x51c23d` | **INDIRECT** | `(ram, 0x8cc488, 4)` | `(ram, 0x8cc488, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccb9c, 4)` | `(ram, 0x8ccb9c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccba0, 4)` | `(ram, 0x8ccba0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccbb0, 4)` | `(ram, 0x8ccbb0, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd5c, 4)` | `(ram, 0x8ccd5c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd60, 4)` | `(ram, 0x8ccd60, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd64, 4)` | `(ram, 0x8ccd64, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd68, 4)` | `(ram, 0x8ccd68, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd6c, 4)` | `(ram, 0x8ccd6c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd70, 4)` | `(ram, 0x8ccd70, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x51c23d` | **INDIRECT** | `(ram, 0x8ccd74, 4)` | `(ram, 0x8ccd74, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x51c23d` | **INDIRECT** | `(ram, 0xb6ec72, 1)` | `(ram, 0xb6ec72, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x51c23d` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x51c23d` | **INDIRECT** | `(ram, 0xb7007c, 4)` | `(ram, 0xb7007c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x51c23d` | **INDIRECT** | `(ram, 0xb70080, 4)` | `(ram, 0xb70080, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x51c23d` | **INDIRECT** | `(ram, 0xb70084, 4)` | `(ram, 0xb70084, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x51c23d` | **INDIRECT** | `(ram, 0xb70088, 4)` | `(ram, 0xb70088, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x51c23d` | **INDIRECT** | `(ram, 0xb7008c, 4)` | `(ram, 0xb7008c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x51c23d` | **INDIRECT** | `(ram, 0xb70090, 4)` | `(ram, 0xb70090, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x51c23d` | **INDIRECT** | `(ram, 0xb70094, 4)` | `(ram, 0xb70094, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x51c23d` | **INDIRECT** | `(ram, 0xb70098, 4)` | `(ram, 0xb70098, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x51c23d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x51c23d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x51c23d` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x51c23d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff704, 4)` | `(stack, 0xfffffffffffff704, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff708, 4)` | `(stack, 0xfffffffffffff708, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff70c, 4)` | `(stack, 0xfffffffffffff70c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff710, 4)` | `(stack, 0xfffffffffffff710, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff714, 2)` | `(stack, 0xfffffffffffff714, 2), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff718, 4)` | `(stack, 0xfffffffffffff718, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff71c, 4)` | `(stack, 0xfffffffffffff71c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff720, 4)` | `(stack, 0xfffffffffffff720, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff724, 4)` | `(stack, 0xfffffffffffff724, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff728, 4)` | `(stack, 0xfffffffffffff728, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff72c, 4)` | `(stack, 0xfffffffffffff72c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff730, 4)` | `(stack, 0xfffffffffffff730, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff744, 4)` | `(stack, 0xfffffffffffff744, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff748, 4)` | `(stack, 0xfffffffffffff748, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff74c, 4)` | `(stack, 0xfffffffffffff74c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff750, 4)` | `(stack, 0xfffffffffffff750, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff754, 4)` | `(stack, 0xfffffffffffff754, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff758, 4)` | `(stack, 0xfffffffffffff758, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff75c, 4)` | `(stack, 0xfffffffffffff75c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff760, 4)` | `(stack, 0xfffffffffffff760, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff764, 4)` | `(stack, 0xfffffffffffff764, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff768, 4)` | `(stack, 0xfffffffffffff768, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff76c, 4)` | `(stack, 0xfffffffffffff76c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff770, 4)` | `(stack, 0xfffffffffffff770, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff774, 4)` | `(stack, 0xfffffffffffff774, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff778, 4)` | `(stack, 0xfffffffffffff778, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff784, 4)` | `(stack, 0xfffffffffffff784, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff788, 4)` | `(stack, 0xfffffffffffff788, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff78c, 4)` | `(stack, 0xfffffffffffff78c, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff790, 4)` | `(stack, 0xfffffffffffff790, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff794, 4)` | `(stack, 0xfffffffffffff794, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffff798, 4)` | `(stack, 0xfffffffffffff798, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x51c23d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcfd, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |