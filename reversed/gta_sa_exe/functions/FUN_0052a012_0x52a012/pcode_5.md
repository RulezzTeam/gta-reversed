_Part 5 of 7_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3013 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x52af7d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x52af7d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x52af7d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x52af7d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x52af7d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x52af7d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3021 | `0x52af82` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70140, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3022 | `0x52af89` | **INT_ADD** | `(unique, 0x10000d15, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3023 | `0x52af89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3024 | `0x52af89` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3025 | `0x52af89` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3026 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3027 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3028 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 3029 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3030 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 3031 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3032 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 3033 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 3034 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3035 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 3036 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3037 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 3038 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 3039 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3040 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3041 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3042 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3043 | `0x52af89` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3044 | `0x52af89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3045 | `0x52af8d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3046 | `0x52af93` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 3047 | `0x52af93` | **INT_ADD** | `(unique, 0x10000d19, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3048 | `0x52af93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 2)` | Store value to memory address |
| 3049 | `0x52af93` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3050 | `0x52af93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3051 | `0x52af93` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3052 | `0x52af93` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3053 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3054 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3055 | `0x52af93` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3056 | `0x52af93` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3057 | `0x52af93` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3058 | `0x52af93` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3059 | `0x52af93` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3060 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3061 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3062 | `0x52af93` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb01, 4)` | Indirect effect: value implicitly modified thro... |
| 3063 | `0x52af93` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3064 | `0x52af9b` | **INT_ADD** | `(unique, 0x10000d1d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3065 | `0x52af9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3066 | `0x52af9b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3067 | `0x52af9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3068 | `0x52af9f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3069 | `0x52afa5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 3070 | `0x52afa5` | **INT_ADD** | `(unique, 0x10000d21, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3071 | `0x52afa5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3072 | `0x52afac` | **INT_ADD** | `(unique, 0x10000d25, 4)` | `(register, 0x18, 4), (const, 0x860, 4)` | Integer addition |
| 3073 | `0x52afac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3074 | `0x52afb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3075 | `0x52afb4` | **INT_ADD** | `(unique, 0x10000d29, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 3076 | `0x52afb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3077 | `0x52afb4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x52afb4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x52afb4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3082 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3083 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3084 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3085 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3086 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x52afb4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb17, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x52afb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3091 | `0x52afb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3092 | `0x52afb8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x52afb8` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x52afb8` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3099 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3100 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3101 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3102 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3103 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x52afb8` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3105 | `0x52afba` | **INT_ADD** | `(unique, 0x10000d2d, 4)` | `(register, 0x18, 4), (const, 0x864, 4)` | Integer addition |
| 3106 | `0x52afba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3107 | `0x52afba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3108 | `0x52afbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3109 | `0x52afbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x52afbd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x52afbd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x52afbd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x52afbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3123 | `0x52afc0` | **INT_ADD** | `(unique, 0x10000d31, 4)` | `(register, 0x18, 4), (const, 0x868, 4)` | Integer addition |
| 3124 | `0x52afc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3125 | `0x52afc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3126 | `0x52afc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3127 | `0x52afc3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x52afc3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x52afc3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x52afc3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x52afc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3141 | `0x52afc6` | **INT_ADD** | `(unique, 0x10000d35, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3142 | `0x52afc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3143 | `0x52afc6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3144 | `0x52afc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3145 | `0x52afca` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3146 | `0x52afd0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 3147 | `0x52afd0` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3148 | `0x52afd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3149 | `0x52afd0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3150 | `0x52afd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3151 | `0x52afd9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 3152 | `0x52afd9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 3153 | `0x52afe0` | **CBRANCH** | `` | `(ram, 0x52afe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3154 | `0x52afe3` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 3155 | `0x52afe3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x52afe3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x52afe3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3162 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x52afe3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x52afe3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x52afe3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x52afe3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x52afe3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x52afe3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3173 | `0x52afe8` | **INT_ADD** | `(unique, 0x10000d3d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3174 | `0x52afe8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3175 | `0x52afe8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3176 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3180 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3181 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3186 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3187 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3188 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3189 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3190 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3191 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3192 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3193 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3194 | `0x52afe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3195 | `0x52afec` | **INT_ADD** | `(unique, 0x10000d41, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 3196 | `0x52afec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3197 | `0x52afec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3198 | `0x52aff2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3199 | `0x52aff8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 3200 | `0x52aff8` | **INT_ADD** | `(unique, 0x10000d45, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3201 | `0x52aff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3202 | `0x52aff8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x52aff8` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x52aff8` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x52aff8` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x52aff8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3216 | `0x52afff` | **INT_ADD** | `(unique, 0x10000d49, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3217 | `0x52afff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3218 | `0x52afff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3219 | `0x52afff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3220 | `0x52b003` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3221 | `0x52b010` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 3222 | `0x52b010` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 3223 | `0x52b018` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 3224 | `0x52b018` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x52b018` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x52b018` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x52b018` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x52b018` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x52b018` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x52b018` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x52b018` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x52b018` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x52b018` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x52b018` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x52b018` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x52b018` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x52b018` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3242 | `0x52b01d` | **INT_ADD** | `(unique, 0x10000d4d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3243 | `0x52b01d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3244 | `0x52b01d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3245 | `0x52b01d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3246 | `0x52b021` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3247 | `0x52b027` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2d4, 4)` | Integer addition |
| 3248 | `0x52b027` | **INT_ADD** | `(unique, 0x10000d51, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3249 | `0x52b027` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3250 | `0x52b02e` | **INT_ADD** | `(unique, 0x10000d55, 4)` | `(register, 0x18, 4), (const, 0x86c, 4)` | Integer addition |
| 3251 | `0x52b02e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3252 | `0x52b034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3253 | `0x52b036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3254 | `0x52b036` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x52b036` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x52b036` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x52b036` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3260 | `0x52b036` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3261 | `0x52b036` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3262 | `0x52b036` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3263 | `0x52b036` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3264 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x52b036` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3267 | `0x52b038` | **INT_ADD** | `(unique, 0x10000d59, 4)` | `(register, 0x18, 4), (const, 0x870, 4)` | Integer addition |
| 3268 | `0x52b038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3269 | `0x52b038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3270 | `0x52b03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3271 | `0x52b03b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x52b03b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x52b03b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x52b03b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x52b03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3285 | `0x52b03e` | **INT_ADD** | `(unique, 0x10000d5d, 4)` | `(register, 0x18, 4), (const, 0x874, 4)` | Integer addition |
| 3286 | `0x52b03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3287 | `0x52b03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3288 | `0x52b041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3289 | `0x52b041` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x52b041` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x52b041` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x52b041` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x52b041` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x52b041` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x52b041` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x52b041` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x52b041` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x52b041` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3303 | `0x52b044` | **INT_ADD** | `(unique, 0x10000d61, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3304 | `0x52b044` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3305 | `0x52b044` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3306 | `0x52b044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3307 | `0x52b048` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3308 | `0x52b04e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2e0, 4)` | Integer addition |
| 3309 | `0x52b04e` | **INT_ADD** | `(unique, 0x10000d65, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3310 | `0x52b04e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3311 | `0x52b055` | **INT_ADD** | `(unique, 0x10000d69, 4)` | `(register, 0x18, 4), (const, 0x878, 4)` | Integer addition |
| 3312 | `0x52b055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3313 | `0x52b05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 3314 | `0x52b05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3315 | `0x52b05d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x52b05d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x52b05d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x52b05d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3328 | `0x52b05f` | **INT_ADD** | `(unique, 0x10000d6d, 4)` | `(register, 0x18, 4), (const, 0x87c, 4)` | Integer addition |
| 3329 | `0x52b05f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3330 | `0x52b05f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3331 | `0x52b062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3332 | `0x52b062` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x52b062` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x52b062` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x52b062` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x52b062` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x52b062` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x52b062` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x52b062` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x52b062` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbb2, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x52b062` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3346 | `0x52b065` | **INT_ADD** | `(unique, 0x10000d71, 4)` | `(register, 0x18, 4), (const, 0x880, 4)` | Integer addition |
| 3347 | `0x52b065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3348 | `0x52b065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3349 | `0x52b068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3350 | `0x52b068` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x52b068` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x52b068` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x52b068` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x52b068` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x52b068` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x52b068` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x52b068` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x52b068` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x52b068` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3364 | `0x52b06b` | **INT_ADD** | `(unique, 0x10000d75, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3365 | `0x52b06b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3366 | `0x52b06b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3367 | `0x52b06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3368 | `0x52b06f` | **INT_ADD** | `(unique, 0x10000d79, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Integer addition |
| 3369 | `0x52b06f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3370 | `0x52b06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3371 | `0x52b072` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3372 | `0x52b078` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x176, 4)` | Integer addition |
| 3373 | `0x52b078` | **INT_ADD** | `(unique, 0x10000d7d, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3374 | `0x52b078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 3375 | `0x52b078` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x52b078` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x52b078` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x52b078` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x52b078` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x52b078` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x52b078` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x52b078` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x52b078` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x52b078` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3389 | `0x52b07f` | **INT_ADD** | `(unique, 0x10000d81, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3390 | `0x52b07f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3391 | `0x52b07f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3392 | `0x52b07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3393 | `0x52b083` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3394 | `0x52b086` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 3395 | `0x52b093` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3396 | `0x52b099` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3397 | `0x52b09f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2ec, 4)` | Integer addition |
| 3398 | `0x52b09f` | **INT_ADD** | `(unique, 0x10000d85, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3399 | `0x52b09f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3400 | `0x52b0a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 3401 | `0x52b0a8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2ec, 4)` | Integer addition |
| 3402 | `0x52b0a8` | **INT_ADD** | `(unique, 0x10000d89, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3403 | `0x52b0a8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3404 | `0x52b0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3405 | `0x52b0af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x52b0af` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x52b0af` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x52b0af` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3418 | `0x52b0b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3419 | `0x52b0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3420 | `0x52b0b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3421 | `0x52b0b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3426 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3427 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3428 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3429 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3430 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x52b0b4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc16, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x52b0b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3435 | `0x52b0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3436 | `0x52b0b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3437 | `0x52b0ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3438 | `0x52b0ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x52b0ba` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x52b0ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3452 | `0x52b0bd` | **INT_ADD** | `(unique, 0x10000d8d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 3453 | `0x52b0bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3454 | `0x52b0bd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3455 | `0x52b0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3456 | `0x52b0c1` | **INT_ADD** | `(unique, 0x10000d91, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 3457 | `0x52b0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3458 | `0x52b0c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3459 | `0x52b0c7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3460 | `0x52b0cd` | **INT_ADD** | `(unique, 0x10000d95, 4)` | `(register, 0x18, 4), (const, 0xcc, 4)` | Integer addition |
| 3461 | `0x52b0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3462 | `0x52b0cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3463 | `0x52b0d3` | **INT_ADD** | `(unique, 0x10000d99, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 3464 | `0x52b0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3465 | `0x52b0d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x52b0d3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc30, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x52b0d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3479 | `0x52b0d9` | **INT_ADD** | `(unique, 0x10000d9d, 4)` | `(register, 0x18, 4), (const, 0xd4, 4)` | Integer addition |
| 3480 | `0x52b0d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3481 | `0x52b0d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x52b0d9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc33, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x52b0d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3495 | `0x52b0df` | **INT_ADD** | `(unique, 0x10000da1, 4)` | `(register, 0x18, 4), (const, 0x58, 4)` | Integer addition |
| 3496 | `0x52b0df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3497 | `0x52b0df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x52b0df` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x52b0df` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x52b0df` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x52b0df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3511 | `0x52b0e3` | **INT_ADD** | `(unique, 0x10000da5, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 3512 | `0x52b0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3513 | `0x52b0e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x52b0e3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x52b0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3527 | `0x52b0e7` | **INT_ADD** | `(unique, 0x10000da9, 4)` | `(register, 0x18, 4), (const, 0x32, 4)` | Integer addition |
| 3528 | `0x52b0e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3529 | `0x52b0e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x52b0e7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x52b0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3543 | `0x52b0eb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Integer addition |
| 3544 | `0x52b0eb` | **INT_ADD** | `(unique, 0x10000dad, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 3545 | `0x52b0eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 3546 | `0x52b0eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x52b0eb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x52b0eb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000dad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3560 | `0x52b0f3` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3561 | `0x52b0f8` | **INT_ADD** | `(unique, 0x10000d0d, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 3562 | `0x52b0f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3563 | `0x52b0f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3564 | `0x52b0fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3565 | `0x52b0fd` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3566 | `0x52b106` | **CALL** | `` | `(ram, 0x515200, 8), (register, 0x8, 4)` | Direct function call |
| 3567 | `0x52b106` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x52b106` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x52b106` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x52b106` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x52b106` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x52b106` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x52b106` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x52b106` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x52b106` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x52b106` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x52b106` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x52b106` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x52b106` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x52b106` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3585 | `0x52b10b` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3586 | `0x52b110` | **INT_ADD** | `(unique, 0x10000dcd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 3587 | `0x52b110` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000dcd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3588 | `0x52b113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3589 | `0x52b113` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3590 | `0x52b117` | **INT_ADD** | `(unique, 0x10000dd5, 4)` | `(register, 0x18, 4), (const, 0x9a4, 4)` | Integer addition |
| 3591 | `0x52b117` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3592 | `0x52b117` | **FLOAT_SUB** | `(unique, 0x100005cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3593 | `0x52b117` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3594 | `0x52b121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3595 | `0x52b121` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x52b121` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x52b121` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x52b121` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x52b121` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x52b121` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x52b121` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x52b121` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3607 | `0x52b121` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x52b121` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100005cd, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x52b121` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x52b121` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x52b121` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x52b121` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3613 | `0x52b126` | **INT_ADD** | `(unique, 0x10000dd9, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 3614 | `0x52b126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3615 | `0x52b126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3616 | `0x52b12c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3617 | `0x52b12e` | **CBRANCH** | `` | `(ram, 0x52b135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3618 | `0x52b130` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3619 | `0x52b133` | **BRANCH** | `` | `(ram, 0x52b138, 1)` | Unconditional jump to target address |
| | | | | | |
| 3620 | `0x52b135` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3621 | `0x52b138` | **INT_ADD** | `(unique, 0x10000ddd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 3622 | `0x52b138` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3623 | `0x52b138` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3624 | `0x52b138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3625 | `0x52b13d` | **INT_ADD** | `(unique, 0x10000de1, 4)` | `(register, 0x18, 4), (const, 0x9a8, 4)` | Integer addition |
| 3626 | `0x52b13d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3627 | `0x52b13d` | **FLOAT_SUB** | `(unique, 0x100005e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3628 | `0x52b13d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000de1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3629 | `0x52b147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3630 | `0x52b147` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x52b147` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x52b147` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x52b147` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x52b147` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x52b147` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x52b147` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x52b147` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x52b147` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x52b147` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x52b147` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100005e1, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x52b147` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x52b147` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x52b147` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3648 | `0x52b14c` | **INT_ADD** | `(unique, 0x10000de5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 3649 | `0x52b14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3650 | `0x52b14c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3651 | `0x52b152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3652 | `0x52b154` | **CBRANCH** | `` | `(ram, 0x52b15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3653 | `0x52b156` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3654 | `0x52b159` | **BRANCH** | `` | `(ram, 0x52b15e, 1)` | Unconditional jump to target address |
| | | | | | |
| 3655 | `0x52b15b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3656 | `0x52b15e` | **INT_ADD** | `(unique, 0x10000de9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 3657 | `0x52b15e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3658 | `0x52b15e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3659 | `0x52b15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3660 | `0x52b161` | **INT_ADD** | `(unique, 0x10000ded, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 3661 | `0x52b161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3662 | `0x52b161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ded, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3663 | `0x52b167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3664 | `0x52b169` | **INT_ADD** | `(unique, 0x10000df1, 4)` | `(register, 0x18, 4), (const, 0x9ac, 4)` | Integer addition |
| 3665 | `0x52b169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3666 | `0x52b169` | **FLOAT_SUB** | `(unique, 0x100005f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3667 | `0x52b169` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3668 | `0x52b173` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3669 | `0x52b175` | **INT_ADD** | `(unique, 0x10000df5, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 3670 | `0x52b175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3671 | `0x52b175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3672 | `0x52b178` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3673 | `0x52b17a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3674 | `0x52b17c` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3675 | `0x52b182` | **CALL** | `(unique, 0x10000df9, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 3676 | `0x52b182` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x52b182` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x52b182` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x52b182` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3681 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x52b182` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x52b182` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x52b182` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x52b182` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x52b182` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x52b182` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x52b182` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x52b182` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x52b182` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x100005f5, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x52b182` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x52b182` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x52b182` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000df9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3696 | `0x52b187` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x418c0000, 4)` | P-code operation |
| | | | | | |
| 3697 | `0x52b18f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 3698 | `0x52b192` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3699 | `0x52b194` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 3700 | `0x52b19b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3701 | `0x52b19f` | **CBRANCH** | `` | `(ram, 0x52b1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3702 | `0x52b1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3703 | `0x52b1a5` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3704 | `0x52b1a7` | **INT_ADD** | `(unique, 0x10000e03, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 3705 | `0x52b1a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3706 | `0x52b1a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x52b1a7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x52b1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3720 | `0x52b1ab` | **BRANCH** | `` | `(ram, 0x52b1b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 3721 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3722 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3723 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 3724 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 3725 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 3726 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3727 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 3728 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 3729 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3730 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 3731 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3732 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3733 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 3734 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3735 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3736 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x100005f5, 4), (unique, 0x100005f5, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 3737 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3738 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3739 | `0x52b1af` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70140, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3740 | `0x52b1b6` | **INT_ADD** | `(unique, 0x10000e07, 4)` | `(register, 0x18, 4), (const, 0x3a, 4)` | Integer addition |
| 3741 | `0x52b1b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3742 | `0x52b1b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 3743 | `0x52b1b6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3744 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3745 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3746 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 3747 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 3748 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 3749 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 3750 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 3751 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 3752 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3753 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 3754 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3755 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 3756 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 3757 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3758 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3759 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3760 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3761 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 3762 | `0x52b1b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3763 | `0x52b1ba` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3764 | `0x52b1c3` | **INT_ADD** | `(unique, 0x10000e0b, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 3765 | `0x52b1c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3766 | `0x52b1c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3774 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3775 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3776 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x52b1c3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x9ed, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x52b1c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3780 | `0x52b1c7` | **CALL** | `` | `(ram, 0x515200, 8), (register, 0x8, 4)` | Direct function call |
| 3781 | `0x52b1c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x52b1c7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x52b1c7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x52b1c7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x52b1c7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x52b1c7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x52b1c7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3799 | `0x52b1cc` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3800 | `0x52b1d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3801 | `0x52b1d5` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3802 | `0x52b1db` | **INT_ADD** | `(unique, 0x10000db5, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 3803 | `0x52b1db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3804 | `0x52b1db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3805 | `0x52b1e1` | **INT_ADD** | `(unique, 0x10000db9, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 3806 | `0x52b1e1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3807 | `0x52b1e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 3808 | `0x52b1e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000db9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3809 | `0x52b1e7` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3810 | `0x52b1ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3811 | `0x52b1ef` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3812 | `0x52b1f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3813 | `0x52b1fb` | **CBRANCH** | `` | `(ram, 0x52b207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3814 | `0x52b1fd` | **CALL** | `` | `(ram, 0x515200, 8), (const, 0xf, 4)` | Direct function call |
| 3815 | `0x52b1fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3821 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3822 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3824 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3825 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3826 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x52b1fd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x52b1fd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x52b1fd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x52b1fd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x52b1fd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x52b1fd` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3833 | `0x52b202` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3834 | `0x52b207` | **INT_ADD** | `(unique, 0x10000dbd, 4)` | `(register, 0x18, 4), (const, 0x4f, 4)` | Integer addition |
| 3835 | `0x52b207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3836 | `0x52b207` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x52b207` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x52b207` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x52b207` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x52b207` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x52b207` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x52b207` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x52b207` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x52b207` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa57, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x52b207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3850 | `0x52b20b` | **CALL** | `` | `(ram, 0x515200, 8), (const, 0xf, 4)` | Direct function call |
| 3851 | `0x52b20b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x52b20b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x52b20b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x52b20b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x52b20b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x52b20b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x52b20b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x52b20b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x52b20b` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xa5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3869 | `0x52b210` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |

---

[Next part →](pcode_6.md)