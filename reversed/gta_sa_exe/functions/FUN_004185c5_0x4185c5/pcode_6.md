_Part 6 of 9_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4231 | `0x419439` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2147, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x419439` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2147, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x419439` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2147, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x419439` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2147, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x419439` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2147, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x419439` | **CAST** | `(unique, 0x10001879, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4237 | `0x41943c` | **INT_ADD** | `(unique, 0x1000187d, 4)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Integer addition |
| 4238 | `0x41943c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4239 | `0x41943c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000187d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4240 | `0x41943f` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4241 | `0x419444` | **INT_ADD** | `(unique, 0x10001885, 4)` | `(unique, 0x10001881, 4), (const, 0x22, 4)` | Integer addition |
| 4242 | `0x419444` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 4243 | `0x419444` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x419444` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x419444` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x419444` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x419444` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2150, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x419444` | **CAST** | `(unique, 0x10001881, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 4249 | `0x419444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4250 | `0x419447` | **BRANCH** | `` | `(ram, 0x41944b, 1)` | Unconditional jump to target address |
| | | | | | |
| 4251 | `0x41944b` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 4252 | `0x41944b` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 4253 | `0x41944b` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4254 | `0x41944b` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4255 | `0x41944b` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4256 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4257 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4258 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4259 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4260 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4261 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4262 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4263 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4264 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4265 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4266 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4267 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4268 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4269 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4270 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4271 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4272 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4273 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4274 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4275 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4276 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4277 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4278 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4279 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4280 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4281 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4282 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4283 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4284 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4285 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4286 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4287 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4288 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4289 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4290 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4291 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4292 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4293 | `0x41944b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4294 | `0x419453` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4295 | `0x419456` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x6753c21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4296 | `0x419462` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffff44, 4)` | Signed integer less-than (<) |
| 4297 | `0x419462` | **CBRANCH** | `` | `(ram, 0x419290, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4298 | `0x419468` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4299 | `0x419468` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4300 | `0x419468` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4301 | `0x419468` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4302 | `0x419468` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4303 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4304 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4305 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4306 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4307 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4308 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4309 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4310 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4311 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4312 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4313 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4314 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4315 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4316 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4317 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4318 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4319 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4320 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4321 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4322 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4323 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4324 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4325 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4326 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4327 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4328 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4329 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4330 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4331 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4332 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4333 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4334 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4335 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4336 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4337 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4338 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4339 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4340 | `0x419468` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4341 | `0x419468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4342 | `0x419468` | **SUBPIECE** | `(stack, 0xffffffffffffff0b, 1)` | `(unique, 0x100013d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4343 | `0x419468` | **INT_RIGHT** | `(unique, 0x100013d9, 4)` | `(unique, 0x100018ad, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 4344 | `0x419468` | **CAST** | `(unique, 0x100018ad, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4345 | `0x41946c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4346 | `0x419473` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 4347 | `0x419473` | **COPY** | `(unique, 0x10001415, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 4348 | `0x419473` | **COPY** | `(unique, 0x1000141d, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4349 | `0x41947a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4350 | `0x41947a` | **CBRANCH** | `` | `(ram, 0x41947c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 4351 | `0x41947a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4352 | `0x41947a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4353 | `0x41947a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 4354 | `0x41947a` | **BRANCH** | `` | `(ram, 0x41947a, 1)` | Unconditional jump to target address |
| 4355 | `0x41947a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4356 | `0x41947a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001415, 4), (unique, 0x10001419, 4)` | SSA phi-node: merge values from multiple contro... |
| 4357 | `0x41947a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000141d, 4), (unique, 0x10001421, 4)` | SSA phi-node: merge values from multiple contro... |
| 4358 | `0x41947a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1676, 4)` | Indirect effect: value implicitly modified thro... |
| 4359 | `0x41947a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4360 | `0x41947a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1676, 4)` | Indirect effect: value implicitly modified thro... |
| 4361 | `0x41947a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4362 | `0x41947a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1676, 4)` | Indirect effect: value implicitly modified thro... |
| 4363 | `0x41947a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4364 | `0x41947a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1676, 4)` | Indirect effect: value implicitly modified thro... |
| 4365 | `0x41947a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4366 | `0x41947a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1676, 4)` | Indirect effect: value implicitly modified thro... |
| 4367 | `0x41947a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4368 | `0x41947a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4369 | `0x41947a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4370 | `0x41947a` | **COPY** | `(unique, 0x10001419, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 4371 | `0x41947a` | **COPY** | `(unique, 0x10001421, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4372 | `0x41947c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4373 | `0x419480` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff3c, 4)` | Signed integer less-than (<) |
| 4374 | `0x419480` | **CBRANCH** | `` | `(ram, 0x4195c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4375 | `0x419480` | **COPY** | `(unique, 0x10001465, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4376 | `0x419490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4377 | `0x419490` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4378 | `0x419490` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4379 | `0x419490` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4380 | `0x419490` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4381 | `0x419490` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4382 | `0x419490` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4383 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4384 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001469, 4), (unique, 0x10001465, 4)` | SSA phi-node: merge values from multiple contro... |
| 4385 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4386 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4387 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4388 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4389 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4390 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4391 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4392 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4393 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4394 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4395 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4396 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4397 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4398 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4399 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4400 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4401 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4402 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4403 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4404 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4405 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4406 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4407 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4408 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4409 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4410 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4411 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4412 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4413 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4414 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4415 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4416 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4417 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4418 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4419 | `0x419490` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4420 | `0x419490` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4421 | `0x419490` | **PTRSUB** | `(unique, 0x10000d80, 4)` | `(const, 0x0, 4), (const, 0x9666e0, 4)` | Pointer subtraction or struct field offset access |
| 4422 | `0x419490` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d80, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4423 | `0x419497` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4424 | `0x41949c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4425 | `0x4194a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100018b1, 4)` | Load value from memory address |
| 4426 | `0x4194a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4427 | `0x4194a4` | **CAST** | `(unique, 0x100018b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4428 | `0x4194aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer multiplication |
| 4429 | `0x4194aa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 4430 | `0x4194ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100018b5, 4)` | Load value from memory address |
| 4431 | `0x4194ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4432 | `0x4194ad` | **CAST** | `(unique, 0x100018b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4433 | `0x4194b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100018b9, 4)` | Load value from memory address |
| 4434 | `0x4194b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4435 | `0x4194b1` | **CAST** | `(unique, 0x100018b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4436 | `0x4194b4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 4437 | `0x4194b4` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 4438 | `0x4194bd` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfffffffd, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4439 | `0x4194c1` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4440 | `0x4194cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x416ba0, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 4441 | `0x4194cc` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4442 | `0x4194cc` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4443 | `0x4194cc` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4444 | `0x4194cc` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4445 | `0x4194cc` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4446 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4447 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4448 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4456 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4457 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4458 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4459 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4460 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4461 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4462 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4463 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4464 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4465 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4466 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4467 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4468 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4469 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4470 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4471 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4472 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4473 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4474 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4475 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4476 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4477 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4478 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4479 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4480 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4481 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4483 | `0x4194cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x4194cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4485 | `0x4194d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4486 | `0x4194d6` | **CBRANCH** | `` | `(ram, 0x4195b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4487 | `0x4194dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4488 | `0x4194dc` | **PTRSUB** | `(unique, 0x10000d84, 4)` | `(const, 0x0, 4), (const, 0x9666e0, 4)` | Pointer subtraction or struct field offset access |
| 4489 | `0x4194dc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d84, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4490 | `0x4194ea` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer multiplication |
| 4491 | `0x4194ea` | **INT_ADD** | `(unique, 0x100018bd, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 4492 | `0x4194ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4493 | `0x4194ea` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4494 | `0x4194ea` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100018bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4495 | `0x4194ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer multiplication |
| 4496 | `0x4194ee` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 4497 | `0x4194f1` | **INT_ADD** | `(unique, 0x100018c1, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 4498 | `0x4194f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4499 | `0x4194f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4500 | `0x4194f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4501 | `0x4194f5` | **INT_ADD** | `(unique, 0x100018c5, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 4502 | `0x4194f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4503 | `0x4194f5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4504 | `0x4194f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4505 | `0x4194fd` | **INT2FLOAT** | `(unique, 0x100007bf, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 4506 | `0x419505` | **FLOAT_MULT** | `(unique, 0x100007bb, 4)` | `(unique, 0x100007bf, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4507 | `0x41950f` | **INT2FLOAT** | `(unique, 0x100007cb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 4508 | `0x419517` | **FLOAT_MULT** | `(unique, 0x100007c7, 4)` | `(unique, 0x100007cb, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4509 | `0x419521` | **INT2FLOAT** | `(unique, 0x100007db, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 4510 | `0x419525` | **FLOAT_MULT** | `(unique, 0x100007d3, 4)` | `(unique, 0x100007db, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 4511 | `0x419537` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x100007d3, 4)` | Floating-point less-than |
| | | | | | |
| 4512 | `0x41953a` | **CBRANCH** | `` | `(ram, 0x419574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4513 | `0x419543` | **INT_ADD** | `(unique, 0x100018c9, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 4514 | `0x419543` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4515 | `0x419543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4516 | `0x41954e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 4517 | `0x419551` | **CBRANCH** | `` | `(ram, 0x419574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4518 | `0x41956d` | **COPY** | `(unique, 0x1000150d, 4)` | `(unique, 0x100007bb, 4)` | Direct copy/assignment of a value |
| 4519 | `0x41956d` | **COPY** | `(unique, 0x10001511, 4)` | `(unique, 0x100007c7, 4)` | Direct copy/assignment of a value |
| 4520 | `0x41956d` | **COPY** | `(unique, 0x10001515, 4)` | `(unique, 0x100007d3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4521 | `0x419574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4522 | `0x419574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4523 | `0x419574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4524 | `0x419580` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfffffff0, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4525 | `0x419584` | **INT_ADD** | `(unique, 0x100018cd, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x10, 4)` | Integer addition |
| 4526 | `0x419584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4527 | `0x419584` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4528 | `0x41958c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d5c, 4), (stack, 0xffffffffffffff0c, 4), ...` | Pointer arithmetic with element-size scaling |
| 4529 | `0x41958c` | **PTRSUB** | `(unique, 0x10000d5c, 4)` | `(const, 0x0, 4), (const, 0x9666d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4530 | `0x419594` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff34, 4)` | Integer addition |
| | | | | | |
| 4531 | `0x419597` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4532 | `0x4195a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x413960, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 4533 | `0x4195a4` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x4195a4` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x4195a4` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x4195a4` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x4195a4` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100007bb, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100007c7, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100007d3, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x4195a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x4195a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x4195a4` | **PTRSUB** | `(unique, 0x10000e58, 4)` | `(const, 0x0, 4), (const, 0x968940, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4578 | `0x4195ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4579 | `0x4195ae` | **CBRANCH** | `` | `(ram, 0x4195b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4580 | `0x4195b0` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4581 | `0x4195b5` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4582 | `0x4195b5` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4583 | `0x4195b5` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4584 | `0x4195b5` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4585 | `0x4195b5` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4586 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4587 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4588 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4589 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4590 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4591 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4592 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4593 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4594 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4595 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4596 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4597 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4598 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4599 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4600 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4601 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4602 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4603 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4604 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4605 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4606 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4607 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4608 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4609 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4610 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4611 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4612 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4613 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4614 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4615 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4616 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4617 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4618 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4619 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4620 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4621 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4622 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4623 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4624 | `0x4195b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4625 | `0x4195b5` | **SUBPIECE** | `(stack, 0xffffffffffffff0b, 1)` | `(unique, 0x100013dd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4626 | `0x4195b5` | **INT_RIGHT** | `(unique, 0x100013dd, 4)` | `(unique, 0x100018d1, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 4627 | `0x4195b5` | **CAST** | `(unique, 0x100018d1, 4)` | `(stack, 0xffffffffffffff08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4628 | `0x4195b9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4629 | `0x4195bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffff3c, 4)` | Signed integer less-than (<) |
| 4630 | `0x4195bc` | **CBRANCH** | `` | `(ram, 0x419490, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 4631 | `0x4195bc` | **COPY** | `(unique, 0x10001469, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4632 | `0x4195c2` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4633 | `0x4195c2` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4634 | `0x4195c2` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4635 | `0x4195c2` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4636 | `0x4195c2` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4637 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001465, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4638 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4639 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4640 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4641 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4642 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4643 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4644 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4645 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4646 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4647 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4648 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4649 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4650 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4651 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4652 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4653 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4654 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4655 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4656 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4657 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4658 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4659 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4660 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4661 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4662 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4663 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4664 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4665 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4666 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4667 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4668 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4669 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4670 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4671 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4672 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4673 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4674 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4675 | `0x4195c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0b, 1)` | `(stack, 0xffffffffffffff0b, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4676 | `0x4195c2` | **COPY** | `(unique, 0x100013e9, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4677 | `0x4195c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff0b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4678 | `0x4195c8` | **CBRANCH** | `` | `(ram, 0x4195f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4679 | `0x4195c8` | **COPY** | `(unique, 0x1000148d, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4680 | `0x4195d1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100018d5, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 4681 | `0x4195d1` | **CBRANCH** | `` | `(ram, 0x4195f2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 4682 | `0x4195d1` | **COPY** | `(unique, 0x10001491, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Direct copy/assignment of a value |
| 4683 | `0x4195d1` | **CAST** | `(unique, 0x100018d5, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4684 | `0x4195d9` | **INT_ADD** | `(unique, 0x100018dd, 4)` | `(unique, 0x100018d9, 4), (const, 0x1, 4)` | Integer addition |
| 4685 | `0x4195d9` | **CAST** | `(unique, 0x100018d9, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 4686 | `0x4195d9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100018dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4687 | `0x4195da` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4688 | `0x4195e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4689 | `0x4195ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xbf800000...` | Store value to memory address |
| 4690 | `0x4195ec` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x4195ec` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x4195ec` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x4195ec` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x4195ec` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1865, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x4195ec` | **COPY** | `(unique, 0x10001495, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4696 | `0x4195f2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 4697 | `0x4195f2` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4698 | `0x4195f2` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4699 | `0x4195f2` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4700 | `0x4195f2` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4701 | `0x4195f2` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4702 | `0x4195f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4703 | `0x4195f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x1000148d, 4), (unique, 0x10001491, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4704 | `0x4195f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4705 | `0x4195f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000d60, 4), (stack, 0xffffffffffffff0c, 4), ...` | Pointer arithmetic with element-size scaling |
| 4706 | `0x4195f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4707 | `0x4195f6` | **PTRSUB** | `(unique, 0x10000d60, 4)` | `(const, 0x0, 4), (const, 0x9666d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4708 | `0x4195fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4709 | `0x419604` | **CBRANCH** | `` | `(ram, 0x41965e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4710 | `0x419611` | **PTRADD** | `(unique, 0x100018e1, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfffffff0, 4), (...` | Pointer arithmetic with element-size scaling |
| 4711 | `0x419611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4712 | `0x419616` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4713 | `0x41961e` | **CALL** | `(unique, 0x100018e5, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 4714 | `0x41961e` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x41961e` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x41961e` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x41961e` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x41961e` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x41961e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x41961e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x188d, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x41961e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100018e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4758 | `0x419623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4759 | `0x419625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4760 | `0x419625` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x1891, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x419625` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x1891, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x419625` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x1891, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x419625` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x1891, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x419625` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x1891, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4765 | `0x419627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4766 | `0x419627` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4767 | `0x419631` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018e9, 4), (unique, 0x17...` | Store value to memory address |
| 4768 | `0x419631` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x189a, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x419631` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x189a, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x419631` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x189a, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x419631` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x189a, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x419631` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x189a, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x419631` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e9, 4), (const, 0xfffffff2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4774 | `0x419631` | **CAST** | `(unique, 0x100018e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4775 | `0x419634` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4776 | `0x419634` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4777 | `0x419637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018ed, 4), (unique, 0x17...` | Store value to memory address |
| 4778 | `0x419637` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x18a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x419637` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x18a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x419637` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x18a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x419637` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x18a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x419637` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x18a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x419637` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e9, 4), (const, 0xfffffff4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4784 | `0x419637` | **CAST** | `(unique, 0x100018ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4785 | `0x41963a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e9, 4), (const, 0xfffffff8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4786 | `0x41963f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4787 | `0x419644` | **CALL** | `(unique, 0x100018f1, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 4788 | `0x419644` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x419644` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x419644` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x419644` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x419644` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4827 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4828 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4829 | `0x419644` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4830 | `0x419644` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18b0, 4)` | Indirect effect: value implicitly modified thro... |
| 4831 | `0x419644` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100018f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4832 | `0x419649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4833 | `0x41964b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018f5, 4), (unique, 0x17...` | Store value to memory address |
| 4834 | `0x41964b` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x41964b` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x41964b` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x41964b` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x41964b` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x18b4, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x41964b` | **CAST** | `(unique, 0x100018f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4840 | `0x41964d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4841 | `0x41964d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4842 | `0x419650` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018f9, 4), (unique, 0x17...` | Store value to memory address |
| 4843 | `0x419650` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x419650` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x419650` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x419650` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x419650` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x419650` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e9, 4), (const, 0xfffffffa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4849 | `0x419650` | **CAST** | `(unique, 0x100018f9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4850 | `0x419653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4851 | `0x419653` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4852 | `0x419659` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100018fd, 4), (unique, 0x17...` | Store value to memory address |
| 4853 | `0x419659` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x419659` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x419659` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x419659` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x419659` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x18c9, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x419659` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100013e9, 4), (const, 0xfffffffc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 4859 | `0x419659` | **CAST** | `(unique, 0x100018fd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4860 | `0x41965c` | **BRANCH** | `` | `(ram, 0x419668, 1)` | Unconditional jump to target address |
| | | | | | |
| 4861 | `0x419662` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff14, 4), (const...` | Store value to memory address |
| 4862 | `0x419662` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x20fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x419662` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x20fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x419662` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x20fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x419662` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x20fa, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x419662` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x20fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4867 | `0x419668` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 4868 | `0x419668` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4), (ram, 0x968980, 4...` | SSA phi-node: merge values from multiple contro... |
| 4869 | `0x419668` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4), (ram, 0x968984, 4...` | SSA phi-node: merge values from multiple contro... |
| 4870 | `0x419668` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4), (ram, 0x9689c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4871 | `0x419668` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4), (ram, 0x9689cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4872 | `0x419668` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4), (ram, 0x9689d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4873 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 4874 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4875 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4876 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4877 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4878 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4879 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4880 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4881 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4882 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4883 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4884 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4885 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4886 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4887 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4888 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4889 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4890 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4891 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4892 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4893 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4894 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4895 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4896 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4897 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4898 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4899 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4900 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4901 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4902 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4903 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4904 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4905 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4906 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4907 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4908 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4909 | `0x419668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4910 | `0x419668` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4911 | `0x41967c` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4912 | `0x41967f` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 4913 | `0x41968e` | **INT_ADD** | `(unique, 0x10001901, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6, 4)` | Integer addition |
| 4914 | `0x41968e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4915 | `0x41968e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 4916 | `0x41968e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4917 | `0x419692` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4918 | `0x419693` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4919 | `0x419696` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4920 | `0x4196a7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 4921 | `0x4196a7` | **CBRANCH** | `` | `(ram, 0x419060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4922 | `0x4196b2` | **INT_ADD** | `(unique, 0x1000174d, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6, 4)` | Integer addition |
| 4923 | `0x4196b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4924 | `0x4196b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000174d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4925 | `0x4196b5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4926 | `0x4196b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 4927 | `0x4196b9` | **CBRANCH** | `` | `(ram, 0x419733, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4928 | `0x4196c3` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4929 | `0x4196c5` | **INT_ADD** | `(unique, 0x10001751, 4)` | `(unique, 0x100013f1, 4), (const, 0x10, 4)` | Integer addition |
| 4930 | `0x4196c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4931 | `0x4196c5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4932 | `0x4196c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4933 | `0x4196c5` | **MULTIEQUAL** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (ram, 0x968980, 4)` | SSA phi-node: merge values from multiple contro... |
| 4934 | `0x4196c5` | **MULTIEQUAL** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (ram, 0x968984, 4)` | SSA phi-node: merge values from multiple contro... |
| 4935 | `0x4196c5` | **MULTIEQUAL** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (ram, 0x9689c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4936 | `0x4196c5` | **MULTIEQUAL** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (ram, 0x9689cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4937 | `0x4196c5` | **MULTIEQUAL** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (ram, 0x9689d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4938 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4939 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4940 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 4941 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4942 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4943 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4944 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 4945 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4946 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4947 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4948 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 4949 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4950 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4951 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4952 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 4953 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4954 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4955 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 4956 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4957 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4958 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4959 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4960 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4961 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4962 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4963 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4964 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4965 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4966 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4967 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4968 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4969 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4970 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4971 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4972 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4973 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4974 | `0x4196c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4975 | `0x4196c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4976 | `0x4196c8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 4977 | `0x4196cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4978 | `0x4196d5` | **CALL** | `(unique, 0x10001755, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 4979 | `0x4196d5` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4980 | `0x4196d5` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4981 | `0x4196d5` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x4196d5` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x4196d5` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4995 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4996 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4997 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5001 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5002 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5003 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5004 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5005 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5006 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5007 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5008 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5009 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5010 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5011 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5012 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5013 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5014 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5015 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x4196d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x4196d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2198, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x4196d5` | **PTRSUB** | `(unique, 0x10000e70, 4)` | `(const, 0x0, 4), (const, 0x968988, 4)` | Pointer subtraction or struct field offset access |
| 5022 | `0x4196d5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5023 | `0x4196da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5024 | `0x4196dc` | **INT_ADD** | `(unique, 0x1000175d, 4)` | `(unique, 0x10001759, 4), (register, 0x18, 4)` | Integer addition |
| 5025 | `0x4196dc` | **PTRSUB** | `(unique, 0x10000d2c, 4)` | `(const, 0x0, 4), (const, 0x9664d0, 4)` | Pointer subtraction or struct field offset access |
| 5026 | `0x4196dc` | **CAST** | `(unique, 0x10001759, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| 5027 | `0x4196dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000175d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5028 | `0x4196e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5029 | `0x4196e2` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x219e, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x4196e2` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x219e, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x4196e2` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x219e, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x4196e2` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x219e, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x4196e2` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x219e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5034 | `0x4196e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5035 | `0x4196e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5036 | `0x4196e7` | **INT_ADD** | `(unique, 0x10001765, 4)` | `(unique, 0x10001761, 4), (register, 0x18, 4)` | Integer addition |
| 5037 | `0x4196e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5038 | `0x4196e7` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x21a4, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x4196e7` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x21a4, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x4196e7` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x21a4, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x4196e7` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x21a4, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x4196e7` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x21a4, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x4196e7` | **PTRSUB** | `(unique, 0x10000d3c, 4)` | `(const, 0x0, 4), (const, 0x9664d4, 4)` | Pointer subtraction or struct field offset access |
| 5044 | `0x4196e7` | **CAST** | `(unique, 0x10001761, 4)` | `(unique, 0x10000d3c, 4)` | Type cast without changing bit representation |
| 5045 | `0x4196e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5046 | `0x4196ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5047 | `0x4196ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5048 | `0x4196ed` | **INT_ADD** | `(unique, 0x1000176d, 4)` | `(unique, 0x10001769, 4), (register, 0x18, 4)` | Integer addition |
| 5049 | `0x4196ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5050 | `0x4196ed` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x4196ed` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x4196ed` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x4196ed` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x4196ed` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x21aa, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x4196ed` | **PTRSUB** | `(unique, 0x10000d40, 4)` | `(const, 0x0, 4), (const, 0x9664d8, 4)` | Pointer subtraction or struct field offset access |
| 5056 | `0x4196ed` | **CAST** | `(unique, 0x10001769, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| 5057 | `0x4196ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000176d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5058 | `0x4196f0` | **INT_ADD** | `(unique, 0x10001771, 4)` | `(unique, 0x100013f1, 4), (const, 0x10, 4)` | Integer addition |
| 5059 | `0x4196f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5060 | `0x4196f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5061 | `0x4196f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 5062 | `0x4196f3` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 5063 | `0x4196f8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5064 | `0x419705` | **CALL** | `(unique, 0x10001775, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x10000...` | Direct function call |
| 5065 | `0x419705` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x419705` | **INDIRECT** | `(ram, 0x968984, 4)` | `(ram, 0x968984, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5067 | `0x419705` | **INDIRECT** | `(ram, 0x9689c8, 4)` | `(ram, 0x9689c8, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5068 | `0x419705` | **INDIRECT** | `(ram, 0x9689cc, 4)` | `(ram, 0x9689cc, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5069 | `0x419705` | **INDIRECT** | `(ram, 0x9689d0, 4)` | `(ram, 0x9689d0, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5070 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5071 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5072 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5073 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5074 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5075 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5076 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5077 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5078 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5080 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5081 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5082 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5083 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5084 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5085 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5086 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5088 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5089 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5090 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5099 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5100 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x419705` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x419705` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x419705` | **PTRSUB** | `(unique, 0x10000e74, 4)` | `(const, 0x0, 4), (const, 0x968988, 4)` | Pointer subtraction or struct field offset access |
| 5108 | `0x419705` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5109 | `0x41970a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5110 | `0x41970c` | **INT_ADD** | `(unique, 0x1000177d, 4)` | `(unique, 0x10001779, 4), (register, 0x18, 4)` | Integer addition |
| 5111 | `0x41970c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5112 | `0x41970c` | **INDIRECT** | `(ram, 0x968980, 4)` | `(ram, 0x968980, 4), (const, 0x21c4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_7.md)