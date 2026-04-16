_Part 6 of 8_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| | | | | | |
| 4125 | `0x5498d2` | **CBRANCH** | `` | `(ram, 0x548e85, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4126 | `0x5498d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4127 | `0x5498d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4128 | `0x5498de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4129 | `0x5498de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4130 | `0x5498e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4131 | `0x5498e1` | **FLOAT_ADD** | `(unique, 0x10000ed6, 4)` | `(unique, 0x10002230, 4), (unique, 0x10002234, 4)` | Floating-point addition |
| 4132 | `0x5498e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4133 | `0x5498e1` | **CAST** | `(unique, 0x10002230, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 4134 | `0x5498e1` | **CAST** | `(unique, 0x10002234, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4135 | `0x5498e7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10002238, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 4136 | `0x5498e7` | **CAST** | `(unique, 0x10002238, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4137 | `0x5498ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ee6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4138 | `0x5498ea` | **INT_AND** | `(unique, 0x10000ee6, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 4139 | `0x5498ec` | **FLOAT_MULT** | `(unique, 0x10000eda, 4)` | `(unique, 0x10000ed6, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4140 | `0x5498f6` | **CBRANCH** | `` | `(ram, 0x5498fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4141 | `0x5498f6` | **COPY** | `(unique, 0x10001e6e, 4)` | `(unique, 0x10000e9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4142 | `0x549902` | **FLOAT_MULT** | `(unique, 0x10000f16, 4)` | `(unique, 0x10000eda, 4), (unique, 0x10000ec6, 4)` | Floating-point multiplication |
| | | | | | |
| 4143 | `0x549906` | **FLOAT_SUB** | `(unique, 0x10000f12, 4)` | `(unique, 0x10000e9a, 4), (unique, 0x10000f16, 4)` | Floating-point subtraction |
| 4144 | `0x549906` | **COPY** | `(unique, 0x10001e6a, 4)` | `(unique, 0x10000f12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4145 | `0x54990a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4146 | `0x54990a` | **MULTIEQUAL** | `(unique, 0x10000eee, 4)` | `(unique, 0x10001e6a, 4), (unique, 0x10001e6e, 4)` | SSA phi-node: merge values from multiple contro... |
| 4147 | `0x54990a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4148 | `0x54990d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000223c, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 4149 | `0x54990d` | **CAST** | `(unique, 0x1000223c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4150 | `0x549910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000f26, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4151 | `0x549910` | **INT_AND** | `(unique, 0x10000f26, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 4152 | `0x549913` | **CBRANCH** | `` | `(ram, 0x54991b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4153 | `0x549913` | **COPY** | `(unique, 0x10001e76, 4)` | `(unique, 0x10000e9a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4154 | `0x54991f` | **FLOAT_SUB** | `(unique, 0x10000fca, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000e9a, 4)` | Floating-point subtraction |
| | | | | | |
| 4155 | `0x549923` | **FLOAT_MULT** | `(unique, 0x10000fc2, 4)` | `(unique, 0x10000fca, 4), (unique, 0x10000eda, 4)` | Floating-point multiplication |
| | | | | | |
| 4156 | `0x549927` | **FLOAT_SUB** | `(unique, 0x10000fbe, 4)` | `(unique, 0x10000e9a, 4), (unique, 0x10000fc2, 4)` | Floating-point subtraction |
| 4157 | `0x549927` | **COPY** | `(unique, 0x10001e72, 4)` | `(unique, 0x10000fbe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4158 | `0x54992b` | **MULTIEQUAL** | `(unique, 0x10000f2e, 4)` | `(unique, 0x10001e72, 4), (unique, 0x10001e76, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4159 | `0x549934` | **FLOAT_SUB** | `(unique, 0x10000f02, 4)` | `(unique, 0x10000eee, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| | | | | | |
| 4160 | `0x54993f` | **FLOAT_MULT** | `(unique, 0x10000f06, 4)` | `(unique, 0x10000f02, 4), (unique, 0x10000d72, 4)` | Floating-point multiplication |
| | | | | | |
| 4161 | `0x549943` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000f06, 4)` | Store value to memory address |
| 4162 | `0x549943` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x549943` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x549943` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x549943` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x549943` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x549943` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x549943` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x549943` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x156d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4170 | `0x549945` | **FLOAT_SUB** | `(unique, 0x10000f3e, 4)` | `(unique, 0x10000f2e, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| | | | | | |
| 4171 | `0x549949` | **FLOAT_MULT** | `(unique, 0x10000f42, 4)` | `(unique, 0x10000f3e, 4), (unique, 0x10000e82, 4)` | Floating-point multiplication |
| | | | | | |
| 4172 | `0x54994d` | **FLOAT_NEG** | `(unique, 0x10000f46, 4)` | `(unique, 0x10000f42, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 4173 | `0x549951` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000f46, 4)` | Store value to memory address |
| 4174 | `0x549951` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x549951` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x549951` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x549951` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x549951` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x549951` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x549951` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x549951` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x158c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4182 | `0x549953` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 4183 | `0x549955` | **FLOAT_DIV** | `(unique, 0x10000fde, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point division |
| | | | | | |
| 4184 | `0x54995b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4185 | `0x54995b` | **FLOAT_MULT** | `(unique, 0x10001012, 4)` | `(unique, 0x10000fde, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4186 | `0x549963` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4187 | `0x549963` | **FLOAT_MULT** | `(unique, 0x10001006, 4)` | `(unique, 0x10000fde, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4188 | `0x549963` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4189 | `0x54996d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4190 | `0x54996d` | **FLOAT_MULT** | `(unique, 0x10000ffa, 4)` | `(unique, 0x10000fde, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4191 | `0x54996d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4192 | `0x54997e` | **FLOAT_DIV** | `(unique, 0x10000f6e, 4)` | `(unique, 0x10000f46, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point division |
| | | | | | |
| 4193 | `0x549982` | **FLOAT_NEG** | `(unique, 0x10000f72, 4)` | `(unique, 0x10000f6e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 4194 | `0x549986` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4195 | `0x549986` | **FLOAT_MULT** | `(unique, 0x10000fa6, 4)` | `(unique, 0x10000f72, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4196 | `0x549996` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4197 | `0x549996` | **FLOAT_MULT** | `(unique, 0x10000f9a, 4)` | `(unique, 0x10000f72, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4198 | `0x549996` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4199 | `0x5499a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4200 | `0x5499a1` | **FLOAT_MULT** | `(unique, 0x10000f8e, 4)` | `(unique, 0x10000f72, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4201 | `0x5499a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4202 | `0x5499b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002240, 4)` | Load value from memory address |
| 4203 | `0x5499b4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 4204 | `0x5499b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4205 | `0x5499b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4206 | `0x5499b4` | **CAST** | `(unique, 0x10002240, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4207 | `0x5499b8` | **CBRANCH** | `` | `(ram, 0x549a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4208 | `0x5499b8` | **COPY** | `(unique, 0x10001ece, 4)` | `(unique, 0x10000fa6, 4)` | Direct copy/assignment of a value |
| 4209 | `0x5499b8` | **COPY** | `(unique, 0x10001eda, 4)` | `(unique, 0x10000f9a, 4)` | Direct copy/assignment of a value |
| 4210 | `0x5499b8` | **COPY** | `(unique, 0x10001eea, 4)` | `(unique, 0x10000f8e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4211 | `0x5499be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4212 | `0x5499c0` | **CBRANCH** | `` | `(ram, 0x549a1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4213 | `0x5499c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ffa, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 4214 | `0x5499d4` | **CBRANCH** | `` | `(ram, 0x5499e2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4215 | `0x5499d4` | **COPY** | `(unique, 0x10001e4a, 4)` | `(unique, 0x10000ffa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4216 | `0x5499d6` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4217 | `0x5499de` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4218 | `0x5499e2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10001e4a, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4219 | `0x5499e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4220 | `0x549a1a` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x10001012, 4), (unique, 0x1...` | Direct function call |
| 4221 | `0x549a1a` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x549a1a` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x549a1a` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x549a1a` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x549a1a` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x549a1a` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x549a1a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x549a1a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000fa6, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f9a, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f8e, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e9a, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000eda, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d72, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000e82, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001ece, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001eda, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001eea, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ec6, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10001012, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10001006, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000ffa, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x549a1a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x549a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x549a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x549a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x549a1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4262 | `0x549a1f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002244, 4)` | Load value from memory address |
| 4263 | `0x549a1f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 4264 | `0x549a1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4265 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 4266 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 4267 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 4268 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4269 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4270 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 4271 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 4272 | `0x549a1f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4273 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000fa6, 4), (unique, 0x10000fa6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4274 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000f9a, 4), (unique, 0x10000f9a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4275 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000f8e, 4), (unique, 0x10000f8e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4276 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4277 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000e9a, 4), (unique, 0x10000e9a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4278 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000eda, 4), (unique, 0x10000eda, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4279 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000d72, 4), (unique, 0x10000d72, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4280 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000e82, 4), (unique, 0x10000e82, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4281 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4282 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001ece, 4), (unique, 0x10001ece, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4283 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10001eda, 4), (unique, 0x10001eda, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4284 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001eea, 4), (unique, 0x10001eea, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4285 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4286 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4287 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4288 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4289 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4290 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ec6, 4), (unique, 0x10000ec6, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4291 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4292 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4293 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4294 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4295 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4296 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4297 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10001012, 4), (unique, 0x10001012, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4298 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10001006, 4), (unique, 0x10001006, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4299 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000ffa, 4), (unique, 0x10000ffa, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 4300 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4301 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4302 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4303 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4304 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4305 | `0x549a1f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4306 | `0x549a1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4307 | `0x549a1f` | **CAST** | `(unique, 0x10002244, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4308 | `0x549a23` | **CBRANCH** | `` | `(ram, 0x549ac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4309 | `0x549a2d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 4310 | `0x549a38` | **CBRANCH** | `` | `(ram, 0x549a79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4311 | `0x549a3e` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4312 | `0x549a46` | **FLOAT_ABS** | `(unique, 0x10001042, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point absolute value |
| | | | | | |
| 4313 | `0x549a48` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001042, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 4314 | `0x549a53` | **CBRANCH** | `` | `(ram, 0x549a79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4315 | `0x549a59` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4316 | `0x549a61` | **FLOAT_MULT** | `(unique, 0x1000104e, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4317 | `0x549a6f` | **FLOAT_MULT** | `(unique, 0x1000105a, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4318 | `0x549a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4319 | `0x549a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4320 | `0x549a79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4321 | `0x549a7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4322 | `0x549a7f` | **CBRANCH** | `` | `(ram, 0x549a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4323 | `0x549a85` | **FLOAT_ADD** | `(unique, 0x10001066, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 4324 | `0x549a8f` | **FLOAT_ADD** | `(unique, 0x1000106e, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 4325 | `0x549a95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4326 | `0x549a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10001066, 4)` | SSA phi-node: merge values from multiple contro... |
| 4327 | `0x549a95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000106e, 4)` | SSA phi-node: merge values from multiple contro... |
| 4328 | `0x549a95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4329 | `0x549a98` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10002248, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 4330 | `0x549a98` | **CAST** | `(unique, 0x10002248, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4331 | `0x549a9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001072, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4332 | `0x549a9b` | **INT_AND** | `(unique, 0x10001072, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 4333 | `0x549a9d` | **CBRANCH** | `` | `(ram, 0x549aa6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4334 | `0x549aa1` | **CALL** | `` | `(ram, 0x548320, 8)` | Direct function call |
| 4335 | `0x549aa1` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x549aa1` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x549aa1` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4338 | `0x549aa1` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4339 | `0x549aa1` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x549aa1` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x549aa1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x549aa1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4345 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4346 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4347 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4348 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4349 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4350 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4351 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4352 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4353 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4354 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4355 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4356 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4357 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4358 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4359 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4360 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4361 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4362 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4363 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4364 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4365 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4366 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4367 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4368 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4369 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4370 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4371 | `0x549aa1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4372 | `0x549aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4373 | `0x549aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4374 | `0x549aa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 4375 | `0x549aa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4376 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 4377 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 4378 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 4379 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4380 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4381 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 4382 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 4383 | `0x549aa6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4384 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4385 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4386 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4387 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4388 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4389 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4390 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4391 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4392 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4393 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4394 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4395 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4396 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4397 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4398 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4399 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4400 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4401 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4402 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4403 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4404 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4405 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4406 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4407 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4408 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4409 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4410 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4411 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4412 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4413 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4414 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4415 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4416 | `0x549aa6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4417 | `0x549ac1` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffff94, 4), (stac...` | Direct function call |
| 4418 | `0x549ac1` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x549ac1` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4420 | `0x549ac1` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x549ac1` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x549ac1` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4423 | `0x549ac1` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4424 | `0x549ac1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4425 | `0x549ac1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4426 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4427 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4428 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4429 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4430 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4436 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4437 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4438 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4440 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4441 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4443 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4444 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4445 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4446 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4447 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4448 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x549ac1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x549ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4456 | `0x549ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4457 | `0x549ac1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| 4458 | `0x549ac1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4459 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 4460 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 4461 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 4462 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4463 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4464 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 4465 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 4466 | `0x549ac6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4467 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4468 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4469 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4470 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4471 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4472 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4473 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4474 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4475 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4476 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4477 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4478 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4479 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4480 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4481 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4482 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4483 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4484 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4485 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4486 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4487 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4488 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4489 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4490 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4491 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4492 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4493 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4494 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4495 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4496 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4497 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4498 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4499 | `0x549ac6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4500 | `0x549acd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 4501 | `0x549ad1` | **FLOAT_DIV** | `(unique, 0x10001086, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point division |
| | | | | | |
| 4502 | `0x549adf` | **INT_ADD** | `(unique, 0x10002250, 4)` | `(unique, 0x1000224c, 4), (const, 0x23, 4)` | Integer addition |
| 4503 | `0x549adf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4504 | `0x549adf` | **CAST** | `(unique, 0x1000224c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 4505 | `0x549adf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4506 | `0x549ae4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002254, 4)` | Load value from memory address |
| 4507 | `0x549ae4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4508 | `0x549ae4` | **CAST** | `(unique, 0x10002254, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4509 | `0x549af5` | **CALL** | `` | `(ram, 0x506eb0, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 4510 | `0x549af5` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x549af5` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x549af5` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x549af5` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x549af5` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x549af5` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x549af5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x549af5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4524 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4525 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4526 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4527 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4528 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4529 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4530 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x549af5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x549af5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x549af5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x549af5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x549af5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4551 | `0x549b01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 4552 | `0x549b05` | **FLOAT_DIV** | `(unique, 0x100010be, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point division |
| | | | | | |
| 4553 | `0x549b13` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002258, 4)` | Load value from memory address |
| 4554 | `0x549b13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4555 | `0x549b13` | **CAST** | `(unique, 0x10002258, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4556 | `0x549b18` | **INT_ADD** | `(unique, 0x10002260, 4)` | `(unique, 0x1000225c, 4), (const, 0x23, 4)` | Integer addition |
| 4557 | `0x549b18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4558 | `0x549b18` | **CAST** | `(unique, 0x1000225c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 4559 | `0x549b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4560 | `0x549b29` | **CALL** | `` | `(ram, 0x506eb0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 4561 | `0x549b29` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x549b29` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x549b29` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x549b29` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x549b29` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x549b29` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x549b29` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x549b29` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x549b29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x549b29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x549b29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x549b29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x549b29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4602 | `0x549b2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4603 | `0x549b3a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4604 | `0x549b3a` | **COPY** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2)` | Direct copy/assignment of a value |
| 4605 | `0x549b3a` | **COPY** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2)` | Direct copy/assignment of a value |
| 4606 | `0x549b3a` | **COPY** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2)` | Direct copy/assignment of a value |
| 4607 | `0x549b3a` | **COPY** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4)` | Direct copy/assignment of a value |
| 4608 | `0x549b3a` | **COPY** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4)` | Direct copy/assignment of a value |
| 4609 | `0x549b3a` | **COPY** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1)` | Direct copy/assignment of a value |
| 4610 | `0x549b3a` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 4611 | `0x549b3a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4612 | `0x549b3d` | **INT_ADD** | `(unique, 0x10002108, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4613 | `0x549b3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4614 | `0x549b3d` | **FLOAT_SUB** | `(unique, 0x10000786, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4615 | `0x549b3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4616 | `0x549b4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4617 | `0x549b4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4618 | `0x549b51` | **INT_ADD** | `(unique, 0x1000210c, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 4619 | `0x549b51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4620 | `0x549b51` | **FLOAT_SUB** | `(unique, 0x100010fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4621 | `0x549b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000210c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4622 | `0x549b58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4623 | `0x549b58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4624 | `0x549b5f` | **INT_ADD** | `(unique, 0x10002110, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 4625 | `0x549b5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4626 | `0x549b5f` | **FLOAT_SUB** | `(unique, 0x10001106, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4627 | `0x549b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4628 | `0x549b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4629 | `0x549b62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4630 | `0x549b65` | **INT_ADD** | `(unique, 0x10002114, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4631 | `0x549b65` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4632 | `0x549b74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4633 | `0x549b7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4634 | `0x549b7f` | **FLOAT_SUB** | `(unique, 0x10001112, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4635 | `0x549b85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4636 | `0x549b85` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4637 | `0x549b88` | **INT_ADD** | `(unique, 0x10002118, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 4638 | `0x549b88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4639 | `0x549b88` | **FLOAT_SUB** | `(unique, 0x1000111e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4640 | `0x549b88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4641 | `0x549b8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4642 | `0x549b8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4643 | `0x549b92` | **INT_ADD** | `(unique, 0x1000211c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 4644 | `0x549b92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4645 | `0x549b92` | **FLOAT_SUB** | `(unique, 0x1000112a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4646 | `0x549b92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000211c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4647 | `0x549bbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4648 | `0x549bc8` | **CALL** | `(unique, 0x10002120, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 4649 | `0x549bc8` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x549bc8` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x549bc8` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x549bc8` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x549bc8` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x549bc8` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x549bc8` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x549bc8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001112, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4658 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000111e, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4659 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000112a, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4660 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4661 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4662 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4663 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000786, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100010fa, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10001106, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10001f3a, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10001f42, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10001f4a, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x549bc8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x549bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x549bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x549bc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x549bc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x549bc8` | **COPY** | `(unique, 0x10001f3a, 4)` | `(unique, 0x10001112, 4)` | Direct copy/assignment of a value |
| 4683 | `0x549bc8` | **COPY** | `(unique, 0x10001f42, 4)` | `(unique, 0x1000111e, 4)` | Direct copy/assignment of a value |
| 4684 | `0x549bc8` | **COPY** | `(unique, 0x10001f4a, 4)` | `(unique, 0x1000112a, 4)` | Direct copy/assignment of a value |
| 4685 | `0x549bc8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4686 | `0x549bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4687 | `0x549bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4688 | `0x549bcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4689 | `0x549bd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4690 | `0x549bd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4691 | `0x549bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4692 | `0x549bd9` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 4693 | `0x549bd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4694 | `0x549bd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4695 | `0x549be8` | **CBRANCH** | `` | `(ram, 0x549c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4696 | `0x549bea` | **INT_ADD** | `(unique, 0x10002128, 4)` | `(unique, 0x10002124, 4), (const, 0x36, 4)` | Integer addition |
| 4697 | `0x549bea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4698 | `0x549bea` | **CAST** | `(unique, 0x10002124, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4699 | `0x549bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4700 | `0x549bed` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4701 | `0x549bef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4702 | `0x549bf1` | **CBRANCH** | `` | `(ram, 0x549c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4703 | `0x549bf3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000212c, 4)` | Load value from memory address |
| 4704 | `0x549bf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 4705 | `0x549bf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4706 | `0x549bf3` | **CAST** | `(unique, 0x1000212c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4707 | `0x549bf7` | **CBRANCH** | `` | `(ram, 0x549c17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4708 | `0x549bf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4709 | `0x549bfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4710 | `0x549c00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4711 | `0x549c07` | **INT_ADD** | `(unique, 0x10002130, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 4712 | `0x549c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4713 | `0x549c07` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 4714 | `0x549c07` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x549c07` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x549c07` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x549c07` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x549c07` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x549c07` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x549c07` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x549c07` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x549c07` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x549c07` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x549c07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x549c07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x549c07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b02, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x549c07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4748 | `0x549c12` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 4749 | `0x549c12` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x549c12` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x549c12` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x549c12` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x549c12` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x549c12` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x549c12` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x549c12` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x549c12` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x549c12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x549c12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x549c12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x549c12` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4782 | `0x549c17` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 4783 | `0x549c17` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 4784 | `0x549c17` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 4785 | `0x549c17` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4786 | `0x549c17` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4787 | `0x549c17` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 4788 | `0x549c17` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 4789 | `0x549c17` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4790 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4791 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4792 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4793 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4794 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4795 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4796 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4797 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4798 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4799 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4800 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4801 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4802 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4803 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4804 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4805 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4806 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4807 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4808 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4809 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4810 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4811 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4812 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4813 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4814 | `0x549c17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4815 | `0x549c30` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4816 | `0x549c3a` | **CALL** | `(unique, 0x10002134, 4)` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 4817 | `0x549c3a` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x549c3a` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x549c3a` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x549c3a` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x549c3a` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x549c3a` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x549c3a` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x549c3a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4827 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4828 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4829 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4830 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4831 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4832 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4833 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x549c3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x549c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x549c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x549c3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x549c3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b2e, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x549c3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4851 | `0x549c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4852 | `0x549c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4853 | `0x549c41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4854 | `0x549c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4855 | `0x549c48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4856 | `0x549c4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4857 | `0x549c4b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 4858 | `0x549c4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4859 | `0x549c4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4860 | `0x549c5a` | **CBRANCH** | `` | `(ram, 0x549c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4861 | `0x549c5c` | **INT_ADD** | `(unique, 0x1000213c, 4)` | `(unique, 0x10002138, 4), (const, 0x36, 4)` | Integer addition |
| 4862 | `0x549c5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4863 | `0x549c5c` | **CAST** | `(unique, 0x10002138, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4864 | `0x549c5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000213c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4865 | `0x549c5f` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4866 | `0x549c61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4867 | `0x549c63` | **CBRANCH** | `` | `(ram, 0x549c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4868 | `0x549c65` | **INT_ADD** | `(unique, 0x10002144, 4)` | `(unique, 0x10002140, 4), (const, 0x23, 4)` | Integer addition |
| 4869 | `0x549c65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4870 | `0x549c65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 4871 | `0x549c65` | **CAST** | `(unique, 0x10002140, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 4872 | `0x549c65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4873 | `0x549c69` | **CBRANCH** | `` | `(ram, 0x549c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4874 | `0x549c6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4875 | `0x549c6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4876 | `0x549c72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4877 | `0x549c79` | **INT_ADD** | `(unique, 0x10002148, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 4878 | `0x549c79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4879 | `0x549c79` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (unique, 0x760...` | Indirect (virtual/computed) function call |
| 4880 | `0x549c79` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x549c79` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x549c79` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x549c79` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x549c79` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x549c79` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x549c79` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x549c79` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4895 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4896 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4897 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4898 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4902 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4903 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4904 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x549c79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x549c79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x549c79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x549c79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x549c79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b83, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x549c79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4917 | `0x549c84` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 4918 | `0x549c84` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x549c84` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4920 | `0x549c84` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x549c84` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4922 | `0x549c84` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x549c84` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4924 | `0x549c84` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4925 | `0x549c84` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4926 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4927 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4928 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4929 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4930 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4931 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4932 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4933 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4934 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4935 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4948 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4949 | `0x549c84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4950 | `0x549c84` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4951 | `0x549c84` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4952 | `0x549c84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| 4953 | `0x549c84` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4954 | `0x549c89` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 4955 | `0x549c89` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 4956 | `0x549c89` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 4957 | `0x549c89` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4958 | `0x549c89` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4959 | `0x549c89` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 4960 | `0x549c89` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 4961 | `0x549c89` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4962 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4963 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4964 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4965 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4966 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4967 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4968 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4969 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4970 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4971 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4972 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4973 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4974 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4975 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4976 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4977 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4978 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4979 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4980 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4981 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4982 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4983 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4984 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4985 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4986 | `0x549c89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4987 | `0x549c8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4988 | `0x549c90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4989 | `0x549c90` | **FLOAT_MULT** | `(unique, 0x10001176, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4990 | `0x549c90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_7.md)