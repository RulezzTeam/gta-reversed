_Part 6 of 11_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4205 | `0x52a8b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4206 | `0x52a8bd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 4207 | `0x52a8bd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 4208 | `0x52a8c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4209 | `0x52a8cc` | **CBRANCH** | `` | `(ram, 0x52a8d4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4210 | `0x52a8ce` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 4211 | `0x52a8ce` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4212 | `0x52a8d4` | **INT_ADD** | `(unique, 0x100010e9, 4)` | `(unique, 0x6c00, 4), (const, 0x230, 4)` | Integer addition |
| 4213 | `0x52a8d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4214 | `0x52a8d4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4215 | `0x52a8d4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 4216 | `0x52a8d4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 4217 | `0x52a8d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4218 | `0x52a8da` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 4219 | `0x52a8dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc46c, 4)` | P-code operation |
| | | | | | |
| 4220 | `0x52a8e2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 4221 | `0x52a8e2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4222 | `0x52a8e8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4223 | `0x52a8ef` | **CBRANCH** | `` | `(ram, 0x52a937, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4224 | `0x52a8f1` | **INT_ADD** | `(unique, 0x100010ed, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4225 | `0x52a8f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4226 | `0x52a8f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4227 | `0x52a8f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4228 | `0x52a8f6` | **CBRANCH** | `` | `(ram, 0x52a8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4229 | `0x52a8f8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 4230 | `0x52a8fb` | **BRANCH** | `` | `(ram, 0x52a900, 1)` | Unconditional jump to target address |
| | | | | | |
| 4231 | `0x52a8fd` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4232 | `0x52a900` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x9a4, 4)` | Integer addition |
| 4233 | `0x52a900` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4234 | `0x52a907` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4235 | `0x52a90d` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 4236 | `0x52a90d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x52a90d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x52a90d` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x52a90d` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x52a90d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x52a90d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x52a90d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x52a90d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x52a90d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x52a90d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x52a90d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x52a90d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x52a90d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x52a90d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x52a90d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x52a90d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x52a90d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4257 | `0x52a90d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4258 | `0x52a90d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4259 | `0x52a90d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4260 | `0x52a90d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4261 | `0x52a90d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x52a90d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x52a90d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x52a90d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x52a90d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x52a90d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x52a90d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x52a90d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x52a90d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x52a90d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x52a90d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x52a90d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x52a90d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x52a90d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x52a90d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x52a90d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x52a90d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x52a90d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x52a90d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x183c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4280 | `0x52a917` | **CALL** | `(unique, 0x100010f1, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 4281 | `0x52a917` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x52a917` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x52a917` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x52a917` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x52a917` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x52a917` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x52a917` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x52a917` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4289 | `0x52a917` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x52a917` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x52a917` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x52a917` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x52a917` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x52a917` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x52a917` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x52a917` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x52a917` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x52a917` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x52a917` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x52a917` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x52a917` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x52a917` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x52a917` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4305 | `0x52a917` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4306 | `0x52a917` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4307 | `0x52a917` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4308 | `0x52a917` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4309 | `0x52a917` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4310 | `0x52a917` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4311 | `0x52a917` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4312 | `0x52a917` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4313 | `0x52a917` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4314 | `0x52a917` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4315 | `0x52a917` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4316 | `0x52a917` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4317 | `0x52a917` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4318 | `0x52a917` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4319 | `0x52a917` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4320 | `0x52a917` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4321 | `0x52a917` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4322 | `0x52a917` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4323 | `0x52a917` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x52a917` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1849, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x52a917` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100010f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4326 | `0x52a91c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f0fc, 4)` | P-code operation |
| | | | | | |
| 4327 | `0x52a922` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 4328 | `0x52a922` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4329 | `0x52a928` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 4330 | `0x52a928` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4331 | `0x52a92e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4332 | `0x52a935` | **CBRANCH** | `` | `(ram, 0x52a93c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4333 | `0x52a937` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4334 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4335 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4336 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4337 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4338 | `0x52a937` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4339 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4340 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4341 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4342 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4343 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4344 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4345 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4346 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4347 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4348 | `0x52a937` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4349 | `0x52a937` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4350 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4351 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4352 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4353 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4354 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4355 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4356 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4357 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4358 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4359 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4360 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4361 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 4362 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 4363 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4364 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 4365 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 4366 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4367 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 4368 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 4369 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4370 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4371 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4372 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4373 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 4374 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4375 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 4376 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4377 | `0x52a937` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4378 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4379 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4380 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4381 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4382 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4383 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4384 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4385 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4386 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4387 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4388 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4389 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4390 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4391 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4392 | `0x52a93c` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4393 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 4394 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4395 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4396 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4397 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4398 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4399 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4400 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4401 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4402 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4403 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4404 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4405 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4406 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 4407 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 4408 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4409 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 4410 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 4411 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4412 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 4413 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 4414 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4415 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4416 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4417 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4418 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 4419 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4420 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 4421 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4422 | `0x52a93c` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4423 | `0x52a941` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4424 | `0x52a943` | **CBRANCH** | `` | `(ram, 0x52a994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4425 | `0x52a945` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4426 | `0x52a94a` | **BRANCH** | `` | `(ram, 0x52a994, 1)` | Unconditional jump to target address |
| | | | | | |
| 4427 | `0x52a94c` | **SUBPIECE** | `(register, 0xa, 2)` | `(unique, 0x10000c2e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4428 | `0x52a94c` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| 4429 | `0x52a94c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4430 | `0x52a94c` | **INT_RIGHT** | `(unique, 0x10000c2e, 4)` | `(unique, 0x100010fb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4431 | `0x52a94c` | **CAST** | `(unique, 0x100010fb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4432 | `0x52a953` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4433 | `0x52a958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x30, 2)` | Integer equality comparison (==) |
| 4434 | `0x52a958` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4435 | `0x52a958` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4436 | `0x52a958` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4437 | `0x52a958` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4438 | `0x52a958` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 4439 | `0x52a958` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4440 | `0x52a958` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 4441 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 4442 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4443 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4444 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 4445 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 4446 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 4447 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 4448 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4449 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4450 | `0x52a958` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 4451 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| 4452 | `0x52a958` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 4453 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4454 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4455 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4456 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4457 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4458 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4459 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4460 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4461 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4462 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4463 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4464 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4465 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4466 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4467 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4468 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4469 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4470 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4471 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4472 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4473 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4474 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4475 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4476 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4477 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4478 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4479 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4480 | `0x52a958` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4481 | `0x52a95c` | **CBRANCH** | `` | `(ram, 0x52a976, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4482 | `0x52a95e` | **INT_ADD** | `(unique, 0x10001107, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4483 | `0x52a95e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4484 | `0x52a95e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4485 | `0x52a95e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4486 | `0x52a962` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4487 | `0x52a968` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 4488 | `0x52a968` | **INT_ADD** | `(unique, 0x1000110b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4489 | `0x52a968` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4490 | `0x52a968` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000110b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4491 | `0x52a970` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4492 | `0x52a974` | **BRANCH** | `` | `(ram, 0x52a992, 1)` | Unconditional jump to target address |
| | | | | | |
| 4493 | `0x52a976` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4494 | `0x52a97a` | **CBRANCH** | `` | `(ram, 0x52a994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4495 | `0x52a97c` | **INT_ADD** | `(unique, 0x100010ff, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4496 | `0x52a97c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4497 | `0x52a97c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4498 | `0x52a97c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4499 | `0x52a980` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4500 | `0x52a986` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 4501 | `0x52a986` | **INT_ADD** | `(unique, 0x10001103, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4502 | `0x52a986` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4503 | `0x52a986` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4504 | `0x52a98e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x30, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4505 | `0x52a992` | **CBRANCH** | `` | `(ram, 0x52a9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4506 | `0x52a992` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 4507 | `0x52a992` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4508 | `0x52a994` | **INT_ADD** | `(unique, 0x10001117, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4509 | `0x52a994` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4510 | `0x52a994` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4511 | `0x52a994` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4512 | `0x52a994` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4513 | `0x52a994` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 4514 | `0x52a994` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4515 | `0x52a994` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 4516 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 4517 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4518 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4519 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 4520 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 4521 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 4522 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 4523 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4524 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4525 | `0x52a994` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 4526 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1), (stack...` | SSA phi-node: merge values from multiple contro... |
| 4527 | `0x52a994` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 4528 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4529 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4530 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4531 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4532 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4533 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4534 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4535 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4536 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4537 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4538 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4539 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4540 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4541 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4542 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4543 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4544 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4545 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4546 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4547 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4548 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4549 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4550 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4551 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4552 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4553 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4554 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4555 | `0x52a994` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4556 | `0x52a994` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4557 | `0x52a998` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4558 | `0x52a99e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 4559 | `0x52a99e` | **INT_ADD** | `(unique, 0x1000111b, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4560 | `0x52a99e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4561 | `0x52a99e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000111b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4562 | `0x52a9a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x30, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4563 | `0x52a9aa` | **SUBPIECE** | `(register, 0xa, 2)` | `(unique, 0x10000c32, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4564 | `0x52a9aa` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| 4565 | `0x52a9aa` | **INT_RIGHT** | `(unique, 0x10000c32, 4)` | `(unique, 0x1000111f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4566 | `0x52a9aa` | **CAST** | `(unique, 0x1000111f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4567 | `0x52a9b1` | **CBRANCH** | `` | `(ram, 0x52a9b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4568 | `0x52a9b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x31, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4569 | `0x52a9b7` | **CBRANCH** | `` | `(ram, 0x52a9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4570 | `0x52a9b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4571 | `0x52a9bd` | **CBRANCH** | `` | `(ram, 0x52a9ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4572 | `0x52a9bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x30, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4573 | `0x52a9c3` | **CBRANCH** | `` | `(ram, 0x52a9ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4574 | `0x52a9c5` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4575 | `0x52a9c5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4576 | `0x52a9c5` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 4577 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4578 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4579 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4580 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4581 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4582 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4583 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4584 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4585 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4586 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4587 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4588 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4589 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4590 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4591 | `0x52a9c5` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4592 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4593 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4594 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4595 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4596 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4597 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4598 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4599 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4600 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4601 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4602 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4603 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4604 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 4605 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 4606 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4607 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 4608 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 4609 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4610 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 4611 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 4612 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4613 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4614 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4615 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4616 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 4617 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4618 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 4619 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4620 | `0x52a9c5` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4621 | `0x52a9ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 4622 | `0x52a9ca` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4623 | `0x52a9ca` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4624 | `0x52a9ca` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 4625 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4626 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4627 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4628 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4629 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 4630 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4631 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 4632 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4633 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 4634 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 4635 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4636 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 4637 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4638 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4639 | `0x52a9ca` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 4640 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 4641 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4642 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4643 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4644 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4645 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4646 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4647 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4648 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4649 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4650 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 4651 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 4652 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 4653 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 4654 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 4655 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4656 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 4657 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 4658 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4659 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 4660 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 4661 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4662 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4663 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 4664 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4665 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 4666 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4667 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 4668 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4669 | `0x52a9ca` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4670 | `0x52a9ce` | **CBRANCH** | `` | `(ram, 0x52a9d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4671 | `0x52a9d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4672 | `0x52a9d4` | **BRANCH** | `` | `(ram, 0x52a9e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4673 | `0x52a9d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4674 | `0x52a9da` | **CBRANCH** | `` | `(ram, 0x52a9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4675 | `0x52a9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4676 | `0x52a9e0` | **CBRANCH** | `` | `(ram, 0x52a9ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4677 | `0x52a9e0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4678 | `0x52a9e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4679 | `0x52a9e6` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4680 | `0x52a9ec` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4681 | `0x52a9f1` | **BRANCH** | `` | `(ram, 0x52adcb, 1)` | Unconditional jump to target address |
| | | | | | |
| 4682 | `0x52a9f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4683 | `0x52a9fa` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4684 | `0x52a9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4685 | `0x52aa00` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4686 | `0x52aa02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4687 | `0x52aa06` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4688 | `0x52aa08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4689 | `0x52aa0c` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4690 | `0x52aa0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4691 | `0x52aa12` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4692 | `0x52aa14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4693 | `0x52aa18` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4694 | `0x52aa1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4695 | `0x52aa1e` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4696 | `0x52aa20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4697 | `0x52aa24` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4698 | `0x52aa26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4699 | `0x52aa2a` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4700 | `0x52aa2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4701 | `0x52aa30` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4702 | `0x52aa32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4703 | `0x52aa36` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4704 | `0x52aa38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4705 | `0x52aa3c` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4706 | `0x52aa3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4707 | `0x52aa42` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4708 | `0x52aa44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x21, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4709 | `0x52aa48` | **CBRANCH** | `` | `(ram, 0x52aa50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4710 | `0x52aa4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4711 | `0x52aa4e` | **CBRANCH** | `` | `(ram, 0x52aa65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4712 | `0x52aa50` | **INT_ADD** | `(unique, 0x10001123, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 4713 | `0x52aa50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4714 | `0x52aa50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4715 | `0x52aa56` | **INT_ADD** | `(unique, 0x10001127, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 4716 | `0x52aa56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4717 | `0x52aa56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4718 | `0x52aa59` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4719 | `0x52aa5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4720 | `0x52aa5f` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4721 | `0x52aa65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4722 | `0x52aa69` | **CBRANCH** | `` | `(ram, 0x52aaf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4723 | `0x52aa6f` | **INT_ADD** | `(unique, 0x1000112b, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 4724 | `0x52aa6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4725 | `0x52aa6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 4726 | `0x52aa6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000112b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4727 | `0x52aa73` | **CBRANCH** | `` | `(ram, 0x52adcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4728 | `0x52aa79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4729 | `0x52aa7d` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4730 | `0x52aa7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4731 | `0x52aa83` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4732 | `0x52aa85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4733 | `0x52aa89` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4734 | `0x52aa8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4735 | `0x52aa8f` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4736 | `0x52aa91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4737 | `0x52aa95` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4738 | `0x52aa97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x25, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4739 | `0x52aa9b` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4740 | `0x52aaa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4741 | `0x52aaa3` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4742 | `0x52aaa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4743 | `0x52aaa9` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4744 | `0x52aaab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4745 | `0x52aaaf` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4746 | `0x52aab1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x28, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4747 | `0x52aab5` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4748 | `0x52aab7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x34, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4749 | `0x52aabb` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4750 | `0x52aabd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4751 | `0x52aac1` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4752 | `0x52aac3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2b, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4753 | `0x52aac7` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4754 | `0x52aac9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x29, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4755 | `0x52aacd` | **CBRANCH** | `` | `(ram, 0x52aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4756 | `0x52aacf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4757 | `0x52aad3` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4758 | `0x52aad9` | **INT_ADD** | `(unique, 0x1000112f, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 4759 | `0x52aad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4760 | `0x52aad9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000112f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4761 | `0x52aadf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4762 | `0x52aae1` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4763 | `0x52aae7` | **INT_ADD** | `(unique, 0x10001133, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 4764 | `0x52aae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4765 | `0x52aae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4766 | `0x52aaea` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4767 | `0x52aaec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4768 | `0x52aaee` | **BRANCH** | `` | `(ram, 0x52adcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 4769 | `0x52aaf3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4770 | `0x52aaf7` | **CBRANCH** | `` | `(ram, 0x52adb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4771 | `0x52aafd` | **COPY** | `(unique, 0x10000ab3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4772 | `0x52aafd` | **COPY** | `(unique, 0x10000ab4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4773 | `0x52aaff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x35, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4774 | `0x52ab03` | **CBRANCH** | `` | `(ram, 0x52abcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4775 | `0x52ab0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e88e0, 8)` | Direct function call |
| 4776 | `0x52ab0f` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x52ab0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x52ab0f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x52ab0f` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x52ab0f` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x52ab0f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x52ab0f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x52ab0f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x52ab0f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x52ab0f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x52ab0f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x52ab0f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x52ab0f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x52ab0f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x52ab0f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x52ab0f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x52ab0f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x52ab0f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x52ab0f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x52ab0f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x52ab0f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x52ab0f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x52ab0f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x52ab0f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x52ab0f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x52ab0f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x52ab0f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x52ab0f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x52ab0f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x52ab0f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x52ab0f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x52ab0f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x52ab0f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x52ab0f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x52ab0f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x52ab0f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x52ab0f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x12c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4821 | `0x52ab14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4822 | `0x52ab16` | **CBRANCH** | `` | `(ram, 0x52abc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4823 | `0x52ab1c` | **INT_ADD** | `(unique, 0x10001137, 4)` | `(register, 0x18, 4), (const, 0x958, 4)` | Integer addition |
| 4824 | `0x52ab1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4825 | `0x52ab1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4826 | `0x52ab22` | **INT_ADD** | `(unique, 0x1000113b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 4827 | `0x52ab22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4828 | `0x52ab22` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 4829 | `0x52ab22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4830 | `0x52ab22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000113b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4831 | `0x52ab2c` | **CBRANCH** | `` | `(ram, 0x52abc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4832 | `0x52ab34` | **CALL** | `(unique, 0x1000113f, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 4833 | `0x52ab34` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x52ab34` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x52ab34` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x52ab34` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x52ab34` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x52ab34` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x52ab34` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x52ab34` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x52ab34` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x52ab34` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x52ab34` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x52ab34` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x52ab34` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x52ab34` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x52ab34` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x52ab34` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x52ab34` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x52ab34` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x52ab34` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x52ab34` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x52ab34` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x52ab34` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x52ab34` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x52ab34` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x52ab34` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x52ab34` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4859 | `0x52ab34` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x52ab34` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x52ab34` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x52ab34` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x52ab34` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x52ab34` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x52ab34` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x52ab34` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x52ab34` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4868 | `0x52ab34` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4869 | `0x52ab34` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x52ab34` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x52ab34` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4872 | `0x52ab34` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4873 | `0x52ab34` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4874 | `0x52ab34` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4875 | `0x52ab34` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x52ab34` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x52ab34` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x52ab34` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000113f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4879 | `0x52ab39` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 4880 | `0x52ab39` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 4881 | `0x52ab3f` | **INT_ADD** | `(unique, 0x10001149, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4882 | `0x52ab3f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4883 | `0x52ab3f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4884 | `0x52ab3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4885 | `0x52ab43` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4886 | `0x52ab49` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 4887 | `0x52ab49` | **INT_ADD** | `(unique, 0x1000114d, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4888 | `0x52ab49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4889 | `0x52ab49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4890 | `0x52ab49` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000114d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4891 | `0x52ab50` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 4892 | `0x52ab50` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4893 | `0x52ab5a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x230, 4)` | Integer addition |
| 4894 | `0x52ab5a` | **INT_ADD** | `(unique, 0x10001151, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| 4895 | `0x52ab5a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4896 | `0x52ab63` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 4897 | `0x52ab66` | **CBRANCH** | `` | `(ram, 0x52ab70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4898 | `0x52ab68` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 4899 | `0x52ab68` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 4900 | `0x52ab6e` | **BRANCH** | `` | `(ram, 0x52ab89, 1)` | Unconditional jump to target address |
| | | | | | |
| 4901 | `0x52ab70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4902 | `0x52ab70` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 4903 | `0x52ab72` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 4904 | `0x52ab72` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 4905 | `0x52ab7a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4906 | `0x52ab81` | **CBRANCH** | `` | `(ram, 0x52ab89, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4907 | `0x52ab83` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 4908 | `0x52ab83` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4909 | `0x52ab89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4910 | `0x52ab89` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4911 | `0x52ab89` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 4912 | `0x52ab89` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4913 | `0x52ab8b` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 4914 | `0x52ab8d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc46c, 4)` | P-code operation |
| | | | | | |
| 4915 | `0x52ab93` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 4916 | `0x52ab93` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4917 | `0x52ab99` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 4918 | `0x52aba0` | **CBRANCH** | `` | `(ram, 0x52abab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4919 | `0x52aba2` | **INT_ADD** | `(unique, 0x10001155, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 4920 | `0x52aba2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4921 | `0x52aba2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 4922 | `0x52aba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4923 | `0x52aba2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4924 | `0x52aba9` | **CBRANCH** | `` | `(ram, 0x52abad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4925 | `0x52aba9` | **COPY** | `(unique, 0x10000ca6, 1)` | `(unique, 0x10000ab3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4926 | `0x52abab` | **COPY** | `(unique, 0x10000ab2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4927 | `0x52abad` | **MULTIEQUAL** | `(unique, 0x10000ab1, 1)` | `(unique, 0x10000ca6, 1), (unique, 0x10000ab2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4928 | `0x52abb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4929 | `0x52abb4` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 4930 | `0x52abbb` | **CBRANCH** | `` | `(ram, 0x52abcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4931 | `0x52abbd` | **COPY** | `(unique, 0x10000ab0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4932 | `0x52abbf` | **INT_ADD** | `(unique, 0x10001159, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 4933 | `0x52abbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 4934 | `0x52abbf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4935 | `0x52abbf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x52abbf` | **INDIRECT** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x52abbf` | **INDIRECT** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x52abbf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x52abbf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x52abbf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x52abbf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4948 | `0x52abbf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified thro... |
| 4949 | `0x52abbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4950 | `0x52abc3` | **BRANCH** | `` | `(ram, 0x52abcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 4951 | `0x52abc5` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 4952 | `0x52abcc` | **INT_ADD** | `(unique, 0x1000115d, 4)` | `(register, 0x18, 4), (const, 0x59, 4)` | Integer addition |
| 4953 | `0x52abcc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4954 | `0x52abcc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4955 | `0x52abcc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4956 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4957 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4958 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8ccf18, 4)` | `(ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4), (ram, 0x8ccf18, 4...` | SSA phi-node: merge values from multiple contro... |
| 4959 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8ccf1c, 4)` | `(ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4), (ram, 0x8ccf1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4960 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 4961 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 4962 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4963 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4964 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 4965 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 4966 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 4967 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 4968 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4969 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4970 | `0x52abcc` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 4971 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 4972 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4973 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4974 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4975 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4976 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4977 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4978 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4979 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4980 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4981 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4982 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4983 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4984 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4985 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4986 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4987 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4988 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4989 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4990 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4991 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4992 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4993 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4994 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4995 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4996 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4997 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4998 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4999 | `0x52abcc` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5000 | `0x52abcc` | **MULTIEQUAL** | `(unique, 0x10000aaf, 1)` | `(unique, 0x10000ab4, 1), (unique, 0x10000ab1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5001 | `0x52abcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000115d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5002 | `0x52abd0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5003 | `0x52abd6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 5004 | `0x52abd9` | **INT_ADD** | `(unique, 0x10001161, 4)` | `(unique, 0x6c00, 4), (const, 0x180, 4)` | Integer addition |
| 5005 | `0x52abd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5006 | `0x52abd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5007 | `0x52abe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |

---

[Next part →](pcode_7.md)