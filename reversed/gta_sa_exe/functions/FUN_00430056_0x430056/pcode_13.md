_Part 13 of 21_ | [Previous part](pcode_12.md) | [Next part](pcode_14.md)

---

| | | | | | |
| 11195 | `0x4312ef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11196 | `0x4312f6` | **FLOAT_ADD** | `(unique, 0x10000c96, 4)` | `(unique, 0x10000c92, 4), (unique, 0x10000c86, 4)` | Floating-point addition |
| | | | | | |
| 11197 | `0x4312fa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11198 | `0x4312fd` | **COPY** | `(stack, 0x7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11199 | `0x43130f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11200 | `0x431319` | **INT2FLOAT** | `(unique, 0x10000cdc, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 11201 | `0x431323` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11202 | `0x431328` | **INT2FLOAT** | `(unique, 0x10000d28, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 11203 | `0x43132c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11204 | `0x43132f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000caa, 2)` | Zero-extend integer to a larger bit-width |
| 11205 | `0x43132f` | **INT_RIGHT** | `(unique, 0x10000caa, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11206 | `0x431332` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11207 | `0x431332` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001469, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11208 | `0x431332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001af0, 4)` | Load value from memory address |
| 11209 | `0x431332` | **PTRSUB** | `(unique, 0x10001469, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11210 | `0x431332` | **CAST** | `(unique, 0x10001af0, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11211 | `0x431339` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 11212 | `0x431339` | **INT_ADD** | `(unique, 0x10001af4, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 11213 | `0x431339` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11214 | `0x431339` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11215 | `0x431339` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001af4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11216 | `0x431344` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11217 | `0x43134a` | **INT2FLOAT** | `(unique, 0x10000ce4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 11218 | `0x43134e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11219 | `0x431351` | **FLOAT_MULT** | `(unique, 0x10000cb8, 4)` | `(unique, 0x10000ce4, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11220 | `0x431357` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000ce8, 2)` | Zero-extend integer to a larger bit-width |
| 11221 | `0x431357` | **INT_RIGHT** | `(unique, 0x10000ce8, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11222 | `0x43135a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11223 | `0x43135a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000146d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11224 | `0x43135a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001af8, 4)` | Load value from memory address |
| 11225 | `0x43135a` | **PTRSUB** | `(unique, 0x1000146d, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11226 | `0x43135a` | **CAST** | `(unique, 0x10001af8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11227 | `0x431361` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 11228 | `0x431361` | **INT_ADD** | `(unique, 0x10001afc, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 11229 | `0x431361` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11230 | `0x431361` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11231 | `0x431361` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001afc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11232 | `0x431368` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11233 | `0x43136e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11234 | `0x431371` | **FLOAT_MULT** | `(unique, 0x10000cbc, 4)` | `(unique, 0x10000cb8, 4), (unique, 0x10000cdc, 4)` | Floating-point multiplication |
| | | | | | |
| 11235 | `0x43137a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000cf2, 2)` | Zero-extend integer to a larger bit-width |
| 11236 | `0x43137a` | **INT_RIGHT** | `(unique, 0x10000cf2, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11237 | `0x43137d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11238 | `0x43137d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001471, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11239 | `0x43137d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001b00, 4)` | Load value from memory address |
| 11240 | `0x43137d` | **PTRSUB** | `(unique, 0x10001471, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11241 | `0x43137d` | **CAST** | `(unique, 0x10001b00, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11242 | `0x431384` | **INT2FLOAT** | `(unique, 0x10000cd8, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 11243 | `0x431388` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 11244 | `0x431388` | **INT_ADD** | `(unique, 0x10001b04, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 11245 | `0x431388` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11246 | `0x431388` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11247 | `0x431388` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001b04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11248 | `0x43138d` | **FLOAT_MULT** | `(unique, 0x10000cd0, 4)` | `(unique, 0x10000cd8, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11249 | `0x431393` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11250 | `0x43139b` | **FLOAT_MULT** | `(unique, 0x10000ccc, 4)` | `(unique, 0x10000cd0, 4), (unique, 0x10000cdc, 4)` | Floating-point multiplication |
| | | | | | |
| 11251 | `0x4313a1` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11252 | `0x4313a7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11253 | `0x4313ae` | **INT2FLOAT** | `(unique, 0x10000d3c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 11254 | `0x4313b2` | **FLOAT_MULT** | `(unique, 0x10000d04, 4)` | `(unique, 0x10000d3c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11255 | `0x4313b8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000d40, 2)` | Zero-extend integer to a larger bit-width |
| 11256 | `0x4313b8` | **INT_RIGHT** | `(unique, 0x10000d40, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11257 | `0x4313bb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11258 | `0x4313bb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001475, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11259 | `0x4313bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001b08, 4)` | Load value from memory address |
| 11260 | `0x4313bb` | **PTRSUB** | `(unique, 0x10001475, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11261 | `0x4313bb` | **CAST** | `(unique, 0x10001b08, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11262 | `0x4313c2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 11263 | `0x4313c2` | **INT_ADD** | `(unique, 0x10001b0c, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 11264 | `0x4313c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11265 | `0x4313c2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 11266 | `0x4313c2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001b0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11267 | `0x4313cb` | **FLOAT_MULT** | `(unique, 0x10000d08, 4)` | `(unique, 0x10000d04, 4), (unique, 0x10000d28, 4)` | Floating-point multiplication |
| | | | | | |
| 11268 | `0x4313cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11269 | `0x4313d1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11270 | `0x4313dc` | **INT2FLOAT** | `(unique, 0x10000d24, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 11271 | `0x4313e0` | **FLOAT_MULT** | `(unique, 0x10000d1c, 4)` | `(unique, 0x10000d24, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11272 | `0x4313e6` | **FLOAT_MULT** | `(unique, 0x10000d18, 4)` | `(unique, 0x10000d1c, 4), (unique, 0x10000d28, 4)` | Floating-point multiplication |
| | | | | | |
| 11273 | `0x4313f1` | **CALL** | `` | `(ram, 0x43c710, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 11274 | `0x4313f1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11275 | `0x4313f1` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11276 | `0x4313f1` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11277 | `0x4313f1` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11278 | `0x4313f1` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11279 | `0x4313f1` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11280 | `0x4313f1` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11281 | `0x4313f1` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11282 | `0x4313f1` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11283 | `0x4313f1` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11284 | `0x4313f1` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11285 | `0x4313f1` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11286 | `0x4313f1` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11287 | `0x4313f1` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11288 | `0x4313f1` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11289 | `0x4313f1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11290 | `0x4313f1` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11291 | `0x4313f1` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11292 | `0x4313f1` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11293 | `0x4313f1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11294 | `0x4313f1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11295 | `0x4313f1` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11296 | `0x4313f1` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11297 | `0x4313f1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11298 | `0x4313f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11299 | `0x4313f1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11300 | `0x4313f1` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11301 | `0x4313f1` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11302 | `0x4313f1` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11303 | `0x4313f1` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11304 | `0x4313f1` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11305 | `0x4313f1` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11306 | `0x4313f1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11307 | `0x4313f1` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000c86, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11308 | `0x4313f1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11309 | `0x4313f1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11310 | `0x4313f1` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11311 | `0x4313f1` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11312 | `0x4313f1` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x10000c3a, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11313 | `0x4313f1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x10000bf8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11314 | `0x4313f1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11315 | `0x4313f1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11316 | `0x4313f1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11317 | `0x4313f1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11318 | `0x4313f1` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000be6, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11319 | `0x4313f1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11320 | `0x4313f1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11321 | `0x4313f1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11322 | `0x4313f1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11323 | `0x4313f1` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11324 | `0x4313f1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11325 | `0x4313f1` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11326 | `0x4313f1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11327 | `0x4313f1` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11328 | `0x4313f1` | **INDIRECT** | `(stack, 0x74, 4)` | `(unique, 0x10000c96, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11329 | `0x4313f1` | **INDIRECT** | `(stack, 0x78, 4)` | `(unique, 0x10000c66, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11330 | `0x4313f1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11331 | `0x4313f1` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11332 | `0x4313f1` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11333 | `0x4313f1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11334 | `0x4313f1` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11335 | `0x4313f1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11336 | `0x4313f1` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11337 | `0x4313f1` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11338 | `0x4313f1` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11339 | `0x4313f1` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11340 | `0x4313f1` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11341 | `0x4313f1` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11342 | `0x4313f1` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11343 | `0x4313f1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11344 | `0x4313f1` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11345 | `0x4313f1` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11346 | `0x4313f1` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11347 | `0x4313f1` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11348 | `0x4313f1` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 11349 | `0x4313f1` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11350 | `0x431407` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 11351 | `0x431407` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11352 | `0x431407` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11353 | `0x431407` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11354 | `0x431407` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11355 | `0x431407` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11356 | `0x431407` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11357 | `0x431407` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11358 | `0x431407` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11359 | `0x431407` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11360 | `0x431407` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11361 | `0x431407` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11362 | `0x431407` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11363 | `0x431407` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11364 | `0x431407` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11365 | `0x431407` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11366 | `0x431407` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11367 | `0x431407` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11368 | `0x431407` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11369 | `0x431407` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11370 | `0x431407` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11371 | `0x431407` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11372 | `0x431407` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11373 | `0x431407` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11374 | `0x431407` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11375 | `0x431407` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11376 | `0x431407` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11377 | `0x431407` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11378 | `0x431407` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11379 | `0x431407` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11380 | `0x431407` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11381 | `0x431407` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11382 | `0x431407` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11383 | `0x431407` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11384 | `0x431407` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11385 | `0x431407` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11386 | `0x431407` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11387 | `0x431407` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11388 | `0x431407` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11389 | `0x431407` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11390 | `0x431407` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11391 | `0x431407` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11392 | `0x431407` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11393 | `0x431407` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11394 | `0x431407` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11395 | `0x431407` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11396 | `0x431407` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11397 | `0x431407` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11398 | `0x431407` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11399 | `0x431407` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11400 | `0x431407` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11401 | `0x431407` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11402 | `0x431407` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11403 | `0x431407` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11404 | `0x431407` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11405 | `0x431407` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11406 | `0x431407` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11407 | `0x431407` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11408 | `0x431407` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11409 | `0x431407` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11410 | `0x431407` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11411 | `0x431407` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11412 | `0x431407` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11413 | `0x431407` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11414 | `0x431407` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11415 | `0x431407` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11416 | `0x431407` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11417 | `0x431407` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11418 | `0x431407` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11419 | `0x431407` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11420 | `0x431407` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11421 | `0x431407` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11422 | `0x431407` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11423 | `0x431407` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11424 | `0x431407` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11425 | `0x431407` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| 11426 | `0x431407` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11427 | `0x431416` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 11428 | `0x431416` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11429 | `0x431416` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11430 | `0x431416` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11431 | `0x431416` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11432 | `0x431416` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11433 | `0x431416` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11434 | `0x431416` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11435 | `0x431416` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11436 | `0x431416` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11437 | `0x431416` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11438 | `0x431416` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11439 | `0x431416` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11440 | `0x431416` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11441 | `0x431416` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11442 | `0x431416` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11443 | `0x431416` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11444 | `0x431416` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11445 | `0x431416` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11446 | `0x431416` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11447 | `0x431416` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11448 | `0x431416` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11449 | `0x431416` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11450 | `0x431416` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11451 | `0x431416` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11452 | `0x431416` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11453 | `0x431416` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11454 | `0x431416` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11455 | `0x431416` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11456 | `0x431416` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11457 | `0x431416` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11458 | `0x431416` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11459 | `0x431416` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1787, 4)` | Indirect effect: value implicitly modified thro... |
| 11460 | `0x431416` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11461 | `0x43143a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 11462 | `0x43143a` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11463 | `0x43143a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11464 | `0x43143a` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11465 | `0x43143a` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11466 | `0x43143a` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11467 | `0x43143a` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11468 | `0x43143a` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11469 | `0x43143a` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11470 | `0x43143a` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11471 | `0x43143a` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11472 | `0x43143a` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11473 | `0x43143a` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11474 | `0x43143a` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11475 | `0x43143a` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11476 | `0x43143a` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11477 | `0x43143a` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11478 | `0x43143a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11479 | `0x43143a` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11480 | `0x43143a` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11481 | `0x43143a` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11482 | `0x43143a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11483 | `0x43143a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11484 | `0x43143a` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11485 | `0x43143a` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11486 | `0x43143a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11487 | `0x43143a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11488 | `0x43143a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11489 | `0x43143a` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11490 | `0x43143a` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11491 | `0x43143a` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11492 | `0x43143a` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11493 | `0x43143a` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11494 | `0x43143a` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11495 | `0x43143a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11496 | `0x43143a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11497 | `0x43143a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11498 | `0x43143a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11499 | `0x43143a` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11500 | `0x43143a` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11501 | `0x43143a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11502 | `0x43143a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11503 | `0x43143a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11504 | `0x43143a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11505 | `0x43143a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11506 | `0x43143a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11507 | `0x43143a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11508 | `0x43143a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11509 | `0x43143a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11510 | `0x43143a` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11511 | `0x43143a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11512 | `0x43143a` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11513 | `0x43143a` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11514 | `0x43143a` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11515 | `0x43143a` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11516 | `0x43143a` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11517 | `0x43143a` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11518 | `0x43143a` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11519 | `0x43143a` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11520 | `0x43143a` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11521 | `0x43143a` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11522 | `0x43143a` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11523 | `0x43143a` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11524 | `0x43143a` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11525 | `0x43143a` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11526 | `0x43143a` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11527 | `0x43143a` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11528 | `0x43143a` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11529 | `0x43143a` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11530 | `0x43143a` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11531 | `0x43143a` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11532 | `0x43143a` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11533 | `0x43143a` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11534 | `0x43143a` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11535 | `0x43143a` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11536 | `0x43143a` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11537 | `0x43143a` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| 11538 | `0x43143a` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x17bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11539 | `0x43144a` | **COPY** | `(stack, 0x74, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11540 | `0x431455` | **COPY** | `(stack, 0x78, 4)` | `(stack, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11541 | `0x431460` | **COPY** | `(stack, 0x28, 4)` | `(stack, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11542 | `0x431464` | **COPY** | `(stack, 0x2c, 4)` | `(stack, 0x50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11543 | `0x431468` | **INT_ADD** | `(unique, 0x10001b14, 4)` | `(unique, 0x10001b10, 4), (const, 0x3a6, 4)` | Integer addition |
| 11544 | `0x431468` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11545 | `0x431468` | **CAST** | `(unique, 0x10001b10, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 11546 | `0x431468` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001b14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11547 | `0x43146f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11548 | `0x431474` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11549 | `0x43147a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11550 | `0x43147d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 11551 | `0x43147d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11552 | `0x43147d` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11553 | `0x43147d` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11554 | `0x43147d` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11555 | `0x43147d` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11556 | `0x43147d` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11557 | `0x43147d` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11558 | `0x43147d` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11559 | `0x43147d` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11560 | `0x43147d` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11561 | `0x43147d` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11562 | `0x43147d` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11563 | `0x43147d` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11564 | `0x43147d` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11565 | `0x43147d` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11566 | `0x43147d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11567 | `0x43147d` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11568 | `0x43147d` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11569 | `0x43147d` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11570 | `0x43147d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11571 | `0x43147d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11572 | `0x43147d` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11573 | `0x43147d` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11574 | `0x43147d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11575 | `0x43147d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11576 | `0x43147d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11577 | `0x43147d` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11578 | `0x43147d` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11579 | `0x43147d` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11580 | `0x43147d` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11581 | `0x43147d` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11582 | `0x43147d` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x17ed, 4)` | Indirect effect: value implicitly modified thro... |
| 11583 | `0x43147d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11584 | `0x431483` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000d5e, 2)` | Zero-extend integer to a larger bit-width |
| 11585 | `0x431483` | **INT_RIGHT** | `(unique, 0x10000d5e, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11586 | `0x431486` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11587 | `0x431486` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001479, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11588 | `0x431486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001b18, 4)` | Load value from memory address |
| 11589 | `0x431486` | **PTRSUB** | `(unique, 0x10001479, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11590 | `0x431486` | **CAST** | `(unique, 0x10001b18, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11591 | `0x43148d` | **COPY** | `(stack, 0x7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11592 | `0x431498` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11593 | `0x4314a0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 11594 | `0x4314a0` | **INT_ADD** | `(unique, 0x10001b1c, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 11595 | `0x4314a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11596 | `0x4314a0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11597 | `0x4314a0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001b1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11598 | `0x4314a9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11599 | `0x4314ac` | **INT2FLOAT** | `(unique, 0x10000d78, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 11600 | `0x4314b2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11601 | `0x4314b8` | **FLOAT_MULT** | `(unique, 0x10000d64, 4)` | `(unique, 0x10000d78, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 11602 | `0x4314be` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11603 | `0x4314c1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000d84, 2)` | Zero-extend integer to a larger bit-width |
| 11604 | `0x4314c1` | **INT_RIGHT** | `(unique, 0x10000d84, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11605 | `0x4314c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 11606 | `0x4314c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000147d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11607 | `0x4314c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001b20, 4)` | Load value from memory address |
| 11608 | `0x4314c4` | **PTRSUB** | `(unique, 0x1000147d, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11609 | `0x4314c4` | **CAST** | `(unique, 0x10001b20, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11610 | `0x4314cb` | **INT_ADD** | `(unique, 0x10001b24, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 11611 | `0x4314cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11612 | `0x4314cb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11613 | `0x4314cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001b24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11614 | `0x4314cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10001b28, 4)` | Load value from memory address |
| 11615 | `0x4314cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xe9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11616 | `0x4314cf` | **CAST** | `(unique, 0x10001b28, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11617 | `0x4314da` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11618 | `0x4314df` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11619 | `0x4314e5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11620 | `0x4314e8` | **FLOAT_SUB** | `(unique, 0x10000d68, 4)` | `(unique, 0x10000d64, 4), (unique, 0x10001b2c, 4)` | Floating-point subtraction |
| 11621 | `0x4314e8` | **CAST** | `(unique, 0x10001b2c, 4)` | `(stack, 0x40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11622 | `0x4314ec` | **INT2FLOAT** | `(unique, 0x10000d9e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 11623 | `0x4314f0` | **FLOAT_MULT** | `(unique, 0x10000d92, 4)` | `(unique, 0x10000d9e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 11624 | `0x4314f6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000da2, 2)` | Zero-extend integer to a larger bit-width |
| 11625 | `0x4314f6` | **INT_RIGHT** | `(unique, 0x10000da2, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11626 | `0x4314f9` | **FLOAT_ADD** | `(unique, 0x10000d96, 4)` | `(unique, 0x10000d92, 4), (unique, 0x10000c22, 4)` | Floating-point addition |
| | | | | | |
| 11627 | `0x4314fd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 11628 | `0x4314fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001481, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11629 | `0x4314fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001b30, 4)` | Load value from memory address |
| 11630 | `0x4314fd` | **PTRSUB** | `(unique, 0x10001481, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11631 | `0x4314fd` | **CAST** | `(unique, 0x10001b30, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11632 | `0x431504` | **COPY** | `(stack, 0xf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11633 | `0x43151d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 11634 | `0x43151d` | **INT_ADD** | `(unique, 0x10001b34, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 11635 | `0x43151d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11636 | `0x43151d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11637 | `0x43151d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10001b34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11638 | `0x431526` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11639 | `0x431529` | **INT2FLOAT** | `(unique, 0x10000dbc, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 11640 | `0x43152f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 11641 | `0x431535` | **FLOAT_MULT** | `(unique, 0x10000da8, 4)` | `(unique, 0x10000dbc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 11642 | `0x43153b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 11643 | `0x43153e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000dc8, 2)` | Zero-extend integer to a larger bit-width |
| 11644 | `0x43153e` | **INT_RIGHT** | `(unique, 0x10000dc8, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11645 | `0x431541` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 11646 | `0x431541` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10001485, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 11647 | `0x431541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10001b38, 4)` | Load value from memory address |
| 11648 | `0x431541` | **PTRSUB** | `(unique, 0x10001485, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 11649 | `0x431541` | **CAST** | `(unique, 0x10001b38, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11650 | `0x431548` | **INT_ADD** | `(unique, 0x10001b3c, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 11651 | `0x431548` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11652 | `0x431548` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11653 | `0x431548` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001b3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11654 | `0x431550` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11655 | `0x431557` | **FLOAT_SUB** | `(unique, 0x10000dac, 4)` | `(unique, 0x10000da8, 4), (unique, 0x10000c4c, 4)` | Floating-point subtraction |
| | | | | | |
| 11656 | `0x43155c` | **INT2FLOAT** | `(unique, 0x10000de2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 11657 | `0x431566` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 11658 | `0x431568` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11659 | `0x43156f` | **FLOAT_MULT** | `(unique, 0x10000dd6, 4)` | `(unique, 0x10000de2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 11660 | `0x43157a` | **FLOAT_ADD** | `(unique, 0x10000dda, 4)` | `(unique, 0x10000dd6, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 11661 | `0x43157e` | **COPY** | `(stack, 0xd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11662 | `0x43158a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001b40, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11663 | `0x43158a` | **CAST** | `(unique, 0x10001b40, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11664 | `0x43159a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10001b44, 4)` | P-code operation |
| 11665 | `0x43159a` | **CAST** | `(unique, 0x10001b44, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11666 | `0x43159e` | **CBRANCH** | `` | `(ram, 0x4315a6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11667 | `0x4315a0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 11668 | `0x4315a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 11669 | `0x4315a6` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| 11670 | `0x4315a6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11671 | `0x4315a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11672 | `0x4315b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11673 | `0x4315b4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11674 | `0x4315bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 11675 | `0x4315c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11676 | `0x4315cb` | **CALL** | `` | `(ram, 0x43c900, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 11677 | `0x4315cb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11678 | `0x4315cb` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11679 | `0x4315cb` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11680 | `0x4315cb` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11681 | `0x4315cb` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11682 | `0x4315cb` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11683 | `0x4315cb` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11684 | `0x4315cb` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11685 | `0x4315cb` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11686 | `0x4315cb` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11687 | `0x4315cb` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11688 | `0x4315cb` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11689 | `0x4315cb` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11690 | `0x4315cb` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11691 | `0x4315cb` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11692 | `0x4315cb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11693 | `0x4315cb` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11694 | `0x4315cb` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11695 | `0x4315cb` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11696 | `0x4315cb` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11697 | `0x4315cb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11698 | `0x4315cb` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11699 | `0x4315cb` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11700 | `0x4315cb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11701 | `0x4315cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11702 | `0x4315cb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11703 | `0x4315cb` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11704 | `0x4315cb` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11705 | `0x4315cb` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11706 | `0x4315cb` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11707 | `0x4315cb` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11708 | `0x4315cb` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11709 | `0x4315cb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11710 | `0x4315cb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11711 | `0x4315cb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11712 | `0x4315cb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11713 | `0x4315cb` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11714 | `0x4315cb` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11715 | `0x4315cb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11716 | `0x4315cb` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11717 | `0x4315cb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11718 | `0x4315cb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11719 | `0x4315cb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11720 | `0x4315cb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11721 | `0x4315cb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11722 | `0x4315cb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11723 | `0x4315cb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11724 | `0x4315cb` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11725 | `0x4315cb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11726 | `0x4315cb` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11727 | `0x4315cb` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11728 | `0x4315cb` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11729 | `0x4315cb` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11730 | `0x4315cb` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11731 | `0x4315cb` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11732 | `0x4315cb` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11733 | `0x4315cb` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11734 | `0x4315cb` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11735 | `0x4315cb` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11736 | `0x4315cb` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11737 | `0x4315cb` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11738 | `0x4315cb` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11739 | `0x4315cb` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11740 | `0x4315cb` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11741 | `0x4315cb` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11742 | `0x4315cb` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11743 | `0x4315cb` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11744 | `0x4315cb` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11745 | `0x4315cb` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11746 | `0x4315cb` | **INDIRECT** | `(stack, 0xcc, 4)` | `(unique, 0x10000dda, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11747 | `0x4315cb` | **INDIRECT** | `(stack, 0xd0, 4)` | `(unique, 0x10000dac, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11748 | `0x4315cb` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11749 | `0x4315cb` | **INDIRECT** | `(stack, 0xe8, 4)` | `(unique, 0x10000d96, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11750 | `0x4315cb` | **INDIRECT** | `(stack, 0xec, 4)` | `(unique, 0x10000d68, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11751 | `0x4315cb` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| 11752 | `0x4315cb` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x19db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11753 | `0x4315fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11754 | `0x431601` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 11755 | `0x431601` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11756 | `0x431601` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11757 | `0x431601` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11758 | `0x431601` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11759 | `0x431601` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11760 | `0x431601` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11761 | `0x431601` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11762 | `0x431601` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11763 | `0x431601` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11764 | `0x431601` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11765 | `0x431601` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11766 | `0x431601` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11767 | `0x431601` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11768 | `0x431601` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11769 | `0x431601` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11770 | `0x431601` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11771 | `0x431601` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11772 | `0x431601` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11773 | `0x431601` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11774 | `0x431601` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11775 | `0x431601` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11776 | `0x431601` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11777 | `0x431601` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11778 | `0x431601` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11779 | `0x431601` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11780 | `0x431601` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11781 | `0x431601` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11782 | `0x431601` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11783 | `0x431601` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11784 | `0x431601` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11785 | `0x431601` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11786 | `0x431601` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11787 | `0x431601` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11788 | `0x431601` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11789 | `0x431601` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11790 | `0x431601` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11791 | `0x431601` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11792 | `0x431601` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11793 | `0x431601` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11794 | `0x431601` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11795 | `0x431601` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11796 | `0x431601` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11797 | `0x431601` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11798 | `0x431601` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11799 | `0x431601` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11800 | `0x431601` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11801 | `0x431601` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11802 | `0x431601` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11803 | `0x431601` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11804 | `0x431601` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11805 | `0x431601` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11806 | `0x431601` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11807 | `0x431601` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11808 | `0x431601` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11809 | `0x431601` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11810 | `0x431601` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11811 | `0x431601` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11812 | `0x431601` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11813 | `0x431601` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11814 | `0x431601` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11815 | `0x431601` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11816 | `0x431601` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11817 | `0x431601` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11818 | `0x431601` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11819 | `0x431601` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11820 | `0x431601` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11821 | `0x431601` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11822 | `0x431601` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11823 | `0x431601` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11824 | `0x431601` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11825 | `0x431601` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11826 | `0x431601` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11827 | `0x431601` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11828 | `0x431601` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11829 | `0x431601` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| 11830 | `0x431601` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1a06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11831 | `0x431607` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11832 | `0x431611` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7f00, 4)` | Direct function call |
| 11833 | `0x431611` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11834 | `0x431611` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11835 | `0x431611` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11836 | `0x431611` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11837 | `0x431611` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11838 | `0x431611` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11839 | `0x431611` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11840 | `0x431611` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11841 | `0x431611` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11842 | `0x431611` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11843 | `0x431611` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11844 | `0x431611` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11845 | `0x431611` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11846 | `0x431611` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11847 | `0x431611` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11848 | `0x431611` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11849 | `0x431611` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11850 | `0x431611` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11851 | `0x431611` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11852 | `0x431611` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11853 | `0x431611` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11854 | `0x431611` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11855 | `0x431611` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11856 | `0x431611` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11857 | `0x431611` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11858 | `0x431611` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11859 | `0x431611` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11860 | `0x431611` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11861 | `0x431611` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11862 | `0x431611` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11863 | `0x431611` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11864 | `0x431611` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11865 | `0x431611` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11866 | `0x431611` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11867 | `0x431611` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11868 | `0x431611` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11869 | `0x431611` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11870 | `0x431611` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11871 | `0x431611` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11872 | `0x431611` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11873 | `0x431611` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11874 | `0x431611` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11875 | `0x431611` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11876 | `0x431611` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11877 | `0x431611` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11878 | `0x431611` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11879 | `0x431611` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11880 | `0x431611` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11881 | `0x431611` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11882 | `0x431611` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11883 | `0x431611` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11884 | `0x431611` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11885 | `0x431611` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11886 | `0x431611` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11887 | `0x431611` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11888 | `0x431611` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11889 | `0x431611` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11890 | `0x431611` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11891 | `0x431611` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11892 | `0x431611` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11893 | `0x431611` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11894 | `0x431611` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11895 | `0x431611` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11896 | `0x431611` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11897 | `0x431611` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11898 | `0x431611` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11899 | `0x431611` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11900 | `0x431611` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11901 | `0x431611` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11902 | `0x431611` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11903 | `0x431611` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11904 | `0x431611` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11905 | `0x431611` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11906 | `0x431611` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11907 | `0x431611` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11908 | `0x431611` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| 11909 | `0x431611` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x1a12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11910 | `0x431617` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11911 | `0x43161f` | **CALL** | `(unique, 0x10001b48, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 11912 | `0x43161f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11913 | `0x43161f` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11914 | `0x43161f` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11915 | `0x43161f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11916 | `0x43161f` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11917 | `0x43161f` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11918 | `0x43161f` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11919 | `0x43161f` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11920 | `0x43161f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11921 | `0x43161f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11922 | `0x43161f` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11923 | `0x43161f` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11924 | `0x43161f` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11925 | `0x43161f` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11926 | `0x43161f` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11927 | `0x43161f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11928 | `0x43161f` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11929 | `0x43161f` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11930 | `0x43161f` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11931 | `0x43161f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11932 | `0x43161f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11933 | `0x43161f` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11934 | `0x43161f` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11935 | `0x43161f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11936 | `0x43161f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11937 | `0x43161f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11938 | `0x43161f` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11939 | `0x43161f` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11940 | `0x43161f` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11941 | `0x43161f` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11942 | `0x43161f` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11943 | `0x43161f` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11944 | `0x43161f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11945 | `0x43161f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11946 | `0x43161f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11947 | `0x43161f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11948 | `0x43161f` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11949 | `0x43161f` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11950 | `0x43161f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11951 | `0x43161f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11952 | `0x43161f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11953 | `0x43161f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11954 | `0x43161f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11955 | `0x43161f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11956 | `0x43161f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11957 | `0x43161f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11958 | `0x43161f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11959 | `0x43161f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11960 | `0x43161f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11961 | `0x43161f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11962 | `0x43161f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11963 | `0x43161f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11964 | `0x43161f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11965 | `0x43161f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11966 | `0x43161f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11967 | `0x43161f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11968 | `0x43161f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11969 | `0x43161f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11970 | `0x43161f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11971 | `0x43161f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11972 | `0x43161f` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11973 | `0x43161f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11974 | `0x43161f` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11975 | `0x43161f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11976 | `0x43161f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11977 | `0x43161f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11978 | `0x43161f` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11979 | `0x43161f` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11980 | `0x43161f` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11981 | `0x43161f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11982 | `0x43161f` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11983 | `0x43161f` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11984 | `0x43161f` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11985 | `0x43161f` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11986 | `0x43161f` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11987 | `0x43161f` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1a1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11988 | `0x43161f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001b48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11989 | `0x431624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11990 | `0x431626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11991 | `0x431626` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11992 | `0x431629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11993 | `0x431629` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11994 | `0x43163f` | **CALL** | `(unique, 0x10001b4c, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 11995 | `0x43163f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11996 | `0x43163f` | **INDIRECT** | `(ram, 0x8a5b20, 4)` | `(ram, 0x8a5b20, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11997 | `0x43163f` | **INDIRECT** | `(ram, 0x8a5b24, 4)` | `(ram, 0x8a5b24, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11998 | `0x43163f` | **INDIRECT** | `(ram, 0x8cd76c, 2)` | `(ram, 0x8cd76c, 2), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11999 | `0x43163f` | **INDIRECT** | `(ram, 0x8e6e68, 1)` | `(ram, 0x8e6e68, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12000 | `0x43163f` | **INDIRECT** | `(ram, 0x969094, 4)` | `(ram, 0x969094, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12001 | `0x43163f` | **INDIRECT** | `(ram, 0x969098, 4)` | `(ram, 0x969098, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12002 | `0x43163f` | **INDIRECT** | `(ram, 0x96909c, 4)` | `(ram, 0x96909c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12003 | `0x43163f` | **INDIRECT** | `(ram, 0x9690a8, 4)` | `(ram, 0x9690a8, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12004 | `0x43163f` | **INDIRECT** | `(ram, 0x9690ac, 4)` | `(ram, 0x9690ac, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12005 | `0x43163f` | **INDIRECT** | `(ram, 0x9690b8, 4)` | `(ram, 0x9690b8, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12006 | `0x43163f` | **INDIRECT** | `(ram, 0x9690bc, 4)` | `(ram, 0x9690bc, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12007 | `0x43163f` | **INDIRECT** | `(ram, 0x9690cc, 1)` | `(ram, 0x9690cc, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12008 | `0x43163f` | **INDIRECT** | `(ram, 0x96914f, 1)` | `(ram, 0x96914f, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12009 | `0x43163f` | **INDIRECT** | `(ram, 0x969176, 1)` | `(ram, 0x969176, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12010 | `0x43163f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12011 | `0x43163f` | **INDIRECT** | `(ram, 0xb6f104, 4)` | `(ram, 0xb6f104, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12012 | `0x43163f` | **INDIRECT** | `(ram, 0xb6f108, 4)` | `(ram, 0xb6f108, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12013 | `0x43163f` | **INDIRECT** | `(ram, 0xb6f11c, 4)` | `(ram, 0xb6f11c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12014 | `0x43163f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12015 | `0x43163f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12016 | `0x43163f` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12017 | `0x43163f` | **INDIRECT** | `(ram, 0xb72959, 1)` | `(ram, 0xb72959, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12018 | `0x43163f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12019 | `0x43163f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12020 | `0x43163f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12021 | `0x43163f` | **INDIRECT** | `(ram, 0xc0bc30, 4)` | `(ram, 0xc0bc30, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12022 | `0x43163f` | **INDIRECT** | `(ram, 0xc0bc34, 4)` | `(ram, 0xc0bc34, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12023 | `0x43163f` | **INDIRECT** | `(ram, 0xc0bc38, 4)` | `(ram, 0xc0bc38, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12024 | `0x43163f` | **INDIRECT** | `(ram, 0xc0bc3c, 4)` | `(ram, 0xc0bc3c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12025 | `0x43163f` | **INDIRECT** | `(ram, 0xc0bc64, 4)` | `(ram, 0xc0bc64, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12026 | `0x43163f` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12027 | `0x43163f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12028 | `0x43163f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12029 | `0x43163f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12030 | `0x43163f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12031 | `0x43163f` | **INDIRECT** | `(stack, 0x26, 1)` | `(stack, 0x26, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12032 | `0x43163f` | **INDIRECT** | `(stack, 0x27, 1)` | `(stack, 0x27, 1), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12033 | `0x43163f` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x17200, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12034 | `0x43163f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12035 | `0x43163f` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12036 | `0x43163f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12037 | `0x43163f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12038 | `0x43163f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12039 | `0x43163f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12040 | `0x43163f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12041 | `0x43163f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12042 | `0x43163f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12043 | `0x43163f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12044 | `0x43163f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12045 | `0x43163f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12046 | `0x43163f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12047 | `0x43163f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12048 | `0x43163f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12049 | `0x43163f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12050 | `0x43163f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12051 | `0x43163f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12052 | `0x43163f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12053 | `0x43163f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12054 | `0x43163f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12055 | `0x43163f` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12056 | `0x43163f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12057 | `0x43163f` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12058 | `0x43163f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12059 | `0x43163f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12060 | `0x43163f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12061 | `0x43163f` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12062 | `0x43163f` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12063 | `0x43163f` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12064 | `0x43163f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12065 | `0x43163f` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12066 | `0x43163f` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12067 | `0x43163f` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12068 | `0x43163f` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12069 | `0x43163f` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12070 | `0x43163f` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1a3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12071 | `0x43163f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001b4c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12072 | `0x431644` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| | | | | | |
| 12073 | `0x43164a` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 12074 | `0x43164d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |

---

[Next part →](pcode_14.md)