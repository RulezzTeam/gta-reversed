_Part 12 of 14_ | [Previous part](pcode_11.md) | [Next part](pcode_13.md)

---

| 9260 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9261 | `0x52b01d` | **INT_ADD** | `(unique, 0x1000186c, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9262 | `0x52b01d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9263 | `0x52b01d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9264 | `0x52b01d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000186c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9265 | `0x52b021` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9266 | `0x52b027` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2d4, 4)` | Integer addition |
| 9267 | `0x52b027` | **INT_ADD** | `(unique, 0x10001870, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9268 | `0x52b027` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001870, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9269 | `0x52b02e` | **INT_ADD** | `(unique, 0x10001874, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 9270 | `0x52b02e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001874, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9271 | `0x52b034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 9272 | `0x52b036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9273 | `0x52b036` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9274 | `0x52b036` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9275 | `0x52b036` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9276 | `0x52b036` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9277 | `0x52b036` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9278 | `0x52b036` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9279 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9280 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9281 | `0x52b036` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9282 | `0x52b036` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9283 | `0x52b036` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9284 | `0x52b036` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9285 | `0x52b036` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9286 | `0x52b036` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9287 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9288 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9289 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9290 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9291 | `0x52b036` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| 9292 | `0x52b036` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9293 | `0x52b038` | **INT_ADD** | `(unique, 0x10001878, 4)` | `(register, 0x4, 4), (const, 0x870, 4)` | Integer addition |
| 9294 | `0x52b038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9295 | `0x52b038` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9296 | `0x52b03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9297 | `0x52b03b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9298 | `0x52b03b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9299 | `0x52b03b` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9300 | `0x52b03b` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9301 | `0x52b03b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9302 | `0x52b03b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9303 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9304 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9305 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9306 | `0x52b03b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9307 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9308 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9309 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9310 | `0x52b03b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9311 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9312 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9313 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9314 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9315 | `0x52b03b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9316 | `0x52b03b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd0e, 4)` | Indirect effect: value implicitly modified thro... |
| 9317 | `0x52b03b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9318 | `0x52b03e` | **INT_ADD** | `(unique, 0x1000187c, 4)` | `(register, 0x4, 4), (const, 0x874, 4)` | Integer addition |
| 9319 | `0x52b03e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9320 | `0x52b03e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000187c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9321 | `0x52b041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9322 | `0x52b041` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9323 | `0x52b041` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9324 | `0x52b041` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9325 | `0x52b041` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9326 | `0x52b041` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9327 | `0x52b041` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9328 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9329 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9330 | `0x52b041` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9331 | `0x52b041` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9332 | `0x52b041` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9333 | `0x52b041` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9334 | `0x52b041` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9335 | `0x52b041` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9336 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9337 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9338 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9339 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9340 | `0x52b041` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9341 | `0x52b041` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd14, 4)` | Indirect effect: value implicitly modified thro... |
| 9342 | `0x52b041` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9343 | `0x52b044` | **INT_ADD** | `(unique, 0x10001880, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9344 | `0x52b044` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9345 | `0x52b044` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9346 | `0x52b044` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001880, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9347 | `0x52b048` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9348 | `0x52b04e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2e0, 4)` | Integer addition |
| 9349 | `0x52b04e` | **INT_ADD** | `(unique, 0x10001884, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9350 | `0x52b04e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001884, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9351 | `0x52b055` | **INT_ADD** | `(unique, 0x10001888, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 9352 | `0x52b055` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001888, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9353 | `0x52b05b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 9354 | `0x52b05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9355 | `0x52b05d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9356 | `0x52b05d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9357 | `0x52b05d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9358 | `0x52b05d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9359 | `0x52b05d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9360 | `0x52b05d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9361 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9362 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9363 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9364 | `0x52b05d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9365 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9366 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9367 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9368 | `0x52b05d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9369 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9370 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9371 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9372 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9373 | `0x52b05d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| 9374 | `0x52b05d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9375 | `0x52b05f` | **INT_ADD** | `(unique, 0x1000188c, 4)` | `(register, 0x4, 4), (const, 0x87c, 4)` | Integer addition |
| 9376 | `0x52b05f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9377 | `0x52b05f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000188c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9378 | `0x52b062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9379 | `0x52b062` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9380 | `0x52b062` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9381 | `0x52b062` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9382 | `0x52b062` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9383 | `0x52b062` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9384 | `0x52b062` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9385 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9386 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9387 | `0x52b062` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9388 | `0x52b062` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9389 | `0x52b062` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9390 | `0x52b062` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9391 | `0x52b062` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9392 | `0x52b062` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9393 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9394 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9395 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9396 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9397 | `0x52b062` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9398 | `0x52b062` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9399 | `0x52b062` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9400 | `0x52b065` | **INT_ADD** | `(unique, 0x10001890, 4)` | `(register, 0x4, 4), (const, 0x880, 4)` | Integer addition |
| 9401 | `0x52b065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9402 | `0x52b065` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9403 | `0x52b068` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9404 | `0x52b068` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9405 | `0x52b068` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9406 | `0x52b068` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9407 | `0x52b068` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9408 | `0x52b068` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9409 | `0x52b068` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9410 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9411 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9412 | `0x52b068` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9413 | `0x52b068` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9414 | `0x52b068` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9415 | `0x52b068` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9416 | `0x52b068` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9417 | `0x52b068` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9418 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9419 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9420 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9421 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9422 | `0x52b068` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9423 | `0x52b068` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd35, 4)` | Indirect effect: value implicitly modified thro... |
| 9424 | `0x52b068` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9425 | `0x52b06b` | **INT_ADD** | `(unique, 0x10001894, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9426 | `0x52b06b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9427 | `0x52b06b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9428 | `0x52b06b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001894, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9429 | `0x52b06f` | **INT_ADD** | `(unique, 0x10001898, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 9430 | `0x52b06f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9431 | `0x52b06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001898, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9432 | `0x52b072` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9433 | `0x52b078` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x176, 4)` | Integer addition |
| 9434 | `0x52b078` | **INT_ADD** | `(unique, 0x1000189c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9435 | `0x52b078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 9436 | `0x52b078` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9437 | `0x52b078` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9438 | `0x52b078` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9439 | `0x52b078` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9440 | `0x52b078` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9441 | `0x52b078` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9442 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9443 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9444 | `0x52b078` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9445 | `0x52b078` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9446 | `0x52b078` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9447 | `0x52b078` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9448 | `0x52b078` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9449 | `0x52b078` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9450 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9451 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9452 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9453 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9454 | `0x52b078` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9455 | `0x52b078` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 9456 | `0x52b078` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000189c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9457 | `0x52b07f` | **INT_ADD** | `(unique, 0x100018a0, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9458 | `0x52b07f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9459 | `0x52b07f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9460 | `0x52b07f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9461 | `0x52b083` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9462 | `0x52b086` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 9463 | `0x52b093` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9464 | `0x52b099` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9465 | `0x52b09f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2ec, 4)` | Integer addition |
| 9466 | `0x52b09f` | **INT_ADD** | `(unique, 0x100018a4, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9467 | `0x52b09f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100018a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9468 | `0x52b0a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 9469 | `0x52b0a8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2ec, 4)` | Integer addition |
| 9470 | `0x52b0a8` | **INT_ADD** | `(unique, 0x100018a8, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9471 | `0x52b0a8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100018a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9472 | `0x52b0af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9473 | `0x52b0af` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9474 | `0x52b0af` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9475 | `0x52b0af` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9476 | `0x52b0af` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9477 | `0x52b0af` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9478 | `0x52b0af` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9479 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9480 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9481 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9482 | `0x52b0af` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9483 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9484 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9485 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9486 | `0x52b0af` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9487 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9488 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9489 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9490 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9491 | `0x52b0af` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| 9492 | `0x52b0af` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9493 | `0x52b0b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9494 | `0x52b0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9495 | `0x52b0b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9496 | `0x52b0b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9497 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9498 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9499 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9500 | `0x52b0b4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9501 | `0x52b0b4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9502 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9503 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9504 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9505 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9506 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9507 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9508 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9509 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9510 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9511 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9512 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9513 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9514 | `0x52b0b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9515 | `0x52b0b4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 9516 | `0x52b0b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9517 | `0x52b0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9518 | `0x52b0b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9519 | `0x52b0ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9520 | `0x52b0ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9521 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9522 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9523 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9524 | `0x52b0ba` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9525 | `0x52b0ba` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9526 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9527 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9528 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9529 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9530 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9531 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9532 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9533 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9534 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9535 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9536 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9537 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9538 | `0x52b0ba` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9539 | `0x52b0ba` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified thro... |
| 9540 | `0x52b0ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9541 | `0x52b0bd` | **INT_ADD** | `(unique, 0x100018ac, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9542 | `0x52b0bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9543 | `0x52b0bd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9544 | `0x52b0bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9545 | `0x52b0c1` | **INT_ADD** | `(unique, 0x100018b0, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 9546 | `0x52b0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9547 | `0x52b0c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9548 | `0x52b0c7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9549 | `0x52b0cd` | **INT_ADD** | `(unique, 0x100018b4, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 9550 | `0x52b0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9551 | `0x52b0cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9552 | `0x52b0d3` | **INT_ADD** | `(unique, 0x100018b8, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 9553 | `0x52b0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9554 | `0x52b0d3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9555 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9556 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9557 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9558 | `0x52b0d3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9559 | `0x52b0d3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9560 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9561 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9562 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9563 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9564 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9565 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9566 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9567 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9568 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9569 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9570 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9571 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9572 | `0x52b0d3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9573 | `0x52b0d3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdad, 4)` | Indirect effect: value implicitly modified thro... |
| 9574 | `0x52b0d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9575 | `0x52b0d9` | **INT_ADD** | `(unique, 0x100018bc, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 9576 | `0x52b0d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9577 | `0x52b0d9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9578 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9579 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9580 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9581 | `0x52b0d9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9582 | `0x52b0d9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9583 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9584 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9585 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9586 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9587 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9588 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9589 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9590 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9591 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9592 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9593 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9594 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9595 | `0x52b0d9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9596 | `0x52b0d9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdb0, 4)` | Indirect effect: value implicitly modified thro... |
| 9597 | `0x52b0d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9598 | `0x52b0df` | **INT_ADD** | `(unique, 0x100018c0, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 9599 | `0x52b0df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 9600 | `0x52b0df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9601 | `0x52b0df` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9602 | `0x52b0df` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9603 | `0x52b0df` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9604 | `0x52b0df` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9605 | `0x52b0df` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9606 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9607 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9608 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9609 | `0x52b0df` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9610 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9611 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9612 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9613 | `0x52b0df` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9614 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9615 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9616 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9617 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9618 | `0x52b0df` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9619 | `0x52b0df` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9620 | `0x52b0df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9621 | `0x52b0e3` | **INT_ADD** | `(unique, 0x100018c4, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 9622 | `0x52b0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 9623 | `0x52b0e3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9624 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9625 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9626 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9627 | `0x52b0e3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9628 | `0x52b0e3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9629 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9630 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9631 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9632 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9633 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9634 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9635 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9636 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9637 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9638 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9639 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9640 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9641 | `0x52b0e3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9642 | `0x52b0e3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdb6, 4)` | Indirect effect: value implicitly modified thro... |
| 9643 | `0x52b0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9644 | `0x52b0e7` | **INT_ADD** | `(unique, 0x100018c8, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 9645 | `0x52b0e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 9646 | `0x52b0e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9647 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9648 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9649 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9650 | `0x52b0e7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9651 | `0x52b0e7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9652 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9653 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9654 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9655 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9656 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9657 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9658 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9659 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9660 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9661 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9662 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9663 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9664 | `0x52b0e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9665 | `0x52b0e7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 9666 | `0x52b0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9667 | `0x52b0eb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Integer addition |
| 9668 | `0x52b0eb` | **INT_ADD** | `(unique, 0x100018cc, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9669 | `0x52b0eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 9670 | `0x52b0eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9671 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9672 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9673 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9674 | `0x52b0eb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9675 | `0x52b0eb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9676 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9677 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9678 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9679 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9680 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9681 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9682 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9683 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9684 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9685 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9686 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9687 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9688 | `0x52b0eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9689 | `0x52b0eb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified thro... |
| 9690 | `0x52b0eb` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100018cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9691 | `0x52b0f3` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 9692 | `0x52b0f8` | **INT_ADD** | `(unique, 0x1000182c, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 9693 | `0x52b0f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9694 | `0x52b0f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000182c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9695 | `0x52b0fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9696 | `0x52b0fd` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9697 | `0x52b106` | **CALL** | `` | `(ram, 0x515200, 8), (register, 0x8, 4)` | Direct function call |
| 9698 | `0x52b106` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9699 | `0x52b106` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9700 | `0x52b106` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9701 | `0x52b106` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9702 | `0x52b106` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9703 | `0x52b106` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9704 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9705 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9706 | `0x52b106` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9707 | `0x52b106` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9708 | `0x52b106` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9709 | `0x52b106` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9710 | `0x52b106` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9711 | `0x52b106` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9712 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9713 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9714 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9715 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9716 | `0x52b106` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9717 | `0x52b106` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9718 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9719 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9720 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9721 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9722 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9723 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9724 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| 9725 | `0x52b106` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9726 | `0x52b10b` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 9727 | `0x52b110` | **INT_ADD** | `(unique, 0x100018ec, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 9728 | `0x52b110` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100018ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9729 | `0x52b113` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9730 | `0x52b113` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9731 | `0x52b117` | **INT_ADD** | `(unique, 0x100018f4, 4)` | `(register, 0x4, 4), (const, 0x9a4, 4)` | Integer addition |
| 9732 | `0x52b117` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9733 | `0x52b117` | **FLOAT_SUB** | `(unique, 0x10000add, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9734 | `0x52b117` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9735 | `0x52b121` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9736 | `0x52b121` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9737 | `0x52b121` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9738 | `0x52b121` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9739 | `0x52b121` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9740 | `0x52b121` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9741 | `0x52b121` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9742 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9743 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9744 | `0x52b121` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9745 | `0x52b121` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9746 | `0x52b121` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9747 | `0x52b121` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9748 | `0x52b121` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9749 | `0x52b121` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9750 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9751 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9752 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9753 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9754 | `0x52b121` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9755 | `0x52b121` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9756 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000add, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9757 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9758 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9759 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9760 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9761 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9762 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| 9763 | `0x52b121` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9764 | `0x52b126` | **INT_ADD** | `(unique, 0x100018f8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 9765 | `0x52b126` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9766 | `0x52b126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9767 | `0x52b12c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9768 | `0x52b12e` | **CBRANCH** | `` | `(ram, 0x52b135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9769 | `0x52b130` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 9770 | `0x52b133` | **BRANCH** | `` | `(ram, 0x52b138, 1)` | Unconditional jump to target address |
| | | | | | |
| 9771 | `0x52b135` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 9772 | `0x52b138` | **INT_ADD** | `(unique, 0x100018fc, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 9773 | `0x52b138` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9774 | `0x52b138` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9775 | `0x52b138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9776 | `0x52b13d` | **INT_ADD** | `(unique, 0x10001900, 4)` | `(register, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 9777 | `0x52b13d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9778 | `0x52b13d` | **FLOAT_SUB** | `(unique, 0x10000af1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9779 | `0x52b13d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9780 | `0x52b147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9781 | `0x52b147` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9782 | `0x52b147` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9783 | `0x52b147` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9784 | `0x52b147` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9785 | `0x52b147` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9786 | `0x52b147` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9787 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9788 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9789 | `0x52b147` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9790 | `0x52b147` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9791 | `0x52b147` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9792 | `0x52b147` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9793 | `0x52b147` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9794 | `0x52b147` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9795 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9796 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9797 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9798 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9799 | `0x52b147` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9800 | `0x52b147` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9801 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9802 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000af1, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9803 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9804 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9805 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9806 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9807 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 9808 | `0x52b147` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9809 | `0x52b14c` | **INT_ADD** | `(unique, 0x10001904, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 9810 | `0x52b14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9811 | `0x52b14c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001904, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9812 | `0x52b152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9813 | `0x52b154` | **CBRANCH** | `` | `(ram, 0x52b15b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9814 | `0x52b156` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 9815 | `0x52b159` | **BRANCH** | `` | `(ram, 0x52b15e, 1)` | Unconditional jump to target address |
| | | | | | |
| 9816 | `0x52b15b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 9817 | `0x52b15e` | **INT_ADD** | `(unique, 0x10001908, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 9818 | `0x52b15e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9819 | `0x52b15e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9820 | `0x52b15e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9821 | `0x52b161` | **INT_ADD** | `(unique, 0x1000190c, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 9822 | `0x52b161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9823 | `0x52b161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000190c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9824 | `0x52b167` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9825 | `0x52b169` | **INT_ADD** | `(unique, 0x10001910, 4)` | `(register, 0x4, 4), (const, 0x9ac, 4)` | Integer addition |
| 9826 | `0x52b169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9827 | `0x52b169` | **FLOAT_SUB** | `(unique, 0x10000b05, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9828 | `0x52b169` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001910, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9829 | `0x52b173` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9830 | `0x52b175` | **INT_ADD** | `(unique, 0x10001914, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 9831 | `0x52b175` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9832 | `0x52b175` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9833 | `0x52b178` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9834 | `0x52b17a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9835 | `0x52b17c` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9836 | `0x52b182` | **CALL** | `(unique, 0x10001918, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 9837 | `0x52b182` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9838 | `0x52b182` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9839 | `0x52b182` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9840 | `0x52b182` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9841 | `0x52b182` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9842 | `0x52b182` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9843 | `0x52b182` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9844 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9845 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9846 | `0x52b182` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9847 | `0x52b182` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9848 | `0x52b182` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9849 | `0x52b182` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9850 | `0x52b182` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9851 | `0x52b182` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9852 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9853 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9854 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9855 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9856 | `0x52b182` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9857 | `0x52b182` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9858 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9859 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9860 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000b05, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9861 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9862 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9863 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9864 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9865 | `0x52b182` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 9866 | `0x52b182` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001918, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9867 | `0x52b187` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x418c0000, 4)` | P-code operation |
| | | | | | |
| 9868 | `0x52b18f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 9869 | `0x52b192` | **CBRANCH** | `` | `(ram, 0x52b1ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9870 | `0x52b194` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 9871 | `0x52b19b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0xb, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9872 | `0x52b19f` | **CBRANCH** | `` | `(ram, 0x52b1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9873 | `0x52b1a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb70140, 2), (const, 0x1c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 9874 | `0x52b1a5` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9875 | `0x52b1a7` | **INT_ADD** | `(unique, 0x10001922, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 9876 | `0x52b1a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9877 | `0x52b1a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9878 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9879 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9880 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9881 | `0x52b1a7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9882 | `0x52b1a7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9883 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9884 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9885 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9886 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9887 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9888 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9889 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9890 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9891 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9892 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9893 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9894 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9895 | `0x52b1a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9896 | `0x52b1a7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 9897 | `0x52b1a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9898 | `0x52b1ab` | **BRANCH** | `` | `(ram, 0x52b1b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 9899 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9900 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9901 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 9902 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9903 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 9904 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 9905 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 9906 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 9907 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 9908 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9909 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 9910 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 9911 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9912 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 9913 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 9914 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 9915 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9916 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9917 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 9918 | `0x52b1ad` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 9919 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9920 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9921 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000b05, 4), (unique, 0x10000b05, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 9922 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9923 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 9924 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 9925 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 9926 | `0x52b1ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9927 | `0x52b1af` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70140, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9928 | `0x52b1b6` | **INT_ADD** | `(unique, 0x10001926, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 9929 | `0x52b1b6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9930 | `0x52b1b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 9931 | `0x52b1b6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 9932 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 9933 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 9934 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 9935 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 9936 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 9937 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 9938 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 9939 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 9940 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 9941 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 9942 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 9943 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 9944 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 9945 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 9946 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 9947 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 9948 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 9949 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 9950 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 9951 | `0x52b1b6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 9952 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9953 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9954 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9955 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9956 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 9957 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 9958 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 9959 | `0x52b1b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 9960 | `0x52b1b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9961 | `0x52b1ba` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9962 | `0x52b1c3` | **INT_ADD** | `(unique, 0x1000192a, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 9963 | `0x52b1c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9964 | `0x52b1c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9965 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9966 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9967 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9968 | `0x52b1c3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9969 | `0x52b1c3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9970 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9971 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9972 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9973 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9974 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9975 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9976 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9977 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9978 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9979 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9980 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9981 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9982 | `0x52b1c3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9983 | `0x52b1c3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 9984 | `0x52b1c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000192a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9985 | `0x52b1c7` | **CALL** | `` | `(ram, 0x515200, 8), (register, 0x8, 4)` | Direct function call |
| 9986 | `0x52b1c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9987 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9988 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9989 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9990 | `0x52b1c7` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9991 | `0x52b1c7` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9992 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9993 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9994 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9995 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9996 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9997 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9998 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 9999 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10000 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10001 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10002 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10003 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10004 | `0x52b1c7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10005 | `0x52b1c7` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10006 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10007 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10008 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10009 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10010 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10011 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10012 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 10013 | `0x52b1c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10014 | `0x52b1cc` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10015 | `0x52b1d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10016 | `0x52b1d5` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10017 | `0x52b1db` | **INT_ADD** | `(unique, 0x100018d4, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 10018 | `0x52b1db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10019 | `0x52b1db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10020 | `0x52b1e1` | **INT_ADD** | `(unique, 0x100018d8, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 10021 | `0x52b1e1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10022 | `0x52b1e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 10023 | `0x52b1e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100018d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10024 | `0x52b1e7` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10025 | `0x52b1ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10026 | `0x52b1ef` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10027 | `0x52b1f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10028 | `0x52b1fb` | **CBRANCH** | `` | `(ram, 0x52b207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10029 | `0x52b1fd` | **CALL** | `` | `(ram, 0x515200, 8), (const, 0xf, 4)` | Direct function call |
| 10030 | `0x52b1fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10031 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10032 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10033 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10034 | `0x52b1fd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10035 | `0x52b1fd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10036 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10037 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10038 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10039 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10040 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10041 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10042 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10043 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10044 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10045 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10046 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10047 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10048 | `0x52b1fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10049 | `0x52b1fd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10050 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10051 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10052 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10053 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10054 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10055 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10056 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| 10057 | `0x52b1fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10058 | `0x52b202` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10059 | `0x52b207` | **INT_ADD** | `(unique, 0x100018dc, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 10060 | `0x52b207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10061 | `0x52b207` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10062 | `0x52b207` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10063 | `0x52b207` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10064 | `0x52b207` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10065 | `0x52b207` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10066 | `0x52b207` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10067 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10068 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10069 | `0x52b207` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10070 | `0x52b207` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10071 | `0x52b207` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10072 | `0x52b207` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10073 | `0x52b207` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10074 | `0x52b207` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10075 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10076 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10077 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10078 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10079 | `0x52b207` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10080 | `0x52b207` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 10081 | `0x52b207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10082 | `0x52b20b` | **CALL** | `` | `(ram, 0x515200, 8), (const, 0xf, 4)` | Direct function call |
| 10083 | `0x52b20b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10084 | `0x52b20b` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10085 | `0x52b20b` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10086 | `0x52b20b` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10087 | `0x52b20b` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10088 | `0x52b20b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10089 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10090 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10091 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10092 | `0x52b20b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10093 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10094 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10095 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10096 | `0x52b20b` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10097 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10098 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10099 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10100 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10101 | `0x52b20b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10102 | `0x52b20b` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10103 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10104 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10105 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10106 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10107 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10108 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10109 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| 10110 | `0x52b20b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10111 | `0x52b210` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10112 | `0x52b215` | **INT_ADD** | `(unique, 0x1000159a, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 10113 | `0x52b215` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10114 | `0x52b215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000159a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10115 | `0x52b218` | **COPY** | `(unique, 0x10000ed8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10116 | `0x52b21a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10117 | `0x52b21c` | **COPY** | `(unique, 0x10000f13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10118 | `0x52b220` | **CBRANCH** | `` | `(ram, 0x52b22c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10119 | `0x52b222` | **INT_ADD** | `(unique, 0x1000159e, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 10120 | `0x52b222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10121 | `0x52b222` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10122 | `0x52b222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000159e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10123 | `0x52b226` | **CBRANCH** | `` | `(ram, 0x52b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10124 | `0x52b22c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10125 | `0x52b230` | **CBRANCH** | `` | `(ram, 0x52b251, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10126 | `0x52b232` | **INT_ADD** | `(unique, 0x100015c2, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10127 | `0x52b232` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10128 | `0x52b232` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10129 | `0x52b232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10130 | `0x52b236` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10131 | `0x52b23c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 10132 | `0x52b23c` | **INT_ADD** | `(unique, 0x100015c6, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10133 | `0x52b23c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10134 | `0x52b23c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |

---

[Next part →](pcode_13.md)