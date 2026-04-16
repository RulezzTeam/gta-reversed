_Part 5 of 6_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3077 | `0x55e031` | **CBRANCH** | `` | `(ram, 0x55e033, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3078 | `0x55e031` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3079 | `0x55e031` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3080 | `0x55e031` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3081 | `0x55e031` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3082 | `0x55e031` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3083 | `0x55e031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3084 | `0x55e031` | **CBRANCH** | `` | `(ram, 0x55e031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3085 | `0x55e031` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3086 | `0x55e031` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b5d, 4), (unique, 0x10000b61, 4)` | SSA phi-node: merge values from multiple contro... |
| 3087 | `0x55e031` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010f5, 4), (unique, 0x100010f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x55e031` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3089 | `0x55e031` | **COPY** | `(unique, 0x10000b61, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3090 | `0x55e031` | **COPY** | `(unique, 0x100010f9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3091 | `0x55e033` | **CBRANCH** | `` | `(ram, 0x55e03f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3092 | `0x55e033` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3093 | `0x55e036` | **COPY** | `(register, 0x0, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3094 | `0x55e03c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3095 | `0x55e03f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86460c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3096 | `0x55e046` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3097 | `0x55e04b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3098 | `0x55e04b` | **COPY** | `(unique, 0x10000b55, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3099 | `0x55e04b` | **COPY** | `(unique, 0x100010ed, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3100 | `0x55e04d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3101 | `0x55e04d` | **CBRANCH** | `` | `(ram, 0x55e04f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3102 | `0x55e04d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3103 | `0x55e04d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3104 | `0x55e04d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3105 | `0x55e04d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3106 | `0x55e04d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3107 | `0x55e04d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3108 | `0x55e04d` | **CBRANCH** | `` | `(ram, 0x55e04d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3109 | `0x55e04d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x55e04d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b55, 4), (unique, 0x10000b59, 4)` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x55e04d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010ed, 4), (unique, 0x100010f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x55e04d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x55e04d` | **COPY** | `(unique, 0x10000b59, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3114 | `0x55e04d` | **COPY** | `(unique, 0x100010f1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3115 | `0x55e04f` | **CBRANCH** | `` | `(ram, 0x55e05b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3116 | `0x55e04f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3117 | `0x55e052` | **COPY** | `(register, 0x0, 1)` | `(const, 0x81, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3118 | `0x55e058` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3119 | `0x55e05b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3120 | `0x55e062` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3121 | `0x55e067` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3122 | `0x55e067` | **COPY** | `(unique, 0x10000b4d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3123 | `0x55e067` | **COPY** | `(unique, 0x100010e5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3124 | `0x55e069` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3125 | `0x55e069` | **CBRANCH** | `` | `(ram, 0x55e06b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3126 | `0x55e069` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3127 | `0x55e069` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3128 | `0x55e069` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3129 | `0x55e069` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3130 | `0x55e069` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3131 | `0x55e069` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3132 | `0x55e069` | **CBRANCH** | `` | `(ram, 0x55e069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3133 | `0x55e069` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3134 | `0x55e069` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b4d, 4), (unique, 0x10000b51, 4)` | SSA phi-node: merge values from multiple contro... |
| 3135 | `0x55e069` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010e5, 4), (unique, 0x100010e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3136 | `0x55e069` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x55e069` | **COPY** | `(unique, 0x10000b51, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3138 | `0x55e069` | **COPY** | `(unique, 0x100010e9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3139 | `0x55e06b` | **CBRANCH** | `` | `(ram, 0x55e077, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3140 | `0x55e06b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3141 | `0x55e06e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x82, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3142 | `0x55e074` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3143 | `0x55e077` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3144 | `0x55e07e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3145 | `0x55e083` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3146 | `0x55e083` | **COPY** | `(unique, 0x10000b45, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3147 | `0x55e083` | **COPY** | `(unique, 0x100010dd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3148 | `0x55e085` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3149 | `0x55e085` | **CBRANCH** | `` | `(ram, 0x55e087, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3150 | `0x55e085` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3151 | `0x55e085` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3152 | `0x55e085` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3153 | `0x55e085` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3154 | `0x55e085` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3155 | `0x55e085` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3156 | `0x55e085` | **CBRANCH** | `` | `(ram, 0x55e085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3157 | `0x55e085` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x55e085` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b45, 4), (unique, 0x10000b49, 4)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x55e085` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010dd, 4), (unique, 0x100010e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x55e085` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x55e085` | **COPY** | `(unique, 0x10000b49, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3162 | `0x55e085` | **COPY** | `(unique, 0x100010e1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3163 | `0x55e087` | **CBRANCH** | `` | `(ram, 0x55e093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3164 | `0x55e087` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3165 | `0x55e08a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x83, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3166 | `0x55e090` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3167 | `0x55e093` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3168 | `0x55e09a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3169 | `0x55e09f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3170 | `0x55e09f` | **COPY** | `(unique, 0x10000b3d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3171 | `0x55e09f` | **COPY** | `(unique, 0x100010d5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3172 | `0x55e0a1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3173 | `0x55e0a1` | **CBRANCH** | `` | `(ram, 0x55e0a3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3174 | `0x55e0a1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3175 | `0x55e0a1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3176 | `0x55e0a1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3177 | `0x55e0a1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3178 | `0x55e0a1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3179 | `0x55e0a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3180 | `0x55e0a1` | **CBRANCH** | `` | `(ram, 0x55e0a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3181 | `0x55e0a1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3182 | `0x55e0a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b3d, 4), (unique, 0x10000b41, 4)` | SSA phi-node: merge values from multiple contro... |
| 3183 | `0x55e0a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010d5, 4), (unique, 0x100010d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3184 | `0x55e0a1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3185 | `0x55e0a1` | **COPY** | `(unique, 0x10000b41, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3186 | `0x55e0a1` | **COPY** | `(unique, 0x100010d9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3187 | `0x55e0a3` | **CBRANCH** | `` | `(ram, 0x55e0af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3188 | `0x55e0a3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3189 | `0x55e0a6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x84, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3190 | `0x55e0ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3191 | `0x55e0af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3192 | `0x55e0b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3193 | `0x55e0bb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3194 | `0x55e0bb` | **COPY** | `(unique, 0x10000b35, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3195 | `0x55e0bb` | **COPY** | `(unique, 0x100010cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3196 | `0x55e0bd` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3197 | `0x55e0bd` | **CBRANCH** | `` | `(ram, 0x55e0bf, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3198 | `0x55e0bd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3199 | `0x55e0bd` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3200 | `0x55e0bd` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3201 | `0x55e0bd` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3202 | `0x55e0bd` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3203 | `0x55e0bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3204 | `0x55e0bd` | **CBRANCH** | `` | `(ram, 0x55e0bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3205 | `0x55e0bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x55e0bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b35, 4), (unique, 0x10000b39, 4)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x55e0bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010cd, 4), (unique, 0x100010d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x55e0bd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x55e0bd` | **COPY** | `(unique, 0x10000b39, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3210 | `0x55e0bd` | **COPY** | `(unique, 0x100010d1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3211 | `0x55e0bf` | **CBRANCH** | `` | `(ram, 0x55e0cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3212 | `0x55e0bf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3213 | `0x55e0c2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x85, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3214 | `0x55e0c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3215 | `0x55e0cb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3216 | `0x55e0d2` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3217 | `0x55e0d7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3218 | `0x55e0d7` | **COPY** | `(unique, 0x10000b2d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3219 | `0x55e0d7` | **COPY** | `(unique, 0x100010c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3220 | `0x55e0d9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3221 | `0x55e0d9` | **CBRANCH** | `` | `(ram, 0x55e0db, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3222 | `0x55e0d9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3223 | `0x55e0d9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3224 | `0x55e0d9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3225 | `0x55e0d9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3226 | `0x55e0d9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3227 | `0x55e0d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3228 | `0x55e0d9` | **CBRANCH** | `` | `(ram, 0x55e0d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3229 | `0x55e0d9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3230 | `0x55e0d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b2d, 4), (unique, 0x10000b31, 4)` | SSA phi-node: merge values from multiple contro... |
| 3231 | `0x55e0d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010c5, 4), (unique, 0x100010c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3232 | `0x55e0d9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3233 | `0x55e0d9` | **COPY** | `(unique, 0x10000b31, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3234 | `0x55e0d9` | **COPY** | `(unique, 0x100010c9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3235 | `0x55e0db` | **CBRANCH** | `` | `(ram, 0x55e0e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3236 | `0x55e0db` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3237 | `0x55e0de` | **COPY** | `(register, 0x0, 1)` | `(const, 0x86, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3238 | `0x55e0e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3239 | `0x55e0e7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3240 | `0x55e0ee` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3241 | `0x55e0f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3242 | `0x55e0f3` | **COPY** | `(unique, 0x10000b25, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3243 | `0x55e0f3` | **COPY** | `(unique, 0x100010bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3244 | `0x55e0f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3245 | `0x55e0f5` | **CBRANCH** | `` | `(ram, 0x55e0f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3246 | `0x55e0f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3247 | `0x55e0f5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3248 | `0x55e0f5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3249 | `0x55e0f5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3250 | `0x55e0f5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3251 | `0x55e0f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3252 | `0x55e0f5` | **CBRANCH** | `` | `(ram, 0x55e0f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3253 | `0x55e0f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3254 | `0x55e0f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b25, 4), (unique, 0x10000b29, 4)` | SSA phi-node: merge values from multiple contro... |
| 3255 | `0x55e0f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010bd, 4), (unique, 0x100010c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3256 | `0x55e0f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3257 | `0x55e0f5` | **COPY** | `(unique, 0x10000b29, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3258 | `0x55e0f5` | **COPY** | `(unique, 0x100010c1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3259 | `0x55e0f7` | **CBRANCH** | `` | `(ram, 0x55e103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3260 | `0x55e0f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3261 | `0x55e0fa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x87, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3262 | `0x55e100` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3263 | `0x55e103` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8645a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3264 | `0x55e10a` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3265 | `0x55e10f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3266 | `0x55e10f` | **COPY** | `(unique, 0x10000b1d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3267 | `0x55e10f` | **COPY** | `(unique, 0x100010b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3268 | `0x55e111` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3269 | `0x55e111` | **CBRANCH** | `` | `(ram, 0x55e113, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3270 | `0x55e111` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3271 | `0x55e111` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3272 | `0x55e111` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3273 | `0x55e111` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3274 | `0x55e111` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3275 | `0x55e111` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3276 | `0x55e111` | **CBRANCH** | `` | `(ram, 0x55e111, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3277 | `0x55e111` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3278 | `0x55e111` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b1d, 4), (unique, 0x10000b21, 4)` | SSA phi-node: merge values from multiple contro... |
| 3279 | `0x55e111` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010b5, 4), (unique, 0x100010b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3280 | `0x55e111` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3281 | `0x55e111` | **COPY** | `(unique, 0x10000b21, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3282 | `0x55e111` | **COPY** | `(unique, 0x100010b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3283 | `0x55e113` | **CBRANCH** | `` | `(ram, 0x55e11f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3284 | `0x55e113` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3285 | `0x55e116` | **COPY** | `(register, 0x0, 1)` | `(const, 0x88, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3286 | `0x55e11c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3287 | `0x55e11f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864590, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3288 | `0x55e126` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3289 | `0x55e12b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3290 | `0x55e12b` | **COPY** | `(unique, 0x10000b15, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3291 | `0x55e12b` | **COPY** | `(unique, 0x100010ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3292 | `0x55e12d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3293 | `0x55e12d` | **CBRANCH** | `` | `(ram, 0x55e12f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3294 | `0x55e12d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3295 | `0x55e12d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3296 | `0x55e12d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3297 | `0x55e12d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3298 | `0x55e12d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3299 | `0x55e12d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3300 | `0x55e12d` | **CBRANCH** | `` | `(ram, 0x55e12d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3301 | `0x55e12d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3302 | `0x55e12d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b15, 4), (unique, 0x10000b19, 4)` | SSA phi-node: merge values from multiple contro... |
| 3303 | `0x55e12d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010ad, 4), (unique, 0x100010b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3304 | `0x55e12d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3305 | `0x55e12d` | **COPY** | `(unique, 0x10000b19, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3306 | `0x55e12d` | **COPY** | `(unique, 0x100010b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3307 | `0x55e12f` | **CBRANCH** | `` | `(ram, 0x55e13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3308 | `0x55e12f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3309 | `0x55e132` | **COPY** | `(register, 0x0, 1)` | `(const, 0x89, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3310 | `0x55e138` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3311 | `0x55e13b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86457c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3312 | `0x55e142` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3313 | `0x55e147` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3314 | `0x55e147` | **COPY** | `(unique, 0x10000b0d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3315 | `0x55e147` | **COPY** | `(unique, 0x100010a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3316 | `0x55e149` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3317 | `0x55e149` | **CBRANCH** | `` | `(ram, 0x55e14b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3318 | `0x55e149` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3319 | `0x55e149` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3320 | `0x55e149` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3321 | `0x55e149` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3322 | `0x55e149` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3323 | `0x55e149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3324 | `0x55e149` | **CBRANCH** | `` | `(ram, 0x55e149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3325 | `0x55e149` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3326 | `0x55e149` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b0d, 4), (unique, 0x10000b11, 4)` | SSA phi-node: merge values from multiple contro... |
| 3327 | `0x55e149` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010a5, 4), (unique, 0x100010a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3328 | `0x55e149` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3329 | `0x55e149` | **COPY** | `(unique, 0x10000b11, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3330 | `0x55e149` | **COPY** | `(unique, 0x100010a9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3331 | `0x55e14b` | **CBRANCH** | `` | `(ram, 0x55e157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3332 | `0x55e14b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3333 | `0x55e14e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3334 | `0x55e154` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3335 | `0x55e157` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86456c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3336 | `0x55e15e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3337 | `0x55e163` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3338 | `0x55e163` | **COPY** | `(unique, 0x10000b05, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3339 | `0x55e163` | **COPY** | `(unique, 0x1000109d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3340 | `0x55e165` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3341 | `0x55e165` | **CBRANCH** | `` | `(ram, 0x55e167, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3342 | `0x55e165` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3343 | `0x55e165` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3344 | `0x55e165` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3345 | `0x55e165` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3346 | `0x55e165` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3347 | `0x55e165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3348 | `0x55e165` | **CBRANCH** | `` | `(ram, 0x55e165, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3349 | `0x55e165` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3350 | `0x55e165` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000b05, 4), (unique, 0x10000b09, 4)` | SSA phi-node: merge values from multiple contro... |
| 3351 | `0x55e165` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000109d, 4), (unique, 0x100010a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3352 | `0x55e165` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3353 | `0x55e165` | **COPY** | `(unique, 0x10000b09, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3354 | `0x55e165` | **COPY** | `(unique, 0x100010a1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3355 | `0x55e167` | **CBRANCH** | `` | `(ram, 0x55e173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x55e167` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3357 | `0x55e16a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3358 | `0x55e170` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3359 | `0x55e173` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86455c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3360 | `0x55e17a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3361 | `0x55e17f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3362 | `0x55e17f` | **COPY** | `(unique, 0x10000afd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3363 | `0x55e17f` | **COPY** | `(unique, 0x10001095, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3364 | `0x55e181` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3365 | `0x55e181` | **CBRANCH** | `` | `(ram, 0x55e183, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3366 | `0x55e181` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3367 | `0x55e181` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3368 | `0x55e181` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3369 | `0x55e181` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3370 | `0x55e181` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3371 | `0x55e181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3372 | `0x55e181` | **CBRANCH** | `` | `(ram, 0x55e181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3373 | `0x55e181` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3374 | `0x55e181` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000afd, 4), (unique, 0x10000b01, 4)` | SSA phi-node: merge values from multiple contro... |
| 3375 | `0x55e181` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001095, 4), (unique, 0x10001099, 4)` | SSA phi-node: merge values from multiple contro... |
| 3376 | `0x55e181` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3377 | `0x55e181` | **COPY** | `(unique, 0x10000b01, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3378 | `0x55e181` | **COPY** | `(unique, 0x10001099, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3379 | `0x55e183` | **CBRANCH** | `` | `(ram, 0x55e18f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3380 | `0x55e183` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3381 | `0x55e186` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3382 | `0x55e18c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3383 | `0x55e18f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86454c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3384 | `0x55e196` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3385 | `0x55e19b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3386 | `0x55e19b` | **COPY** | `(unique, 0x10000af5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3387 | `0x55e19b` | **COPY** | `(unique, 0x1000108d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3388 | `0x55e19d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3389 | `0x55e19d` | **CBRANCH** | `` | `(ram, 0x55e19f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3390 | `0x55e19d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3391 | `0x55e19d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3392 | `0x55e19d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3393 | `0x55e19d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3394 | `0x55e19d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3395 | `0x55e19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3396 | `0x55e19d` | **CBRANCH** | `` | `(ram, 0x55e19d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3397 | `0x55e19d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3398 | `0x55e19d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000af5, 4), (unique, 0x10000af9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x55e19d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000108d, 4), (unique, 0x10001091, 4)` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x55e19d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x55e19d` | **COPY** | `(unique, 0x10000af9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3402 | `0x55e19d` | **COPY** | `(unique, 0x10001091, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3403 | `0x55e19f` | **CBRANCH** | `` | `(ram, 0x55e1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3404 | `0x55e19f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3405 | `0x55e1a2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3406 | `0x55e1a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3407 | `0x55e1ab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864544, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3408 | `0x55e1b2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3409 | `0x55e1b7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3410 | `0x55e1b7` | **COPY** | `(unique, 0x10000aed, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3411 | `0x55e1b7` | **COPY** | `(unique, 0x10001085, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3412 | `0x55e1b9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3413 | `0x55e1b9` | **CBRANCH** | `` | `(ram, 0x55e1bb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3414 | `0x55e1b9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3415 | `0x55e1b9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3416 | `0x55e1b9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3417 | `0x55e1b9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3418 | `0x55e1b9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3419 | `0x55e1b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3420 | `0x55e1b9` | **CBRANCH** | `` | `(ram, 0x55e1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3421 | `0x55e1b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x55e1b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000aed, 4), (unique, 0x10000af1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x55e1b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001085, 4), (unique, 0x10001089, 4)` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x55e1b9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3425 | `0x55e1b9` | **COPY** | `(unique, 0x10000af1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3426 | `0x55e1b9` | **COPY** | `(unique, 0x10001089, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3427 | `0x55e1bb` | **CBRANCH** | `` | `(ram, 0x55e1c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3428 | `0x55e1bb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3429 | `0x55e1be` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3430 | `0x55e1c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3431 | `0x55e1c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864534, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3432 | `0x55e1ce` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3433 | `0x55e1d3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3434 | `0x55e1d3` | **COPY** | `(unique, 0x10000ae5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3435 | `0x55e1d3` | **COPY** | `(unique, 0x1000107d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3436 | `0x55e1d5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3437 | `0x55e1d5` | **CBRANCH** | `` | `(ram, 0x55e1d7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3438 | `0x55e1d5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3439 | `0x55e1d5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3440 | `0x55e1d5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3441 | `0x55e1d5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3442 | `0x55e1d5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3443 | `0x55e1d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3444 | `0x55e1d5` | **CBRANCH** | `` | `(ram, 0x55e1d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3445 | `0x55e1d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3446 | `0x55e1d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ae5, 4), (unique, 0x10000ae9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3447 | `0x55e1d5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000107d, 4), (unique, 0x10001081, 4)` | SSA phi-node: merge values from multiple contro... |
| 3448 | `0x55e1d5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3449 | `0x55e1d5` | **COPY** | `(unique, 0x10000ae9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3450 | `0x55e1d5` | **COPY** | `(unique, 0x10001081, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3451 | `0x55e1d7` | **CBRANCH** | `` | `(ram, 0x55e1e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3452 | `0x55e1d7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3453 | `0x55e1da` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3454 | `0x55e1e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3455 | `0x55e1e3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864524, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3456 | `0x55e1ea` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3457 | `0x55e1ef` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3458 | `0x55e1ef` | **COPY** | `(unique, 0x10000add, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3459 | `0x55e1ef` | **COPY** | `(unique, 0x10001075, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3460 | `0x55e1f1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3461 | `0x55e1f1` | **CBRANCH** | `` | `(ram, 0x55e1f3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3462 | `0x55e1f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3463 | `0x55e1f1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3464 | `0x55e1f1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3465 | `0x55e1f1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3466 | `0x55e1f1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3467 | `0x55e1f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3468 | `0x55e1f1` | **CBRANCH** | `` | `(ram, 0x55e1f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3469 | `0x55e1f1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3470 | `0x55e1f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000add, 4), (unique, 0x10000ae1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3471 | `0x55e1f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001075, 4), (unique, 0x10001079, 4)` | SSA phi-node: merge values from multiple contro... |
| 3472 | `0x55e1f1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3473 | `0x55e1f1` | **COPY** | `(unique, 0x10000ae1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3474 | `0x55e1f1` | **COPY** | `(unique, 0x10001079, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3475 | `0x55e1f3` | **CBRANCH** | `` | `(ram, 0x55e1ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3476 | `0x55e1f3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3477 | `0x55e1f6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x90, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3478 | `0x55e1fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3479 | `0x55e1ff` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864518, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3480 | `0x55e206` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3481 | `0x55e20b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3482 | `0x55e20b` | **COPY** | `(unique, 0x10000ad5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3483 | `0x55e20b` | **COPY** | `(unique, 0x1000106d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3484 | `0x55e20d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3485 | `0x55e20d` | **CBRANCH** | `` | `(ram, 0x55e20f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3486 | `0x55e20d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3487 | `0x55e20d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3488 | `0x55e20d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3489 | `0x55e20d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3490 | `0x55e20d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3491 | `0x55e20d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3492 | `0x55e20d` | **CBRANCH** | `` | `(ram, 0x55e20d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3493 | `0x55e20d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3494 | `0x55e20d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ad5, 4), (unique, 0x10000ad9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3495 | `0x55e20d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000106d, 4), (unique, 0x10001071, 4)` | SSA phi-node: merge values from multiple contro... |
| 3496 | `0x55e20d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3497 | `0x55e20d` | **COPY** | `(unique, 0x10000ad9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3498 | `0x55e20d` | **COPY** | `(unique, 0x10001071, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3499 | `0x55e20f` | **CBRANCH** | `` | `(ram, 0x55e21b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3500 | `0x55e20f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3501 | `0x55e212` | **COPY** | `(register, 0x0, 1)` | `(const, 0x91, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3502 | `0x55e218` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3503 | `0x55e21b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3504 | `0x55e222` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3505 | `0x55e227` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3506 | `0x55e227` | **COPY** | `(unique, 0x10000acd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3507 | `0x55e227` | **COPY** | `(unique, 0x10001065, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3508 | `0x55e229` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3509 | `0x55e229` | **CBRANCH** | `` | `(ram, 0x55e22b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3510 | `0x55e229` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3511 | `0x55e229` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3512 | `0x55e229` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3513 | `0x55e229` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3514 | `0x55e229` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3515 | `0x55e229` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3516 | `0x55e229` | **CBRANCH** | `` | `(ram, 0x55e229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3517 | `0x55e229` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3518 | `0x55e229` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000acd, 4), (unique, 0x10000ad1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3519 | `0x55e229` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001065, 4), (unique, 0x10001069, 4)` | SSA phi-node: merge values from multiple contro... |
| 3520 | `0x55e229` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3521 | `0x55e229` | **COPY** | `(unique, 0x10000ad1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3522 | `0x55e229` | **COPY** | `(unique, 0x10001069, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3523 | `0x55e22b` | **CBRANCH** | `` | `(ram, 0x55e237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3524 | `0x55e22b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3525 | `0x55e22e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x92, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3526 | `0x55e234` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3527 | `0x55e237` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3528 | `0x55e23e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3529 | `0x55e243` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3530 | `0x55e243` | **COPY** | `(unique, 0x10000ac5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3531 | `0x55e243` | **COPY** | `(unique, 0x1000105d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3532 | `0x55e245` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3533 | `0x55e245` | **CBRANCH** | `` | `(ram, 0x55e247, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3534 | `0x55e245` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3535 | `0x55e245` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x55e245` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3537 | `0x55e245` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3538 | `0x55e245` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3539 | `0x55e245` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3540 | `0x55e245` | **CBRANCH** | `` | `(ram, 0x55e245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3541 | `0x55e245` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3542 | `0x55e245` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ac5, 4), (unique, 0x10000ac9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3543 | `0x55e245` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000105d, 4), (unique, 0x10001061, 4)` | SSA phi-node: merge values from multiple contro... |
| 3544 | `0x55e245` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3545 | `0x55e245` | **COPY** | `(unique, 0x10000ac9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3546 | `0x55e245` | **COPY** | `(unique, 0x10001061, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3547 | `0x55e247` | **CBRANCH** | `` | `(ram, 0x55e253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3548 | `0x55e247` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3549 | `0x55e24a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x93, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3550 | `0x55e250` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3551 | `0x55e253` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3552 | `0x55e25a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3553 | `0x55e25f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3554 | `0x55e25f` | **COPY** | `(unique, 0x10000abd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3555 | `0x55e25f` | **COPY** | `(unique, 0x10001055, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3556 | `0x55e261` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3557 | `0x55e261` | **CBRANCH** | `` | `(ram, 0x55e263, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3558 | `0x55e261` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3559 | `0x55e261` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3560 | `0x55e261` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3561 | `0x55e261` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3562 | `0x55e261` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3563 | `0x55e261` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3564 | `0x55e261` | **CBRANCH** | `` | `(ram, 0x55e261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3565 | `0x55e261` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3566 | `0x55e261` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000abd, 4), (unique, 0x10000ac1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3567 | `0x55e261` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001055, 4), (unique, 0x10001059, 4)` | SSA phi-node: merge values from multiple contro... |
| 3568 | `0x55e261` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3569 | `0x55e261` | **COPY** | `(unique, 0x10000ac1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3570 | `0x55e261` | **COPY** | `(unique, 0x10001059, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3571 | `0x55e263` | **CBRANCH** | `` | `(ram, 0x55e26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3572 | `0x55e263` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3573 | `0x55e266` | **COPY** | `(register, 0x0, 1)` | `(const, 0x94, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3574 | `0x55e26c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3575 | `0x55e26f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3576 | `0x55e276` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3577 | `0x55e27b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3578 | `0x55e27b` | **COPY** | `(unique, 0x10000ab5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3579 | `0x55e27b` | **COPY** | `(unique, 0x1000104d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3580 | `0x55e27d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3581 | `0x55e27d` | **CBRANCH** | `` | `(ram, 0x55e27f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3582 | `0x55e27d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3583 | `0x55e27d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3584 | `0x55e27d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x55e27d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3586 | `0x55e27d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3587 | `0x55e27d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3588 | `0x55e27d` | **CBRANCH** | `` | `(ram, 0x55e27d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3589 | `0x55e27d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3590 | `0x55e27d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000ab5, 4), (unique, 0x10000ab9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3591 | `0x55e27d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000104d, 4), (unique, 0x10001051, 4)` | SSA phi-node: merge values from multiple contro... |
| 3592 | `0x55e27d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3593 | `0x55e27d` | **COPY** | `(unique, 0x10000ab9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3594 | `0x55e27d` | **COPY** | `(unique, 0x10001051, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3595 | `0x55e27f` | **CBRANCH** | `` | `(ram, 0x55e28b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3596 | `0x55e27f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3597 | `0x55e282` | **COPY** | `(register, 0x0, 1)` | `(const, 0x95, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3598 | `0x55e288` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3599 | `0x55e28b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3600 | `0x55e292` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3601 | `0x55e297` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3602 | `0x55e297` | **COPY** | `(unique, 0x10000aad, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3603 | `0x55e297` | **COPY** | `(unique, 0x10001045, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3604 | `0x55e299` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3605 | `0x55e299` | **CBRANCH** | `` | `(ram, 0x55e29b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3606 | `0x55e299` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3607 | `0x55e299` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3608 | `0x55e299` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3609 | `0x55e299` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3610 | `0x55e299` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3611 | `0x55e299` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3612 | `0x55e299` | **CBRANCH** | `` | `(ram, 0x55e299, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3613 | `0x55e299` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3614 | `0x55e299` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000aad, 4), (unique, 0x10000ab1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3615 | `0x55e299` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001045, 4), (unique, 0x10001049, 4)` | SSA phi-node: merge values from multiple contro... |
| 3616 | `0x55e299` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3617 | `0x55e299` | **COPY** | `(unique, 0x10000ab1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3618 | `0x55e299` | **COPY** | `(unique, 0x10001049, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3619 | `0x55e29b` | **CBRANCH** | `` | `(ram, 0x55e2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3620 | `0x55e29b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3621 | `0x55e29e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x96, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3622 | `0x55e2a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3623 | `0x55e2a7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3624 | `0x55e2ae` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3625 | `0x55e2b3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3626 | `0x55e2b3` | **COPY** | `(unique, 0x10000aa5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3627 | `0x55e2b3` | **COPY** | `(unique, 0x1000103d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3628 | `0x55e2b5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3629 | `0x55e2b5` | **CBRANCH** | `` | `(ram, 0x55e2b7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3630 | `0x55e2b5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3631 | `0x55e2b5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3632 | `0x55e2b5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3633 | `0x55e2b5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3634 | `0x55e2b5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3635 | `0x55e2b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3636 | `0x55e2b5` | **CBRANCH** | `` | `(ram, 0x55e2b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3637 | `0x55e2b5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3638 | `0x55e2b5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000aa5, 4), (unique, 0x10000aa9, 4)` | SSA phi-node: merge values from multiple contro... |
| 3639 | `0x55e2b5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000103d, 4), (unique, 0x10001041, 4)` | SSA phi-node: merge values from multiple contro... |
| 3640 | `0x55e2b5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3641 | `0x55e2b5` | **COPY** | `(unique, 0x10000aa9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3642 | `0x55e2b5` | **COPY** | `(unique, 0x10001041, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3643 | `0x55e2b7` | **CBRANCH** | `` | `(ram, 0x55e2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3644 | `0x55e2b7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3645 | `0x55e2ba` | **COPY** | `(register, 0x0, 1)` | `(const, 0x97, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3646 | `0x55e2c0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3647 | `0x55e2c3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3648 | `0x55e2ca` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3649 | `0x55e2cf` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3650 | `0x55e2cf` | **COPY** | `(unique, 0x10000a9d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3651 | `0x55e2cf` | **COPY** | `(unique, 0x10001035, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3652 | `0x55e2d1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3653 | `0x55e2d1` | **CBRANCH** | `` | `(ram, 0x55e2d3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3654 | `0x55e2d1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3655 | `0x55e2d1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3656 | `0x55e2d1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3657 | `0x55e2d1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3658 | `0x55e2d1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3659 | `0x55e2d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3660 | `0x55e2d1` | **CBRANCH** | `` | `(ram, 0x55e2d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3661 | `0x55e2d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3662 | `0x55e2d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a9d, 4), (unique, 0x10000aa1, 4)` | SSA phi-node: merge values from multiple contro... |
| 3663 | `0x55e2d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001035, 4), (unique, 0x10001039, 4)` | SSA phi-node: merge values from multiple contro... |
| 3664 | `0x55e2d1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3665 | `0x55e2d1` | **COPY** | `(unique, 0x10000aa1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3666 | `0x55e2d1` | **COPY** | `(unique, 0x10001039, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3667 | `0x55e2d3` | **CBRANCH** | `` | `(ram, 0x55e2df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3668 | `0x55e2d3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3669 | `0x55e2d6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x98, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3670 | `0x55e2dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3671 | `0x55e2df` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8644a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3672 | `0x55e2e6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3673 | `0x55e2eb` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3674 | `0x55e2eb` | **COPY** | `(unique, 0x10000a95, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3675 | `0x55e2eb` | **COPY** | `(unique, 0x1000102d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3676 | `0x55e2ed` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3677 | `0x55e2ed` | **CBRANCH** | `` | `(ram, 0x55e2ef, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3678 | `0x55e2ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3679 | `0x55e2ed` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3680 | `0x55e2ed` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3681 | `0x55e2ed` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3682 | `0x55e2ed` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3683 | `0x55e2ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3684 | `0x55e2ed` | **CBRANCH** | `` | `(ram, 0x55e2ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3685 | `0x55e2ed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3686 | `0x55e2ed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a95, 4), (unique, 0x10000a99, 4)` | SSA phi-node: merge values from multiple contro... |
| 3687 | `0x55e2ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000102d, 4), (unique, 0x10001031, 4)` | SSA phi-node: merge values from multiple contro... |
| 3688 | `0x55e2ed` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3689 | `0x55e2ed` | **COPY** | `(unique, 0x10000a99, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3690 | `0x55e2ed` | **COPY** | `(unique, 0x10001031, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3691 | `0x55e2ef` | **CBRANCH** | `` | `(ram, 0x55e2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3692 | `0x55e2ef` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3693 | `0x55e2f2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x99, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3694 | `0x55e2f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3695 | `0x55e2fb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3696 | `0x55e302` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3697 | `0x55e307` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3698 | `0x55e307` | **COPY** | `(unique, 0x10000a8d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3699 | `0x55e307` | **COPY** | `(unique, 0x10001025, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3700 | `0x55e309` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3701 | `0x55e309` | **CBRANCH** | `` | `(ram, 0x55e30b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3702 | `0x55e309` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3703 | `0x55e309` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3704 | `0x55e309` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3705 | `0x55e309` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3706 | `0x55e309` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3707 | `0x55e309` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3708 | `0x55e309` | **CBRANCH** | `` | `(ram, 0x55e309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3709 | `0x55e309` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3710 | `0x55e309` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a8d, 4), (unique, 0x10000a91, 4)` | SSA phi-node: merge values from multiple contro... |
| 3711 | `0x55e309` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001025, 4), (unique, 0x10001029, 4)` | SSA phi-node: merge values from multiple contro... |
| 3712 | `0x55e309` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3713 | `0x55e309` | **COPY** | `(unique, 0x10000a91, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3714 | `0x55e309` | **COPY** | `(unique, 0x10001029, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3715 | `0x55e30b` | **CBRANCH** | `` | `(ram, 0x55e317, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3716 | `0x55e30b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3717 | `0x55e30e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3718 | `0x55e314` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3719 | `0x55e317` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864480, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3720 | `0x55e31e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3721 | `0x55e323` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3722 | `0x55e323` | **COPY** | `(unique, 0x10000a85, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3723 | `0x55e323` | **COPY** | `(unique, 0x1000101d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3724 | `0x55e325` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3725 | `0x55e325` | **CBRANCH** | `` | `(ram, 0x55e327, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3726 | `0x55e325` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3727 | `0x55e325` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3728 | `0x55e325` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3729 | `0x55e325` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3730 | `0x55e325` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3731 | `0x55e325` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3732 | `0x55e325` | **CBRANCH** | `` | `(ram, 0x55e325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3733 | `0x55e325` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3734 | `0x55e325` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a85, 4), (unique, 0x10000a89, 4)` | SSA phi-node: merge values from multiple contro... |
| 3735 | `0x55e325` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000101d, 4), (unique, 0x10001021, 4)` | SSA phi-node: merge values from multiple contro... |
| 3736 | `0x55e325` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3737 | `0x55e325` | **COPY** | `(unique, 0x10000a89, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3738 | `0x55e325` | **COPY** | `(unique, 0x10001021, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3739 | `0x55e327` | **CBRANCH** | `` | `(ram, 0x55e333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3740 | `0x55e327` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3741 | `0x55e32a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3742 | `0x55e330` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3743 | `0x55e333` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864470, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3744 | `0x55e33a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3745 | `0x55e33f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3746 | `0x55e33f` | **COPY** | `(unique, 0x10000a7d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3747 | `0x55e33f` | **COPY** | `(unique, 0x10001015, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3748 | `0x55e341` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3749 | `0x55e341` | **CBRANCH** | `` | `(ram, 0x55e343, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3750 | `0x55e341` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3751 | `0x55e341` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3752 | `0x55e341` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3753 | `0x55e341` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3754 | `0x55e341` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3755 | `0x55e341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3756 | `0x55e341` | **CBRANCH** | `` | `(ram, 0x55e341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3757 | `0x55e341` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3758 | `0x55e341` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a7d, 4), (unique, 0x10000a81, 4)` | SSA phi-node: merge values from multiple contro... |
| 3759 | `0x55e341` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001015, 4), (unique, 0x10001019, 4)` | SSA phi-node: merge values from multiple contro... |
| 3760 | `0x55e341` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3761 | `0x55e341` | **COPY** | `(unique, 0x10000a81, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3762 | `0x55e341` | **COPY** | `(unique, 0x10001019, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3763 | `0x55e343` | **CBRANCH** | `` | `(ram, 0x55e34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3764 | `0x55e343` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3765 | `0x55e346` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3766 | `0x55e34c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3767 | `0x55e34f` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3768 | `0x55e356` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3769 | `0x55e35b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3770 | `0x55e35b` | **COPY** | `(unique, 0x10000a75, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3771 | `0x55e35b` | **COPY** | `(unique, 0x1000100d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3772 | `0x55e35d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3773 | `0x55e35d` | **CBRANCH** | `` | `(ram, 0x55e35f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3774 | `0x55e35d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3775 | `0x55e35d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3776 | `0x55e35d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3777 | `0x55e35d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3778 | `0x55e35d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3779 | `0x55e35d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3780 | `0x55e35d` | **CBRANCH** | `` | `(ram, 0x55e35d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3781 | `0x55e35d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3782 | `0x55e35d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a75, 4), (unique, 0x10000a79, 4)` | SSA phi-node: merge values from multiple contro... |
| 3783 | `0x55e35d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000100d, 4), (unique, 0x10001011, 4)` | SSA phi-node: merge values from multiple contro... |
| 3784 | `0x55e35d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3785 | `0x55e35d` | **COPY** | `(unique, 0x10000a79, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3786 | `0x55e35d` | **COPY** | `(unique, 0x10001011, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3787 | `0x55e35f` | **CBRANCH** | `` | `(ram, 0x55e36b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3788 | `0x55e35f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3789 | `0x55e362` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9d, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3790 | `0x55e368` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3791 | `0x55e36b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86445c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3792 | `0x55e372` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3793 | `0x55e377` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3794 | `0x55e377` | **COPY** | `(unique, 0x10000a6d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3795 | `0x55e377` | **COPY** | `(unique, 0x10001005, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3796 | `0x55e379` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3797 | `0x55e379` | **CBRANCH** | `` | `(ram, 0x55e37b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3798 | `0x55e379` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3799 | `0x55e379` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3800 | `0x55e379` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3801 | `0x55e379` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3802 | `0x55e379` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3803 | `0x55e379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3804 | `0x55e379` | **CBRANCH** | `` | `(ram, 0x55e379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3805 | `0x55e379` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3806 | `0x55e379` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a6d, 4), (unique, 0x10000a71, 4)` | SSA phi-node: merge values from multiple contro... |
| 3807 | `0x55e379` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10001005, 4), (unique, 0x10001009, 4)` | SSA phi-node: merge values from multiple contro... |
| 3808 | `0x55e379` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3809 | `0x55e379` | **COPY** | `(unique, 0x10000a71, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3810 | `0x55e379` | **COPY** | `(unique, 0x10001009, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3811 | `0x55e37b` | **CBRANCH** | `` | `(ram, 0x55e387, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3812 | `0x55e37b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3813 | `0x55e37e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3814 | `0x55e384` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3815 | `0x55e387` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x86444c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3816 | `0x55e38e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3817 | `0x55e393` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3818 | `0x55e393` | **COPY** | `(unique, 0x10000a65, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3819 | `0x55e393` | **COPY** | `(unique, 0x10000ffd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3820 | `0x55e395` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3821 | `0x55e395` | **CBRANCH** | `` | `(ram, 0x55e397, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3822 | `0x55e395` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3823 | `0x55e395` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3824 | `0x55e395` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3825 | `0x55e395` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3826 | `0x55e395` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3827 | `0x55e395` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3828 | `0x55e395` | **CBRANCH** | `` | `(ram, 0x55e395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3829 | `0x55e395` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3830 | `0x55e395` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000a65, 4), (unique, 0x10000a69, 4)` | SSA phi-node: merge values from multiple contro... |
| 3831 | `0x55e395` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ffd, 4), (unique, 0x10001001, 4)` | SSA phi-node: merge values from multiple contro... |
| 3832 | `0x55e395` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 3833 | `0x55e395` | **COPY** | `(unique, 0x10000a69, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 3834 | `0x55e395` | **COPY** | `(unique, 0x10001001, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3835 | `0x55e397` | **CBRANCH** | `` | `(ram, 0x55e3a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3836 | `0x55e397` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3837 | `0x55e39a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3838 | `0x55e3a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 3839 | `0x55e3a3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x864440, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3840 | `0x55e3aa` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3841 | `0x55e3af` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3842 | `0x55e3af` | **COPY** | `(unique, 0x10000a5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 3843 | `0x55e3af` | **COPY** | `(unique, 0x10000ff5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3844 | `0x55e3b1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3845 | `0x55e3b1` | **CBRANCH** | `` | `(ram, 0x55e3b3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 3846 | `0x55e3b1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3847 | `0x55e3b1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3848 | `0x55e3b1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3849 | `0x55e3b1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3850 | `0x55e3b1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3851 | `0x55e3b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 3852 | `0x55e3b1` | **CBRANCH** | `` | `(ram, 0x55e3b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_6.md)