_Part 2 of 2_ | [Previous part](CAEVehicleAudioEntity_ProcessPlayerVehicleEngine_0x58ccf0.md)

---

| 239 | 0x58ce84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x53, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x53, 8) | inferred |
| 240 | 0x58ce88 | (unique, 0x10000a5b, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 241 | 0x58ce88 | (unique, 0x10000a63, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x198, 8)) | (unique, 0x10000a63, 8) | (unique, 0x10000a5b, 8), (const, 0x198, 8) | inferred |
| 242 | 0x58ce88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a63, 8), (const, 0x1dc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a63, 8), (const, 0x1dc, 8) | inferred |
| 243 | 0x58ce8c | branch((ram, 0x58ceb4, 1)) |  | (ram, 0x58ceb4, 1) | inferred |
| 244 | 0x58ce90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x58ce90 | (unique, 0x10000a73, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000a73, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 246 | 0x58ce90 | (unique, 0x10000a7b, 8) = ptrsub((unique, 0x10000a73, 8), (const, 0x198, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x10000a73, 8), (const, 0x198, 8) | inferred |
| 247 | 0x58ce90 | (unique, 0x10001e2c, 8) = ptrsub((unique, 0x10000a7b, 8), (const, 0xf8, 8)) | (unique, 0x10001e2c, 8) | (unique, 0x10000a7b, 8), (const, 0xf8, 8) | inferred |
| 248 | 0x58ce90 | (unique, 0x10002578, 8) = ptradd((unique, 0x10001e2c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10002578, 8) | (unique, 0x10001e2c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 249 | 0x58ce90 | (unique, 0x10002580, 8) = ptrsub((unique, 0x10002578, 8), (const, 0x0, 8)) | (unique, 0x10002580, 8) | (unique, 0x10002578, 8), (const, 0x0, 8) | inferred |
| 250 | 0x58ce90 | (unique, 0x10002904, 8) = (unique, 0x100028fc, 8) + (const, 0x1, 8) | (unique, 0x10002904, 8) | (unique, 0x100028fc, 8), (const, 0x1, 8) | exact |
| 251 | 0x58ce90 | (unique, 0x100028fc, 8) = cast((unique, 0x10002580, 8)) | (unique, 0x100028fc, 8) | (unique, 0x10002580, 8) | inferred |
| 252 | 0x58ce90 | (unique, 0xbc00, 8) = cast((unique, 0x10002904, 8)) | (unique, 0xbc00, 8) | (unique, 0x10002904, 8) | inferred |
| 253 | 0x58ce94 | (unique, 0x10000a8b, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 254 | 0x58ce94 | (unique, 0x10000a93, 8) = ptrsub((unique, 0x10000a8b, 8), (const, 0x198, 8)) | (unique, 0x10000a93, 8) | (unique, 0x10000a8b, 8), (const, 0x198, 8) | inferred |
| 255 | 0x58ce94 | (unique, 0x10001e3c, 8) = ptrsub((unique, 0x10000a93, 8), (const, 0xf8, 8)) | (unique, 0x10001e3c, 8) | (unique, 0x10000a93, 8), (const, 0xf8, 8) | inferred |
| 256 | 0x58ce94 | (unique, 0x10002590, 8) = ptradd((unique, 0x10001e3c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10002590, 8) | (unique, 0x10001e3c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 257 | 0x58ce94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10002590, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10002590, 8), (const, 0x4, 8) | inferred |
| 258 | 0x58ce98 | (unique, 0x10000aa3, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000aa3, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 259 | 0x58ce98 | (unique, 0x10000aab, 8) = ptrsub((unique, 0x10000aa3, 8), (const, 0x198, 8)) | (unique, 0x10000aab, 8) | (unique, 0x10000aa3, 8), (const, 0x198, 8) | inferred |
| 260 | 0x58ce98 | (unique, 0x10001e4c, 8) = ptrsub((unique, 0x10000aab, 8), (const, 0xf8, 8)) | (unique, 0x10001e4c, 8) | (unique, 0x10000aab, 8), (const, 0xf8, 8) | inferred |
| 261 | 0x58ce98 | (unique, 0x100025a0, 8) = ptradd((unique, 0x10001e4c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100025a0, 8) | (unique, 0x10001e4c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 262 | 0x58ce98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100025a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100025a0, 8), (const, 0x8, 8) | inferred |
| 263 | 0x58ce9c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 264 | 0x58ce9c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x263, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x263, 4) | inferred |
| 265 | 0x58ce9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x263, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x263, 4) | inferred |
| 266 | 0x58ce9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x52, 8) | inferred |
| 267 | 0x58cea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 268 | 0x58cea0 | (unique, 0x10000ac3, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000ac3, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 269 | 0x58cea0 | (unique, 0x10000acb, 8) = ptrsub((unique, 0x10000ac3, 8), (const, 0x198, 8)) | (unique, 0x10000acb, 8) | (unique, 0x10000ac3, 8), (const, 0x198, 8) | inferred |
| 270 | 0x58cea0 | (unique, 0x10001e5c, 8) = ptrsub((unique, 0x10000acb, 8), (const, 0xf8, 8)) | (unique, 0x10001e5c, 8) | (unique, 0x10000acb, 8), (const, 0xf8, 8) | inferred |
| 271 | 0x58cea0 | (unique, 0x100025b0, 8) = ptradd((unique, 0x10001e5c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100025b0, 8) | (unique, 0x10001e5c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 272 | 0x58cea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100025b0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100025b0, 8), (const, 0x2, 8) | inferred |
| 273 | 0x58cea4 | *((unique, 0xc200, 8)) = (unique, 0x1000290c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000290c, 8) | exact |
| 274 | 0x58cea4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x268, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x268, 4) | inferred |
| 275 | 0x58cea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 276 | 0x58cea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 277 | 0x58cea4 | (unique, 0x1000290c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000290c, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x58cea8 | *((unique, 0xc200, 8)) = (unique, 0x10002914, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002914, 8) | exact |
| 279 | 0x58cea8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x26a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x26a, 4) | inferred |
| 280 | 0x58cea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26a, 4) | inferred |
| 281 | 0x58cea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 282 | 0x58cea8 | (unique, 0x10002914, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002914, 8) | (unique, 0x23700, 8) | inferred |
| 283 | 0x58ceac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 284 | 0x58ceac | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x26d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x26d, 4) | inferred |
| 285 | 0x58ceac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26d, 4) | inferred |
| 286 | 0x58ceac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x53, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x53, 8) | inferred |
| 287 | 0x58ceb0 | (unique, 0x10000af3, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000af3, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 288 | 0x58ceb0 | (unique, 0x10000afb, 8) = ptrsub((unique, 0x10000af3, 8), (const, 0x198, 8)) | (unique, 0x10000afb, 8) | (unique, 0x10000af3, 8), (const, 0x198, 8) | inferred |
| 289 | 0x58ceb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000afb, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000afb, 8), (const, 0xb8, 8) | inferred |
| 290 | 0x58ceb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10002944, 8) | exact |
| 291 | 0x58ceb4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x58ceb4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 293 | 0x58ceb4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 294 | 0x58ceb4 | (unique, 0x10002944, 8) = cast((register, 0x4048, 8)) | (unique, 0x10002944, 8) | (register, 0x4048, 8) | inferred |
| 295 | 0x58ceb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 296 | 0x58ceb8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1e1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1e1, 4) | inferred |
| 297 | 0x58ceb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 298 | 0x58ceb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 299 | 0x58cebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 300 | 0x58cebc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 301 | 0x58cec0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 302 | 0x58cec0 | if ((unique, 0x31500, 1)) goto (ram, 0x58ced8, 1) |  | (ram, 0x58ced8, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x58cec4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 304 | 0x58ced0 | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 305 | 0x58ced0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1f6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1f6, 4) | inferred |
| 306 | 0x58ced0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 307 | 0x58ced0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 308 | 0x58ced4 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 309 | 0x58ced4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1f9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1f9, 4) | inferred |
| 310 | 0x58ced4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 311 | 0x58ced4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 312 | 0x58ced8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x58ced8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 314 | 0x58ced8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 315 | 0x58ced8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 316 | 0x58cef4 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 317 | 0x58cef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10002a0a, 8) | exact |
| 318 | 0x58cef8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 319 | 0x58cef8 | (unique, 0x10002a0a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10002a0a, 8) | (unique, 0xbc00, 8) | inferred |
| 320 | 0x58cefc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000071b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000071b, 1), (const, 0x0, 1) | inferred |
| 321 | 0x58cefc | if ((unique, 0x30c00, 1)) goto (ram, 0x58d310, 1) |  | (ram, 0x58d310, 1), (unique, 0x30c00, 1) | inferred |
| 322 | 0x58cefc | (unique, 0x1000071a, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000071a, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 323 | 0x58cefc | (unique, 0x1000071b, 1) = int_and((unique, 0x1000071a, 1), (const, 0x1, 1)) | (unique, 0x1000071b, 1) | (unique, 0x1000071a, 1), (const, 0x1, 1) | inferred |
| 324 | 0x58cf10 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 325 | 0x58cf18 | branch((ram, 0x58cf20, 1)) |  | (ram, 0x58cf20, 1) | inferred |
| 326 | 0x58cf1c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 327 | 0x58cf1c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 328 | 0x58cf1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 329 | 0x58cf20 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x9, 8) | inferred |
| 330 | 0x58cf20 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x58cf20 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000899, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000899, 8) | inferred |
| 332 | 0x58cf20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008a1, 4) | inferred |
| 333 | 0x58cf24 | if ((register, 0x108, 1)) goto (ram, 0x58cf1c, 1) |  | (ram, 0x58cf1c, 1), (register, 0x108, 1) | inferred |
| 334 | 0x58cf2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x58cf2c | (unique, 0x10000b63, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000b63, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 336 | 0x58cf2c | (unique, 0x10001e74, 8) = ptradd((unique, 0x10000b63, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10001e74, 8) | (unique, 0x10000b63, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 337 | 0x58cf2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10001e74, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001e74, 8), (const, 0x8, 8) | inferred |
| 338 | 0x58cf30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x58cf30 | if ((unique, 0x31600, 1)) goto (ram, 0x58cfa4, 1) |  | (ram, 0x58cfa4, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x58cf34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 341 | 0x58cf34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 342 | 0x58cf40 | (unique, 0x10000b83, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000b83, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 343 | 0x58cf40 | (unique, 0x10001e84, 8) = ptradd((unique, 0x10000b83, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10001e84, 8) | (unique, 0x10000b83, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 344 | 0x58cf40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001e84, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001e84, 8), (const, 0x8, 8) | inferred |
| 345 | 0x58cf44 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 346 | 0x58cf44 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1825, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1825, 4) | inferred |
| 347 | 0x58cf44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1825, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1825, 4) | inferred |
| 348 | 0x58cf48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 349 | 0x58cf4c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x58cf4c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1829, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1829, 4) | inferred |
| 351 | 0x58cf4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1829, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1829, 4) | inferred |
| 352 | 0x58cf50 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 353 | 0x58cf50 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x182c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x182c, 4) | inferred |
| 354 | 0x58cf50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182c, 4) | inferred |
| 355 | 0x58cf5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 356 | 0x58cf5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 357 | 0x58cf60 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000897, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000897, 2) | inferred |
| 358 | 0x58cf68 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 359 | 0x58cf68 | (ram, 0xcb6428, 8) = indirect((unique, 0x10000899, 8), (const, 0x184b, 4)) | (ram, 0xcb6428, 8) | (unique, 0x10000899, 8), (const, 0x184b, 4) | inferred |
| 360 | 0x58cf68 | (ram, 0xcdc558, 4) = indirect((unique, 0x100008a1, 4), (const, 0x184b, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100008a1, 4), (const, 0x184b, 4) | inferred |
| 361 | 0x58cf68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 362 | 0x58cf68 | (unique, 0x1000273c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000273c, 4) | (ram, 0xcdc558, 4) | inferred |
| 363 | 0x58cf70 | *((unique, 0x100026ac, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100026ac, 8), (const, 0xffff, 2) | exact |
| 364 | 0x58cf70 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1850, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1850, 4) | inferred |
| 365 | 0x58cf70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1850, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1850, 4) | inferred |
| 366 | 0x58cf70 | (unique, 0x100026ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100026ac, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 367 | 0x58cf70 | (unique, 0x100026b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100026b4, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 368 | 0x58cf70 | *((unique, 0x100026b4, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100026b4, 8), (const, 0xffff, 2) | exact |
| 369 | 0x58cf74 | *((unique, 0xc000, 8)) = (unique, 0x1000273c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000273c, 4) | exact |
| 370 | 0x58cf74 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1852, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1852, 4) | inferred |
| 371 | 0x58cf74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1852, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1852, 4) | inferred |
| 372 | 0x58cf74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 373 | 0x58cf78 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 374 | 0x58cf78 | if ((unique, 0x2400, 1)) goto (ram, 0x58cfc0, 1) |  | (ram, 0x58cfc0, 1), (unique, 0x2400, 1) | inferred |
| 375 | 0x58cf7c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 376 | 0x58cf80 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 377 | 0x58cf84 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 378 | 0x58cf88 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x58cf8c | (unique, 0x10002a28, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10002a28, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 380 | 0x58cf8c | (register, 0x5000, 4) = cast((unique, 0x10002a28, 4)) | (register, 0x5000, 4) | (unique, 0x10002a28, 4) | inferred |
| 381 | 0x58cf90 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 382 | 0x58cf94 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 383 | 0x58cf94 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 384 | 0x58cf98 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x58cf9c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 386 | 0x58cf9c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 387 | 0x58cf9c | (unique, 0x100028a2, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100028a2, 2) | (unique, 0x3b200, 2) | inferred |
| 388 | 0x58cf9c | (unique, 0x100028a4, 2) = copy((register, 0x4040, 2)) | (unique, 0x100028a4, 2) | (register, 0x4040, 2) | inferred |
| 389 | 0x58cfa4 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 390 | 0x58cfa8 | (unique, 0x10000896, 1) = int_equal((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0x10000896, 1) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 391 | 0x58cfac | if ((unique, 0x10000896, 1)) goto (ram, 0x58cf5c, 1) |  | (ram, 0x58cf5c, 1), (unique, 0x10000896, 1) | inferred |
| 392 | 0x58cfac | (unique, 0x10000897, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x10000897, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 393 | 0x58cfac | (unique, 0x10000899, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x10000899, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 394 | 0x58cfac | (unique, 0x100008a1, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100008a1, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 395 | 0x58cfb0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 396 | 0x58cfb4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 397 | 0x58cfb8 | if ((register, 0x108, 1)) goto (ram, 0x58cf20, 1) |  | (ram, 0x58cf20, 1), (register, 0x108, 1) | inferred |
| 398 | 0x58cfc0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 399 | 0x58cfc0 | (unique, 0x100028a0, 2) = copy((register, 0x4040, 2)) | (unique, 0x100028a0, 2) | (register, 0x4040, 2) | inferred |
| 400 | 0x58cfc4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 401 | 0x58cfc4 | (register, 0x4040, 2) = phi((unique, 0x100028a0, 2), (unique, 0x100028a2, 2), (unique, 0x100028a4, 2)) | (register, 0x4040, 2) | (unique, 0x100028a0, 2), (unique, 0x100028a2, 2), (unique, 0x100028... | inferred |
| 402 | 0x58cfc4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1885, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1885, 4) | inferred |
| 403 | 0x58cfc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1885, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1885, 4) | inferred |
| 404 | 0x58cfc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 405 | 0x58cfc8 | branch((ram, 0x58cf1c, 1)) |  | (ram, 0x58cf1c, 1) | inferred |
| 406 | 0x58cfcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100029aa, 8) | exact |
| 407 | 0x58cfcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 408 | 0x58cfcc | (unique, 0x100029aa, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100029aa, 8) | (unique, 0xbc00, 8) | inferred |
| 409 | 0x58cfd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000071d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000071d, 1), (const, 0x0, 1) | inferred |
| 410 | 0x58cfd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x58d3d8, 1) |  | (ram, 0x58d3d8, 1), (unique, 0x30c00, 1) | inferred |
| 411 | 0x58cfd0 | (unique, 0x1000071c, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000071c, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 412 | 0x58cfd0 | (unique, 0x1000071d, 1) = int_and((unique, 0x1000071c, 1), (const, 0x1, 1)) | (unique, 0x1000071d, 1) | (unique, 0x1000071c, 1), (const, 0x1, 1) | inferred |
| 413 | 0x58cfe4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 414 | 0x58cfec | branch((ram, 0x58d004, 1)) |  | (ram, 0x58d004, 1) | inferred |
| 415 | 0x58cff0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 416 | 0x58cff0 | (register, 0x4040, 2) = phi((unique, 0x100028a6, 2), (unique, 0x100028a8, 2), (unique, 0x100028aa, 2)) | (register, 0x4040, 2) | (unique, 0x100028a6, 2), (unique, 0x100028a8, 2), (unique, 0x100028... | inferred |
| 417 | 0x58cff0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1194, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1194, 4) | inferred |
| 418 | 0x58cff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1194, 4) | inferred |
| 419 | 0x58cff0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 420 | 0x58cff4 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 421 | 0x58cff8 | branch((ram, 0x58d004, 1)) |  | (ram, 0x58d004, 1) | inferred |
| 422 | 0x58cffc | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 423 | 0x58d000 | branch((ram, 0x58cff0, 1)) |  | (ram, 0x58cff0, 1) | inferred |
| 424 | 0x58d000 | (unique, 0x100028a6, 2) = copy((register, 0x4040, 2)) | (unique, 0x100028a6, 2) | (register, 0x4040, 2) | inferred |
| 425 | 0x58d004 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 426 | 0x58d004 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000269c, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000269c, 8) | inferred |
| 427 | 0x58d004 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100026a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100026a4, 4) | inferred |
| 428 | 0x58d008 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x58d008 | (unique, 0x10000bf3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000bf3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 430 | 0x58d008 | (unique, 0x10001e94, 8) = ptradd((unique, 0x10000bf3, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10001e94, 8) | (unique, 0x10000bf3, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 431 | 0x58d008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001e94, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001e94, 8), (const, 0x8, 8) | inferred |
| 432 | 0x58d00c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x58d00c | if ((unique, 0x31600, 1)) goto (ram, 0x58d080, 1) |  | (ram, 0x58d080, 1), (unique, 0x31600, 1) | inferred |
| 434 | 0x58d010 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 435 | 0x58d010 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 436 | 0x58d01c | (unique, 0x10000c13, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000c13, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 437 | 0x58d01c | (unique, 0x10001ea4, 8) = ptradd((unique, 0x10000c13, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10001ea4, 8) | (unique, 0x10000c13, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 438 | 0x58d01c | (unique, 0x23700, 8) = ptrsub((unique, 0x10001ea4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001ea4, 8), (const, 0x8, 8) | inferred |
| 439 | 0x58d020 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 440 | 0x58d020 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1134, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1134, 4) | inferred |
| 441 | 0x58d020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1134, 4) | inferred |
| 442 | 0x58d024 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 443 | 0x58d028 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x58d028 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1138, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1138, 4) | inferred |
| 445 | 0x58d028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1138, 4) | inferred |
| 446 | 0x58d02c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 447 | 0x58d02c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x113b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x113b, 4) | inferred |
| 448 | 0x58d02c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113b, 4) | inferred |
| 449 | 0x58d038 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 450 | 0x58d038 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 451 | 0x58d03c | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000269a, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000269a, 2) | inferred |
| 452 | 0x58d044 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 453 | 0x58d044 | (ram, 0xcb6428, 8) = indirect((unique, 0x1000269c, 8), (const, 0x115a, 4)) | (ram, 0xcb6428, 8) | (unique, 0x1000269c, 8), (const, 0x115a, 4) | inferred |
| 454 | 0x58d044 | (ram, 0xcdc558, 4) = indirect((unique, 0x100026a4, 4), (const, 0x115a, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100026a4, 4), (const, 0x115a, 4) | inferred |
| 455 | 0x58d044 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 456 | 0x58d044 | (unique, 0x10002740, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10002740, 4) | (ram, 0xcdc558, 4) | inferred |
| 457 | 0x58d04c | *((unique, 0x100026bc, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100026bc, 8), (const, 0xffff, 2) | exact |
| 458 | 0x58d04c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x115f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x115f, 4) | inferred |
| 459 | 0x58d04c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115f, 4) | inferred |
| 460 | 0x58d04c | (unique, 0x100026bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100026bc, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 461 | 0x58d04c | (unique, 0x100026c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100026c4, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 462 | 0x58d04c | *((unique, 0x100026c4, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100026c4, 8), (const, 0xffff, 2) | exact |
| 463 | 0x58d050 | *((unique, 0xc000, 8)) = (unique, 0x10002740, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002740, 4) | exact |
| 464 | 0x58d050 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1161, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1161, 4) | inferred |
| 465 | 0x58d050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1161, 4) | inferred |
| 466 | 0x58d050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 467 | 0x58d054 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 468 | 0x58d054 | if ((unique, 0x2400, 1)) goto (ram, 0x58cffc, 1) |  | (ram, 0x58cffc, 1), (unique, 0x2400, 1) | inferred |
| 469 | 0x58d058 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 470 | 0x58d05c | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 471 | 0x58d060 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 472 | 0x58d064 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 473 | 0x58d068 | (unique, 0x100029b2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100029b2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 474 | 0x58d068 | (register, 0x5000, 4) = cast((unique, 0x100029b2, 4)) | (register, 0x5000, 4) | (unique, 0x100029b2, 4) | inferred |
| 475 | 0x58d06c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 476 | 0x58d070 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 477 | 0x58d070 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 478 | 0x58d074 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 479 | 0x58d078 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 480 | 0x58d078 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 481 | 0x58d078 | (unique, 0x100028a8, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100028a8, 2) | (unique, 0x3b200, 2) | inferred |
| 482 | 0x58d078 | (unique, 0x100028aa, 2) = copy((register, 0x4040, 2)) | (unique, 0x100028aa, 2) | (register, 0x4040, 2) | inferred |
| 483 | 0x58d080 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 484 | 0x58d084 | (unique, 0x10002699, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10002699, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 485 | 0x58d088 | if ((unique, 0x10002699, 1)) goto (ram, 0x58d038, 1) |  | (ram, 0x58d038, 1), (unique, 0x10002699, 1) | inferred |
| 486 | 0x58d088 | (unique, 0x1000269a, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x1000269a, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 487 | 0x58d088 | (unique, 0x1000269c, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x1000269c, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 488 | 0x58d088 | (unique, 0x100026a4, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100026a4, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 489 | 0x58d08c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 490 | 0x58d090 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 491 | 0x58d094 | if ((register, 0x108, 1)) goto (ram, 0x58d004, 1) |  | (ram, 0x58d004, 1), (register, 0x108, 1) | inferred |
| 492 | 0x58d09c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10002984, 8) | exact |
| 493 | 0x58d09c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 494 | 0x58d09c | (unique, 0x10002984, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10002984, 8) | (unique, 0xbc00, 8) | inferred |
| 495 | 0x58d0a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000071f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000071f, 1), (const, 0x0, 1) | inferred |
| 496 | 0x58d0a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x58d414, 1) |  | (ram, 0x58d414, 1), (unique, 0x30c00, 1) | inferred |
| 497 | 0x58d0a0 | (unique, 0x1000071e, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000071e, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 498 | 0x58d0a0 | (unique, 0x1000071f, 1) = int_and((unique, 0x1000071e, 1), (const, 0x1, 1)) | (unique, 0x1000071f, 1) | (unique, 0x1000071e, 1), (const, 0x1, 1) | inferred |
| 499 | 0x58d0b4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 451 | **Edges:** 712

```mermaid
flowchart TD
    BB0["Block 0\n0x58ccf0\n0x58cd30"]
    BB1["Block 1\n0x58de90\n0x58dea8"]
    BB2["Block 2\n0x58cd34\n0x58cd40"]
    BB3["Block 3\n0x58cd44\n0x58cd48"]
    BB4["Block 4\n0x58cd4c\n0x58cd54"]
    BB5["Block 5\n0x58cd58\n0x58cd5c"]
    BB6["Block 6\n0x58cd84\n0x58cd84"]
    BB7["Block 7\n0x58cd60\n0x58cd7c"]
    BB8["Block 8\n0x58cd88\n0x58cdb0"]
    BB9["Block 9\n0x58cdb0\n0x58cdb0"]
    BB10["Block 10\n0x58cdb4\n0x58cdb8"]
    BB11["Block 11\n0x58cdb8\n0x58cdb8"]
    BB12["Block 12\n0x58cdbc\n0x58cdbc"]
    BB13["Block 13\n0x58cdbc\n0x58cdbc"]
    BB14["Block 14\n0x58cdbc\n0x58cdbc"]
    BB15["Block 15\n0x58cdc0\n0x58cdc0"]
    BB16["Block 16\n0x58cdc0\n0x58cdc0"]
    BB17["Block 17\n0x58cdc4\n0x58cdfc"]
    BB18["Block 18\n0x58ce00\n0x58ce08"]
    BB19["Block 19\n0x58ce0c\n0x58ce10"]
    BB20["Block 20\n0x58ce14\n0x58ce18"]
    BB21["Block 21\n0x58ce20\n0x58ce2c"]
    BB22["Block 22\n0x58ce2c\n0x58ce2c"]
    BB23["Block 23\n0x58ce30\n0x58ce48"]
    BB24["Block 24\n0x58ce4c\n0x58ce50"]
    BB25["Block 25\n0x58ce54\n0x58ce60"]
    BB26["Block 26\n0x58ce90\n0x58ceb0"]
    BB27["Block 27\n0x58ce64\n0x58ce64"]
    BB28["Block 28\n0x58de90\n0x58dea8"]
    BB29["Block 29\n0x58ce68\n0x58ce8c"]
    BB30["Block 30\n0x58ceb4\n0x58cec0"]
    BB31["Block 31\n0x58cec4\n0x58ced4"]
    BB32["Block 32\n0x58ced8\n0x58cef4"]
    BB33["Block 33\n0x58d23c\n0x58d240"]
    BB34["Block 34\n0x58d244\n0x58d25c"]
    BB35["Block 35\n0x58d274\n0x58d27c"]
    BB36["Block 36\n0x58d2f0\n0x58d2f8"]
    BB37["Block 37\n0x58d280\n0x58d2a4"]
    BB38["Block 38\n0x58d2f8\n0x58d2f8"]
    BB39["Block 39\n0x58d2fc\n0x58d304"]
    BB40["Block 40\n0x58d2a8\n0x58d2c4"]
    BB41["Block 41\n0x58d26c\n0x58d270"]
    BB42["Block 42\n0x58d2c8\n0x58d2e8"]
    BB43["Block 43\n0x58d2e8\n0x58d2e8"]
    BB44["Block 44\n0x58d260\n0x58d268"]
    BB45["Block 45\n0x58d4fc\n0x58d50c"]
    BB46["Block 46\n0x58d510\n0x58d514"]
    BB47["Block 47\n0x58d7a0\n0x58d7a4"]
    BB48["Block 48\n0x58d85c\n0x58d894"]
    BB49["Block 49\n0x58d894\n0x58d894"]
    BB50["Block 50\n0x58d898\n0x58d8a8"]
    BB51["Block 51\n0x58d8a8\n0x58d8a8"]
    BB52["Block 52\n0x58d8ac\n0x58d8c0"]
    BB53["Block 53\n0x58d8c0\n0x58d8c0"]
    BB54["Block 54\n0x58d7a8\n0x58d7c8"]
    BB55["Block 55\n0x58d7cc\n0x58d7d0"]
    BB56["Block 56\n0x58d7d4\n0x58d7dc"]
    BB57["Block 57\n0x58d7e0\n0x58d7e4"]
    BB58["Block 58\n0x58d7e8\n0x58d7ec"]
    BB59["Block 59\n0x58d7f0\n0x58d7f8"]
    BB60["Block 60\n0x58d7fc\n0x58d808"]
    BB61["Block 61\n0x58d80c\n0x58d814"]
    BB62["Block 62\n0x58d818\n0x58d81c"]
    BB63["Block 63\n0x58d820\n0x58d834"]
    BB64["Block 64\n0x58deac\n0x58deb4"]
    BB65["Block 65\n0x58deb8\n0x58dec4"]
    BB66["Block 66\n0x58dec8\n0x58dedc"]
    BB67["Block 67\n0x58dee0\n0x58def0"]
    BB68["Block 68\n0x58e09c\n0x58e0a0"]
    BB69["Block 69\n0x58e0a4\n0x58e0b8"]
    BB70["Block 70\n0x58e0bc\n0x58e0c0"]
    BB71["Block 71\n0x58e0c4\n0x58e0d8"]
    BB72["Block 72\n0x58e0dc\n0x58e0e0"]
    BB73["Block 73\n0x58def4\n0x58df08"]
    BB74["Block 74\n0x58df0c\n0x58df20"]
    BB75["Block 75\n0x58df24\n0x58df28"]
    BB76["Block 76\n0x58df2c\n0x58df40"]
    BB77["Block 77\n0x58df64\n0x58df80"]
    BB78["Block 78\n0x58df90\n0x58df9c"]
    BB79["Block 79\n0x58df84\n0x58df8c"]
    BB80["Block 80\n0x58dfa0\n0x58dfc4"]
    BB81["Block 81\n0x58dfc4\n0x58dfc4"]
    BB82["Block 82\n0x58dfc8\n0x58dfd4"]
    BB83["Block 83\n0x58dfd4\n0x58dfd4"]
    BB84["Block 84\n0x58dfd8\n0x58dfd8"]
    BB85["Block 85\n0x58dfdc\n0x58dfe4"]
    BB86["Block 86\n0x58dfe8\n0x58dfec"]
    BB87["Block 87\n0x58dff0\n0x58dff4"]
    BB88["Block 88\n0x58dff8\n0x58dffc"]
    BB89["Block 89\n0x58e000\n0x58e010"]
    BB90["Block 90\n0x58d16c\n0x58d170"]
    BB91["Block 91\n0x58d174\n0x58d18c"]
    BB92["Block 92\n0x58d1a4\n0x58d1ac"]
    BB93["Block 93\n0x58d220\n0x58d228"]
    BB94["Block 94\n0x58d1b0\n0x58d1d4"]
    BB95["Block 95\n0x58d228\n0x58d228"]
    BB96["Block 96\n0x58d22c\n0x58d234"]
    BB97["Block 97\n0x58d1d8\n0x58d1f4"]
    BB98["Block 98\n0x58d19c\n0x58d1a0"]
    BB99["Block 99\n0x58d1f8\n0x58d218"]
    BB100["Block 100\n0x58d218\n0x58d218"]
    BB101["Block 101\n0x58d190\n0x58d198"]
    BB102["Block 102\n0x58d4c4\n0x58d4d0"]
    BB103["Block 103\n0x58d4d4\n0x58d4d8"]
    BB104["Block 104\n0x58d4dc\n0x58d4f0"]
    BB105["Block 105\n0x58d4f4\n0x58d4f8"]
    BB106["Block 106\n0x58d708\n0x58d710"]
    BB107["Block 107\n0x58d714\n0x58d734"]
    BB108["Block 108\n0x58d738\n0x58d73c"]
    BB109["Block 109\n0x58d740\n0x58d748"]
    BB110["Block 110\n0x58d74c\n0x58d750"]
    BB111["Block 111\n0x58d754\n0x58d758"]
    BB112["Block 112\n0x58d75c\n0x58d764"]
    BB113["Block 113\n0x58d768\n0x58d774"]
    BB114["Block 114\n0x58d778\n0x58d780"]
    BB115["Block 115\n0x58d784\n0x58d79c"]
    BB116["Block 116\n0x58dcbc\n0x58dcc4"]
    BB117["Block 117\n0x58dd44\n0x58dd4c"]
    BB118["Block 118\n0x58dd50\n0x58dd64"]
    BB119["Block 119\n0x58dcc8\n0x58dcdc"]
    BB120["Block 120\n0x58dce0\n0x58dcec"]
    BB121["Block 121\n0x58dcf0\n0x58dd04"]
    BB122["Block 122\n0x58dd08\n0x58dd0c"]
    BB123["Block 123\n0x58e4a4\n0x58e4ac"]
    BB124["Block 124\n0x58e4b0\n0x58e4c4"]
    BB125["Block 125\n0x58e4c8\n0x58e4cc"]
    BB126["Block 126\n0x58e638\n0x58e650"]
    BB127["Block 127\n0x58e650\n0x58e650"]
    BB128["Block 128\n0x58e650\n0x58e658"]
    BB129["Block 129\n0x58e658\n0x58e658"]
    BB130["Block 130\n0x58e658\n0x58e664"]
    BB131["Block 131\n0x58e664\n0x58e664"]
    BB132["Block 132\n0x58e664\n0x58e68c"]
    BB133["Block 133\n0x58e4d0\n0x58e4ec"]
    BB134["Block 134\n0x58e690\n0x58e6b4"]
    BB135["Block 135\n0x58e6b4\n0x58e6b4"]
    BB136["Block 136\n0x58e6b8\n0x58e6c4"]
    BB137["Block 137\n0x58e6c4\n0x58e6c4"]
    BB138["Block 138\n0x58e6c8\n0x58e6c8"]
    BB139["Block 139\n0x58e6cc\n0x58e6d4"]
    BB140["Block 140\n0x58e6d8\n0x58e6dc"]
    BB141["Block 141\n0x58e6e0\n0x58e6e4"]
    BB142["Block 142\n0x58e6e8\n0x58e704"]
    BB143["Block 143\n0x58dd10\n0x58dd14"]
    BB144["Block 144\n0x58dd18\n0x58dd2c"]
    BB145["Block 145\n0x58e140\n0x58e150"]
    BB146["Block 146\n0x58e154\n0x58e154"]
    BB147["Block 147\n0x58dd30\n0x58dd40"]
    BB148["Block 148\n0x58e158\n0x58e18c"]
    BB149["Block 149\n0x58e18c\n0x58e18c"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"switch case"| BB90
    BB32 -->|"switch case"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB35
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB35
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB62
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB84
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB84
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB61
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB61
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB61
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB61
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB61
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB77
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB77
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"branch false"| BB73
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch true"| BB89
    BB90 -->|"branch false"| BB102
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch true"| BB92
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB101
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB92
    BB102 -->|"branch false"| BB106
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB117
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB114
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB114
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB114
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB114
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB114
    BB112 -->|"branch false"| BB116
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB116
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch true"| BB115
    BB116 -->|"branch false"| BB119
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch true"| BB118
    BB119 -->|"branch false"| BB144
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB144
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB144
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB143
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB133
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB132
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB134
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB142
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch false"| BB147
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch false"| BB148
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB148
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 301 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58ccf0 | 0x58cd30 | 0 | 2 |
| 1 | 0x58de90 | 0x58dea8 | 1 | 0 |
| 2 | 0x58cd34 | 0x58cd40 | 1 | 2 |
| 3 | 0x58cd44 | 0x58cd48 | 1 | 2 |
| 4 | 0x58cd4c | 0x58cd54 | 1 | 2 |
| 5 | 0x58cd58 | 0x58cd5c | 1 | 2 |
| 6 | 0x58cd84 | 0x58cd84 | 4 | 1 |
| 7 | 0x58cd60 | 0x58cd7c | 1 | 1 |
| 8 | 0x58cd88 | 0x58cdb0 | 2 | 2 |
| 9 | 0x58cdb0 | 0x58cdb0 | 1 | 1 |
| 10 | 0x58cdb4 | 0x58cdb8 | 2 | 2 |
| 11 | 0x58cdb8 | 0x58cdb8 | 1 | 1 |
| 12 | 0x58cdbc | 0x58cdbc | 2 | 2 |
| 13 | 0x58cdbc | 0x58cdbc | 1 | 2 |
| 14 | 0x58cdbc | 0x58cdbc | 1 | 1 |
| 15 | 0x58cdc0 | 0x58cdc0 | 3 | 2 |
| 16 | 0x58cdc0 | 0x58cdc0 | 1 | 1 |
| 17 | 0x58cdc4 | 0x58cdfc | 2 | 2 |
| 18 | 0x58ce00 | 0x58ce08 | 1 | 2 |
| 19 | 0x58ce0c | 0x58ce10 | 2 | 2 |
| 20 | 0x58ce14 | 0x58ce18 | 1 | 1 |
| 21 | 0x58ce20 | 0x58ce2c | 3 | 2 |
| 22 | 0x58ce2c | 0x58ce2c | 1 | 1 |
| 23 | 0x58ce30 | 0x58ce48 | 2 | 2 |
| 24 | 0x58ce4c | 0x58ce50 | 1 | 1 |
| 25 | 0x58ce54 | 0x58ce60 | 2 | 2 |
| 26 | 0x58ce90 | 0x58ceb0 | 1 | 1 |
| 27 | 0x58ce64 | 0x58ce64 | 1 | 2 |
| 28 | 0x58de90 | 0x58dea8 | 1 | 0 |
| 29 | 0x58ce68 | 0x58ce8c | 1 | 1 |
| 30 | 0x58ceb4 | 0x58cec0 | 2 | 2 |
| 31 | 0x58cec4 | 0x58ced4 | 1 | 1 |
| 32 | 0x58ced8 | 0x58cef4 | 2 | 6 |
| 33 | 0x58d23c | 0x58d240 | 1 | 2 |
| 34 | 0x58d244 | 0x58d25c | 1 | 1 |
| 35 | 0x58d274 | 0x58d27c | 3 | 2 |
| 36 | 0x58d2f0 | 0x58d2f8 | 1 | 1 |
| 37 | 0x58d280 | 0x58d2a4 | 1 | 1 |
| 38 | 0x58d2f8 | 0x58d2f8 | 2 | 2 |
| 39 | 0x58d2fc | 0x58d304 | 1 | 2 |
| 40 | 0x58d2a8 | 0x58d2c4 | 1 | 2 |
| 41 | 0x58d26c | 0x58d270 | 1 | 1 |
| 42 | 0x58d2c8 | 0x58d2e8 | 1 | 2 |
| 43 | 0x58d2e8 | 0x58d2e8 | 1 | 1 |
| 44 | 0x58d260 | 0x58d268 | 3 | 1 |
| 45 | 0x58d4fc | 0x58d50c | 1 | 2 |
| 46 | 0x58d510 | 0x58d514 | 1 | 2 |
| 47 | 0x58d7a0 | 0x58d7a4 | 1 | 2 |
| 48 | 0x58d85c | 0x58d894 | 2 | 2 |
| 49 | 0x58d894 | 0x58d894 | 1 | 1 |
| 50 | 0x58d898 | 0x58d8a8 | 2 | 2 |
| 51 | 0x58d8a8 | 0x58d8a8 | 1 | 1 |
| 52 | 0x58d8ac | 0x58d8c0 | 2 | 2 |
| 53 | 0x58d8c0 | 0x58d8c0 | 1 | 1 |
| 54 | 0x58d7a8 | 0x58d7c8 | 1 | 2 |
| 55 | 0x58d7cc | 0x58d7d0 | 1 | 2 |
| 56 | 0x58d7d4 | 0x58d7dc | 1 | 2 |
| 57 | 0x58d7e0 | 0x58d7e4 | 1 | 2 |
| 58 | 0x58d7e8 | 0x58d7ec | 1 | 2 |
| 59 | 0x58d7f0 | 0x58d7f8 | 1 | 2 |
| 60 | 0x58d7fc | 0x58d808 | 1 | 2 |
| 61 | 0x58d80c | 0x58d814 | 6 | 2 |
| 62 | 0x58d818 | 0x58d81c | 2 | 2 |
| 63 | 0x58d820 | 0x58d834 | 1 | 1 |
| 64 | 0x58deac | 0x58deb4 | 2 | 2 |
| 65 | 0x58deb8 | 0x58dec4 | 1 | 2 |
| 66 | 0x58dec8 | 0x58dedc | 1 | 2 |
| 67 | 0x58dee0 | 0x58def0 | 1 | 2 |
| 68 | 0x58e09c | 0x58e0a0 | 3 | 2 |
| 69 | 0x58e0a4 | 0x58e0b8 | 1 | 1 |
| 70 | 0x58e0bc | 0x58e0c0 | 2 | 2 |
| 71 | 0x58e0c4 | 0x58e0d8 | 1 | 1 |
| 72 | 0x58e0dc | 0x58e0e0 | 2 | 2 |
| 73 | 0x58def4 | 0x58df08 | 1 | 2 |
| 74 | 0x58df0c | 0x58df20 | 1 | 1 |
| 75 | 0x58df24 | 0x58df28 | 2 | 2 |
| 76 | 0x58df2c | 0x58df40 | 1 | 1 |
| 77 | 0x58df64 | 0x58df80 | 2 | 2 |
| 78 | 0x58df90 | 0x58df9c | 1 | 1 |
| 79 | 0x58df84 | 0x58df8c | 1 | 1 |
| 80 | 0x58dfa0 | 0x58dfc4 | 2 | 2 |
| 81 | 0x58dfc4 | 0x58dfc4 | 1 | 1 |
| 82 | 0x58dfc8 | 0x58dfd4 | 2 | 2 |
| 83 | 0x58dfd4 | 0x58dfd4 | 1 | 1 |
| 84 | 0x58dfd8 | 0x58dfd8 | 4 | 2 |
| 85 | 0x58dfdc | 0x58dfe4 | 1 | 2 |
| 86 | 0x58dfe8 | 0x58dfec | 1 | 2 |
| 87 | 0x58dff0 | 0x58dff4 | 1 | 1 |
| 88 | 0x58dff8 | 0x58dffc | 4 | 2 |
| 89 | 0x58e000 | 0x58e010 | 1 | 1 |
| 90 | 0x58d16c | 0x58d170 | 1 | 2 |
| 91 | 0x58d174 | 0x58d18c | 1 | 1 |
| 92 | 0x58d1a4 | 0x58d1ac | 3 | 2 |
| 93 | 0x58d220 | 0x58d228 | 1 | 1 |
| 94 | 0x58d1b0 | 0x58d1d4 | 1 | 1 |
| 95 | 0x58d228 | 0x58d228 | 2 | 2 |
| 96 | 0x58d22c | 0x58d234 | 1 | 2 |
| 97 | 0x58d1d8 | 0x58d1f4 | 1 | 2 |
| 98 | 0x58d19c | 0x58d1a0 | 1 | 1 |
| 99 | 0x58d1f8 | 0x58d218 | 1 | 2 |
| 100 | 0x58d218 | 0x58d218 | 1 | 1 |
| 101 | 0x58d190 | 0x58d198 | 3 | 1 |
| 102 | 0x58d4c4 | 0x58d4d0 | 1 | 2 |
| 103 | 0x58d4d4 | 0x58d4d8 | 1 | 2 |
| 104 | 0x58d4dc | 0x58d4f0 | 1 | 1 |
| 105 | 0x58d4f4 | 0x58d4f8 | 2 | 1 |
| 106 | 0x58d708 | 0x58d710 | 1 | 2 |
| 107 | 0x58d714 | 0x58d734 | 1 | 2 |
| 108 | 0x58d738 | 0x58d73c | 1 | 2 |
| 109 | 0x58d740 | 0x58d748 | 1 | 2 |
| 110 | 0x58d74c | 0x58d750 | 1 | 2 |
| 111 | 0x58d754 | 0x58d758 | 1 | 2 |
| 112 | 0x58d75c | 0x58d764 | 1 | 2 |
| 113 | 0x58d768 | 0x58d774 | 1 | 2 |
| 114 | 0x58d778 | 0x58d780 | 6 | 2 |
| 115 | 0x58d784 | 0x58d79c | 1 | 1 |
| 116 | 0x58dcbc | 0x58dcc4 | 2 | 2 |
| 117 | 0x58dd44 | 0x58dd4c | 2 | 2 |
| 118 | 0x58dd50 | 0x58dd64 | 1 | 1 |
| 119 | 0x58dcc8 | 0x58dcdc | 1 | 2 |
| 120 | 0x58dce0 | 0x58dcec | 1 | 2 |
| 121 | 0x58dcf0 | 0x58dd04 | 1 | 2 |
| 122 | 0x58dd08 | 0x58dd0c | 1 | 2 |
| 123 | 0x58e4a4 | 0x58e4ac | 1 | 2 |
| 124 | 0x58e4b0 | 0x58e4c4 | 1 | 1 |
| 125 | 0x58e4c8 | 0x58e4cc | 2 | 2 |
| 126 | 0x58e638 | 0x58e650 | 1 | 2 |
| 127 | 0x58e650 | 0x58e650 | 1 | 1 |
| 128 | 0x58e650 | 0x58e658 | 2 | 2 |
| 129 | 0x58e658 | 0x58e658 | 1 | 1 |
| 130 | 0x58e658 | 0x58e664 | 2 | 2 |
| 131 | 0x58e664 | 0x58e664 | 1 | 1 |
| 132 | 0x58e664 | 0x58e68c | 2 | 1 |
| 133 | 0x58e4d0 | 0x58e4ec | 1 | 1 |
| 134 | 0x58e690 | 0x58e6b4 | 2 | 2 |
| 135 | 0x58e6b4 | 0x58e6b4 | 1 | 1 |
| 136 | 0x58e6b8 | 0x58e6c4 | 2 | 2 |
| 137 | 0x58e6c4 | 0x58e6c4 | 1 | 1 |
| 138 | 0x58e6c8 | 0x58e6c8 | 2 | 2 |
| 139 | 0x58e6cc | 0x58e6d4 | 1 | 2 |
| 140 | 0x58e6d8 | 0x58e6dc | 1 | 2 |
| 141 | 0x58e6e0 | 0x58e6e4 | 1 | 1 |
| 142 | 0x58e6e8 | 0x58e704 | 4 | 1 |
| 143 | 0x58dd10 | 0x58dd14 | 1 | 1 |
| 144 | 0x58dd18 | 0x58dd2c | 4 | 2 |
| 145 | 0x58e140 | 0x58e150 | 1 | 2 |
| 146 | 0x58e154 | 0x58e154 | 1 | 1 |
| 147 | 0x58dd30 | 0x58dd40 | 1 | 1 |
| 148 | 0x58e158 | 0x58e18c | 3 | 2 |
| 149 | 0x58e18c | 0x58e18c | 1 | 1 |
| 150 | 0x58e190 | 0x58e1a4 | 2 | 2 |
| 151 | 0x58e1a4 | 0x58e1a4 | 1 | 1 |
| 152 | 0x58e1a8 | 0x58e1bc | 2 | 2 |
| 153 | 0x58e1bc | 0x58e1bc | 1 | 1 |
| 154 | 0x58e1c0 | 0x58e1c0 | 2 | 2 |
| 155 | 0x58e1c4 | 0x58e1cc | 1 | 2 |
| 156 | 0x58e1d0 | 0x58e1d4 | 1 | 2 |
| 157 | 0x58e1d8 | 0x58e1dc | 1 | 1 |
| 158 | 0x58e1e0 | 0x58e1e4 | 4 | 2 |
| 159 | 0x58e2cc | 0x58e2d0 | 1 | 1 |
| 160 | 0x58e1e8 | 0x58e1fc | 1 | 1 |
| 161 | 0x58d09c | 0x58d0a0 | 1 | 2 |
| 162 | 0x58d0a4 | 0x58d0bc | 1 | 1 |
| 163 | 0x58d0d4 | 0x58d0dc | 3 | 2 |
| 164 | 0x58d150 | 0x58d158 | 1 | 1 |
| 165 | 0x58d0e0 | 0x58d104 | 1 | 1 |
| 166 | 0x58d158 | 0x58d158 | 2 | 2 |
| 167 | 0x58d15c | 0x58d164 | 1 | 2 |
| 168 | 0x58d108 | 0x58d124 | 1 | 2 |
| 169 | 0x58d0cc | 0x58d0d0 | 1 | 1 |
| 170 | 0x58d128 | 0x58d148 | 1 | 2 |
| 171 | 0x58d148 | 0x58d148 | 1 | 1 |
| 172 | 0x58d0c0 | 0x58d0c8 | 3 | 1 |
| 173 | 0x58d414 | 0x58d424 | 1 | 2 |
| 174 | 0x58d608 | 0x58d60c | 1 | 2 |
| 175 | 0x58d610 | 0x58d630 | 1 | 2 |
| 176 | 0x58d634 | 0x58d638 | 1 | 2 |
| 177 | 0x58d63c | 0x58d644 | 1 | 2 |
| 178 | 0x58d648 | 0x58d64c | 1 | 2 |
| 179 | 0x58d650 | 0x58d654 | 1 | 2 |
| 180 | 0x58d658 | 0x58d660 | 1 | 2 |
| 181 | 0x58d664 | 0x58d670 | 1 | 2 |
| 182 | 0x58d674 | 0x58d67c | 6 | 2 |
| 183 | 0x58d680 | 0x58d6bc | 1 | 2 |
| 184 | 0x58d6bc | 0x58d6bc | 1 | 1 |
| 185 | 0x58d6c0 | 0x58d6d4 | 2 | 2 |
| 186 | 0x58d6d4 | 0x58d6d4 | 1 | 1 |
| 187 | 0x58d6d8 | 0x58d6d8 | 2 | 2 |
| 188 | 0x58d6dc | 0x58d6e4 | 1 | 2 |
| 189 | 0x58d6e8 | 0x58d6ec | 1 | 2 |
| 190 | 0x58d6f0 | 0x58d6f4 | 1 | 1 |
| 191 | 0x58d6f8 | 0x58d6fc | 4 | 1 |
| 192 | 0x58dc1c | 0x58dc24 | 2 | 2 |
| 193 | 0x58dc28 | 0x58dc34 | 1 | 2 |
| 194 | 0x58dc38 | 0x58dc4c | 1 | 2 |
| 195 | 0x58dc50 | 0x58dc60 | 1 | 2 |
| 196 | 0x58dc64 | 0x58dc78 | 1 | 2 |
| 197 | 0x58dc7c | 0x58dc94 | 1 | 1 |
| 198 | 0x58e054 | 0x58e058 | 3 | 2 |
| 199 | 0x58e05c | 0x58e074 | 1 | 1 |
| 200 | 0x58e078 | 0x58e078 | 2 | 2 |
| 201 | 0x58e0e4 | 0x58e0fc | 2 | 2 |
| 202 | 0x58e0fc | 0x58e0fc | 1 | 1 |
| 203 | 0x58e0fc | 0x58e104 | 2 | 2 |
| 204 | 0x58e104 | 0x58e104 | 1 | 1 |
| 205 | 0x58e104 | 0x58e110 | 2 | 2 |
| 206 | 0x58e110 | 0x58e110 | 1 | 1 |
| 207 | 0x58e110 | 0x58e13c | 2 | 1 |
| 208 | 0x58e07c | 0x58e098 | 2 | 1 |
| 209 | 0x58dc98 | 0x58dc9c | 2 | 2 |
| 210 | 0x58dca0 | 0x58dcb8 | 1 | 1 |
| 211 | 0x58d428 | 0x58d42c | 1 | 2 |
| 212 | 0x58d430 | 0x58d468 | 1 | 2 |
| 213 | 0x58d468 | 0x58d468 | 1 | 1 |
| 214 | 0x58d46c | 0x58d480 | 2 | 2 |
| 215 | 0x58d480 | 0x58d480 | 1 | 1 |
| 216 | 0x58d484 | 0x58d484 | 2 | 2 |
| 217 | 0x58d488 | 0x58d490 | 1 | 2 |
| 218 | 0x58d494 | 0x58d498 | 1 | 2 |
| 219 | 0x58d49c | 0x58d4a0 | 1 | 1 |
| 220 | 0x58d4a4 | 0x58d4a8 | 4 | 1 |
| 221 | 0x58d6fc | 0x58d6fc | 2 | 2 |
| 222 | 0x58d700 | 0x58d704 | 1 | 1 |
| 223 | 0x58d4ac | 0x58d4c0 | 1 | 1 |
| 224 | 0x58d8cc | 0x58d8d0 | 2 | 2 |
| 225 | 0x58d8d4 | 0x58d8ec | 1 | 1 |
| 226 | 0x58d8f0 | 0x58d90c | 2 | 1 |
| 227 | 0x58cfcc | 0x58cfd0 | 1 | 2 |
| 228 | 0x58cfd4 | 0x58cfec | 1 | 1 |
| 229 | 0x58d004 | 0x58d00c | 3 | 2 |
| 230 | 0x58d080 | 0x58d088 | 1 | 1 |
| 231 | 0x58d010 | 0x58d034 | 1 | 1 |
| 232 | 0x58d088 | 0x58d088 | 2 | 2 |
| 233 | 0x58d08c | 0x58d094 | 1 | 2 |
| 234 | 0x58d038 | 0x58d054 | 1 | 2 |
| 235 | 0x58cffc | 0x58d000 | 1 | 1 |
| 236 | 0x58d058 | 0x58d078 | 1 | 2 |
| 237 | 0x58d078 | 0x58d078 | 1 | 1 |
| 238 | 0x58cff0 | 0x58cff8 | 3 | 1 |
| 239 | 0x58d3d8 | 0x58d3e8 | 1 | 2 |
| 240 | 0x58d51c | 0x58d520 | 1 | 2 |
| 241 | 0x58d524 | 0x58d544 | 1 | 2 |
| 242 | 0x58d548 | 0x58d54c | 1 | 2 |
| 243 | 0x58d550 | 0x58d558 | 1 | 2 |
| 244 | 0x58d55c | 0x58d560 | 1 | 2 |
| 245 | 0x58d564 | 0x58d568 | 1 | 2 |
| 246 | 0x58d94c | 0x58d950 | 5 | 2 |
| 247 | 0x58daa4 | 0x58daa4 | 1 | 1 |
| 248 | 0x58d954 | 0x58d970 | 1 | 1 |
| 249 | 0x58daa8 | 0x58dad0 | 2 | 2 |
| 250 | 0x58db04 | 0x58db04 | 1 | 1 |
| 251 | 0x58dad4 | 0x58dafc | 1 | 2 |
| 252 | 0x58dafc | 0x58dafc | 1 | 1 |
| 253 | 0x58db08 | 0x58db08 | 3 | 1 |
| 254 | 0x58db0c | 0x58db14 | 4 | 1 |
| 255 | 0x58d56c | 0x58d574 | 1 | 2 |
| 256 | 0x58d578 | 0x58d584 | 1 | 2 |
| 257 | 0x58d588 | 0x58d590 | 2 | 2 |
| 258 | 0x58d924 | 0x58d928 | 3 | 2 |
| 259 | 0x58da2c | 0x58da2c | 1 | 1 |
| 260 | 0x58d92c | 0x58d948 | 1 | 1 |
| 261 | 0x58da30 | 0x58da58 | 2 | 2 |
| 262 | 0x58da8c | 0x58da8c | 1 | 1 |
| 263 | 0x58da5c | 0x58da84 | 1 | 2 |
| 264 | 0x58da84 | 0x58da84 | 1 | 1 |
| 265 | 0x58da90 | 0x58daa0 | 3 | 1 |
| 266 | 0x58d594 | 0x58d5a0 | 1 | 2 |
| 267 | 0x58d5a4 | 0x58d5b8 | 1 | 2 |
| 268 | 0x58d5bc | 0x58d5cc | 1 | 2 |
| 269 | 0x58d5d0 | 0x58d5d4 | 1 | 2 |
| 270 | 0x58d5d8 | 0x58d5ec | 2 | 2 |
| 271 | 0x58e464 | 0x58e47c | 1 | 2 |
| 272 | 0x58e4f0 | 0x58e4f0 | 1 | 1 |
| 273 | 0x58e480 | 0x58e4a0 | 1 | 1 |
| 274 | 0x58e4f4 | 0x58e510 | 2 | 2 |
| 275 | 0x58e544 | 0x58e544 | 1 | 1 |
| 276 | 0x58e514 | 0x58e53c | 1 | 2 |
| 277 | 0x58e53c | 0x58e53c | 1 | 1 |
| 278 | 0x58e548 | 0x58e560 | 3 | 2 |
| 279 | 0x58e56c | 0x58e578 | 1 | 1 |
| 280 | 0x58e564 | 0x58e568 | 1 | 1 |
| 281 | 0x58e57c | 0x58e5a0 | 2 | 2 |
| 282 | 0x58e5a0 | 0x58e5a0 | 1 | 1 |
| 283 | 0x58e5a4 | 0x58e5b0 | 2 | 2 |
| 284 | 0x58e5b0 | 0x58e5b0 | 1 | 1 |
| 285 | 0x58e5b4 | 0x58e5b4 | 2 | 2 |
| 286 | 0x58e5b8 | 0x58e5c0 | 1 | 2 |
| 287 | 0x58e5c4 | 0x58e5c8 | 1 | 2 |
| 288 | 0x58e5cc | 0x58e5d0 | 1 | 1 |
| 289 | 0x58e5d4 | 0x58e5f0 | 4 | 1 |
| 290 | 0x58d5f0 | 0x58d5f8 | 4 | 2 |
| 291 | 0x58e200 | 0x58e204 | 1 | 2 |
| 292 | 0x58e208 | 0x58e20c | 1 | 2 |
| 293 | 0x58e210 | 0x58e214 | 1 | 2 |
| 294 | 0x58e218 | 0x58e224 | 1 | 2 |
| 295 | 0x58e228 | 0x58e23c | 1 | 2 |
| 296 | 0x58e240 | 0x58e248 | 1 | 2 |
| 297 | 0x58e24c | 0x58e254 | 1 | 2 |
| 298 | 0x58e258 | 0x58e268 | 2 | 2 |
| 299 | 0x58e268 | 0x58e268 | 1 | 1 |
| 300 | 0x58e268 | 0x58e270 | 2 | 2 |
| 301 | 0x58e274 | 0x58e280 | 1 | 1 |
| 302 | 0x58e284 | 0x58e288 | 2 | 2 |
| 303 | 0x58e788 | 0x58e788 | 1 | 1 |
| 304 | 0x58e28c | 0x58e2a8 | 1 | 1 |
| 305 | 0x58e78c | 0x58e7b4 | 2 | 2 |
| 306 | 0x58e7e8 | 0x58e7e8 | 1 | 1 |
| 307 | 0x58e7b8 | 0x58e7e0 | 1 | 2 |
| 308 | 0x58e7e0 | 0x58e7e0 | 1 | 1 |
| 309 | 0x58e7ec | 0x58e7fc | 3 | 1 |
| 310 | 0x58e5f4 | 0x58e600 | 2 | 2 |
| 311 | 0x58e600 | 0x58e600 | 1 | 1 |
| 312 | 0x58e600 | 0x58e62c | 2 | 2 |
| 313 | 0x58e708 | 0x58e71c | 1 | 1 |
| 314 | 0x58e630 | 0x58e634 | 1 | 1 |
| 315 | 0x58e720 | 0x58e744 | 2 | 2 |
| 316 | 0x58e744 | 0x58e744 | 1 | 1 |
| 317 | 0x58e748 | 0x58e754 | 2 | 2 |
| 318 | 0x58e754 | 0x58e754 | 1 | 1 |
| 319 | 0x58e758 | 0x58e758 | 2 | 2 |
| 320 | 0x58e75c | 0x58e764 | 1 | 2 |
| 321 | 0x58e768 | 0x58e76c | 1 | 2 |
| 322 | 0x58e770 | 0x58e774 | 1 | 1 |
| 323 | 0x58e778 | 0x58e77c | 4 | 2 |
| 324 | 0x58e780 | 0x58e784 | 1 | 1 |
| 325 | 0x58d5fc | 0x58d604 | 1 | 1 |
| 326 | 0x58e2ac | 0x58e2c0 | 5 | 2 |
| 327 | 0x58e2d4 | 0x58e2e8 | 1 | 1 |
| 328 | 0x58e2c4 | 0x58e2c8 | 1 | 1 |
| 329 | 0x58e2ec | 0x58e310 | 2 | 2 |
| 330 | 0x58e310 | 0x58e310 | 1 | 1 |
| 331 | 0x58e314 | 0x58e320 | 2 | 2 |
| 332 | 0x58e320 | 0x58e320 | 1 | 1 |
| 333 | 0x58e324 | 0x58e324 | 2 | 2 |
| 334 | 0x58e328 | 0x58e330 | 1 | 2 |
| 335 | 0x58e334 | 0x58e338 | 1 | 2 |
| 336 | 0x58e33c | 0x58e340 | 1 | 1 |
| 337 | 0x58e344 | 0x58e348 | 4 | 2 |
| 338 | 0x58e34c | 0x58e360 | 2 | 1 |
| 339 | 0x58d3ec | 0x58d3f0 | 1 | 2 |
| 340 | 0x58d9b8 | 0x58d9b8 | 1 | 1 |
| 341 | 0x58d3f4 | 0x58d410 | 1 | 1 |
| 342 | 0x58d9bc | 0x58d9e4 | 2 | 2 |
| 343 | 0x58da18 | 0x58da18 | 1 | 1 |
| 344 | 0x58d9e8 | 0x58da10 | 1 | 2 |
| 345 | 0x58da10 | 0x58da10 | 1 | 1 |
| 346 | 0x58da1c | 0x58da24 | 3 | 1 |
| 347 | 0x58da24 | 0x58da24 | 2 | 2 |
| 348 | 0x58dd74 | 0x58dd88 | 6 | 1 |
| 349 | 0x58d90c | 0x58d90c | 2 | 2 |
| 350 | 0x58d910 | 0x58d920 | 1 | 1 |
| 351 | 0x58dd8c | 0x58dd8c | 1 | 1 |
| 352 | 0x58dd90 | 0x58ddb4 | 2 | 2 |
| 353 | 0x58ddb4 | 0x58ddb4 | 1 | 1 |
| 354 | 0x58ddb8 | 0x58ddc4 | 2 | 2 |
| 355 | 0x58ddc4 | 0x58ddc4 | 1 | 1 |
| 356 | 0x58ddc8 | 0x58ddc8 | 2 | 2 |
| 357 | 0x58ddcc | 0x58ddd4 | 1 | 2 |
| 358 | 0x58ddd8 | 0x58dddc | 1 | 2 |
| 359 | 0x58dde0 | 0x58dde4 | 1 | 1 |
| 360 | 0x58dde8 | 0x58de10 | 4 | 2 |
| 361 | 0x58de1c | 0x58de28 | 1 | 1 |
| 362 | 0x58de14 | 0x58de18 | 1 | 1 |
| 363 | 0x58de2c | 0x58de48 | 2 | 2 |
| 364 | 0x58de48 | 0x58de48 | 1 | 1 |
| 365 | 0x58de4c | 0x58de50 | 2 | 1 |
| 366 | 0x58cef8 | 0x58cefc | 1 | 2 |
| 367 | 0x58d310 | 0x58d330 | 1 | 2 |
| 368 | 0x58d334 | 0x58d338 | 1 | 2 |
| 369 | 0x58d33c | 0x58d35c | 1 | 2 |
| 370 | 0x58d360 | 0x58d364 | 1 | 2 |
| 371 | 0x58d368 | 0x58d370 | 1 | 2 |
| 372 | 0x58d374 | 0x58d378 | 1 | 2 |
| 373 | 0x58d37c | 0x58d380 | 1 | 2 |
| 374 | 0x58d384 | 0x58d38c | 1 | 2 |
| 375 | 0x58d390 | 0x58d39c | 1 | 2 |
| 376 | 0x58dba4 | 0x58dbac | 2 | 2 |
| 377 | 0x58dbb0 | 0x58dbbc | 1 | 2 |
| 378 | 0x58dbc0 | 0x58dbd4 | 1 | 2 |
| 379 | 0x58dbd8 | 0x58dbe8 | 1 | 2 |
| 380 | 0x58dbec | 0x58dc08 | 1 | 1 |
| 381 | 0x58df50 | 0x58df58 | 6 | 2 |
| 382 | 0x58e364 | 0x58e370 | 1 | 1 |
| 383 | 0x58df5c | 0x58df60 | 1 | 1 |
| 384 | 0x58e374 | 0x58e398 | 2 | 2 |
| 385 | 0x58e398 | 0x58e398 | 1 | 1 |
| 386 | 0x58e39c | 0x58e3a8 | 2 | 2 |
| 387 | 0x58e3a8 | 0x58e3a8 | 1 | 1 |
| 388 | 0x58e3ac | 0x58e3ac | 2 | 2 |
| 389 | 0x58e3b0 | 0x58e3b8 | 1 | 2 |
| 390 | 0x58e3bc | 0x58e3c0 | 1 | 2 |
| 391 | 0x58e3c4 | 0x58e3c8 | 1 | 1 |
| 392 | 0x58e3cc | 0x58e3dc | 4 | 1 |
| 393 | 0x58e014 | 0x58e018 | 3 | 2 |
| 394 | 0x58e01c | 0x58e034 | 1 | 1 |
| 395 | 0x58e038 | 0x58e048 | 2 | 2 |
| 396 | 0x58e3e0 | 0x58e3f4 | 1 | 1 |
| 397 | 0x58e04c | 0x58e050 | 1 | 1 |
| 398 | 0x58e3f8 | 0x58e41c | 4 | 2 |
| 399 | 0x58e41c | 0x58e41c | 1 | 1 |
| 400 | 0x58e420 | 0x58e42c | 2 | 2 |
| 401 | 0x58e42c | 0x58e42c | 1 | 1 |
| 402 | 0x58e430 | 0x58e430 | 2 | 2 |
| 403 | 0x58e434 | 0x58e43c | 1 | 2 |
| 404 | 0x58e440 | 0x58e444 | 1 | 2 |
| 405 | 0x58e448 | 0x58e44c | 1 | 1 |
| 406 | 0x58e450 | 0x58e460 | 5 | 1 |
| 407 | 0x58d3a0 | 0x58d3a0 | 6 | 1 |
| 408 | 0x58d3a4 | 0x58d3a8 | 2 | 2 |
| 409 | 0x58d838 | 0x58d83c | 3 | 2 |
| 410 | 0x58d840 | 0x58d858 | 1 | 1 |
| 411 | 0x58db18 | 0x58db54 | 3 | 2 |
| 412 | 0x58db54 | 0x58db54 | 1 | 1 |
| 413 | 0x58db58 | 0x58db6c | 2 | 2 |
| 414 | 0x58db6c | 0x58db6c | 1 | 1 |
| 415 | 0x58db70 | 0x58db70 | 2 | 2 |
| 416 | 0x58db74 | 0x58db7c | 1 | 2 |
| 417 | 0x58db80 | 0x58db84 | 1 | 2 |
| 418 | 0x58db88 | 0x58db8c | 1 | 1 |
| 419 | 0x58db90 | 0x58dba0 | 4 | 1 |
| 420 | 0x58d3ac | 0x58d3c8 | 1 | 2 |
| 421 | 0x58d974 | 0x58d980 | 1 | 1 |
| 422 | 0x58d3cc | 0x58d3d4 | 1 | 1 |
| 423 | 0x58d984 | 0x58d9a8 | 2 | 2 |
| 424 | 0x58d9a8 | 0x58d9a8 | 1 | 1 |
| 425 | 0x58d9ac | 0x58d9b4 | 2 | 1 |
| 426 | 0x58de54 | 0x58de58 | 2 | 2 |
| 427 | 0x58de58 | 0x58de58 | 1 | 1 |
| 428 | 0x58de5c | 0x58de5c | 2 | 2 |
| 429 | 0x58de60 | 0x58de68 | 1 | 2 |
| 430 | 0x58de6c | 0x58de70 | 1 | 2 |
| 431 | 0x58de74 | 0x58de78 | 1 | 1 |
| 432 | 0x58dc0c | 0x58dc18 | 2 | 1 |
| 433 | 0x58de7c | 0x58de84 | 5 | 1 |
| 434 | 0x58de88 | 0x58de88 | 3 | 1 |
| 435 | 0x58cf00 | 0x58cf18 | 1 | 1 |
| 436 | 0x58cf20 | 0x58cf24 | 3 | 2 |
| 437 | 0x58cf28 | 0x58cf30 | 1 | 2 |
| 438 | 0x58cfa4 | 0x58cfac | 1 | 1 |
| 439 | 0x58cf34 | 0x58cf58 | 1 | 1 |
| 440 | 0x58cfac | 0x58cfac | 2 | 2 |
| 441 | 0x58cf5c | 0x58cf78 | 1 | 2 |
| 442 | 0x58cfc0 | 0x58cfc0 | 1 | 1 |
| 443 | 0x58cf7c | 0x58cf9c | 1 | 2 |
| 444 | 0x58cf9c | 0x58cf9c | 1 | 1 |
| 445 | 0x58cfc4 | 0x58cfc8 | 3 | 1 |
| 446 | 0x58cf1c | 0x58cf1c | 2 | 1 |
| 447 | 0x58cfb0 | 0x58cfb8 | 1 | 2 |
| 448 | 0x58d308 | 0x58d30c | 5 | 1 |
| 449 | 0x58de8c | 0x58de8c | 13 | 1 |
| 450 | 0x58de90 | 0x58dea8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 356 | **Edges:** 574

```mermaid
flowchart TD
    BB0["Block 0\n0x58ccf0\n0x58cd33"]
    BB1["Block 1\n0x58cd34\n0x58cd43"]
    BB2["Block 2\n0x58cd44\n0x58cd4b"]
    BB3["Block 3\n0x58cd4c\n0x58cd57"]
    BB4["Block 4\n0x58cd58\n0x58cd5f"]
    BB5["Block 5\n0x58cd60\n0x58cd7f"]
    BB6["Block 6\n0x58cd80\n0x58cd83"]
    BB7["Block 7\n0x58cd84\n0x58cd87"]
    BB8["Block 8\n0x58cd88\n0x58cdff"]
    BB9["Block 9\n0x58ce00\n0x58ce0b"]
    BB10["Block 10\n0x58ce0c\n0x58ce13"]
    BB11["Block 11\n0x58ce14\n0x58ce1b"]
    BB12["Block 12\n0x58ce1c\n0x58ce1f"]
    BB13["Block 13\n0x58ce20\n0x58ce4b"]
    BB14["Block 14\n0x58ce4c\n0x58ce53"]
    BB15["Block 15\n0x58ce54\n0x58ce63"]
    BB16["Block 16\n0x58ce64\n0x58ce67"]
    BB17["Block 17\n0x58ce68\n0x58ce8f"]
    BB18["Block 18\n0x58ce90\n0x58ceb3"]
    BB19["Block 19\n0x58ceb4\n0x58cec3"]
    BB20["Block 20\n0x58cec4\n0x58ced7"]
    BB21["Block 21\n0x58ced8\n0x58cee3"]
    BB22["Block 22\n0x58cee4\n0x58cef3"]
    BB23["Block 23\n0x58cef4\n0x58cef7"]
    BB24["Block 24\n0x58cef8\n0x58ceff"]
    BB25["Block 25\n0x58cf00\n0x58cf1b"]
    BB26["Block 26\n0x58cf1c\n0x58cf1f"]
    BB27["Block 27\n0x58cf20\n0x58cf27"]
    BB28["Block 28\n0x58cf28\n0x58cf33"]
    BB29["Block 29\n0x58cf34\n0x58cf5b"]
    BB30["Block 30\n0x58cf5c\n0x58cf7b"]
    BB31["Block 31\n0x58cf7c\n0x58cfa3"]
    BB32["Block 32\n0x58cfa4\n0x58cfaf"]
    BB33["Block 33\n0x58cfb0\n0x58cfbb"]
    BB34["Block 34\n0x58cfbc\n0x58cfbf"]
    BB35["Block 35\n0x58cfc0\n0x58cfc3"]
    BB36["Block 36\n0x58cfc4\n0x58cfcb"]
    BB37["Block 37\n0x58cfcc\n0x58cfd3"]
    BB38["Block 38\n0x58cfd4\n0x58cfef"]
    BB39["Block 39\n0x58cff0\n0x58cffb"]
    BB40["Block 40\n0x58cffc\n0x58d003"]
    BB41["Block 41\n0x58d004\n0x58d00f"]
    BB42["Block 42\n0x58d010\n0x58d037"]
    BB43["Block 43\n0x58d038\n0x58d057"]
    BB44["Block 44\n0x58d058\n0x58d07f"]
    BB45["Block 45\n0x58d080\n0x58d08b"]
    BB46["Block 46\n0x58d08c\n0x58d097"]
    BB47["Block 47\n0x58d098\n0x58d09b"]
    BB48["Block 48\n0x58d09c\n0x58d0a3"]
    BB49["Block 49\n0x58d0a4\n0x58d0bf"]
    BB50["Block 50\n0x58d0c0\n0x58d0cb"]
    BB51["Block 51\n0x58d0cc\n0x58d0d3"]
    BB52["Block 52\n0x58d0d4\n0x58d0df"]
    BB53["Block 53\n0x58d0e0\n0x58d107"]
    BB54["Block 54\n0x58d108\n0x58d127"]
    BB55["Block 55\n0x58d128\n0x58d14f"]
    BB56["Block 56\n0x58d150\n0x58d15b"]
    BB57["Block 57\n0x58d15c\n0x58d167"]
    BB58["Block 58\n0x58d168\n0x58d16b"]
    BB59["Block 59\n0x58d16c\n0x58d173"]
    BB60["Block 60\n0x58d174\n0x58d18f"]
    BB61["Block 61\n0x58d190\n0x58d19b"]
    BB62["Block 62\n0x58d19c\n0x58d1a3"]
    BB63["Block 63\n0x58d1a4\n0x58d1af"]
    BB64["Block 64\n0x58d1b0\n0x58d1d7"]
    BB65["Block 65\n0x58d1d8\n0x58d1f7"]
    BB66["Block 66\n0x58d1f8\n0x58d21f"]
    BB67["Block 67\n0x58d220\n0x58d22b"]
    BB68["Block 68\n0x58d22c\n0x58d237"]
    BB69["Block 69\n0x58d238\n0x58d23b"]
    BB70["Block 70\n0x58d23c\n0x58d243"]
    BB71["Block 71\n0x58d244\n0x58d25f"]
    BB72["Block 72\n0x58d260\n0x58d26b"]
    BB73["Block 73\n0x58d26c\n0x58d273"]
    BB74["Block 74\n0x58d274\n0x58d27f"]
    BB75["Block 75\n0x58d280\n0x58d2a7"]
    BB76["Block 76\n0x58d2a8\n0x58d2c7"]
    BB77["Block 77\n0x58d2c8\n0x58d2ef"]
    BB78["Block 78\n0x58d2f0\n0x58d2fb"]
    BB79["Block 79\n0x58d2fc\n0x58d307"]
    BB80["Block 80\n0x58d308\n0x58d30f"]
    BB81["Block 81\n0x58d310\n0x58d333"]
    BB82["Block 82\n0x58d334\n0x58d33b"]
    BB83["Block 83\n0x58d33c\n0x58d35f"]
    BB84["Block 84\n0x58d360\n0x58d367"]
    BB85["Block 85\n0x58d368\n0x58d373"]
    BB86["Block 86\n0x58d374\n0x58d37b"]
    BB87["Block 87\n0x58d37c\n0x58d383"]
    BB88["Block 88\n0x58d384\n0x58d38f"]
    BB89["Block 89\n0x58d390\n0x58d39f"]
    BB90["Block 90\n0x58d3a0\n0x58d3a3"]
    BB91["Block 91\n0x58d3a4\n0x58d3ab"]
    BB92["Block 92\n0x58d3ac\n0x58d3cb"]
    BB93["Block 93\n0x58d3cc\n0x58d3d7"]
    BB94["Block 94\n0x58d3d8\n0x58d3eb"]
    BB95["Block 95\n0x58d3ec\n0x58d3f3"]
    BB96["Block 96\n0x58d3f4\n0x58d413"]
    BB97["Block 97\n0x58d414\n0x58d427"]
    BB98["Block 98\n0x58d428\n0x58d42f"]
    BB99["Block 99\n0x58d430\n0x58d487"]
    BB100["Block 100\n0x58d488\n0x58d493"]
    BB101["Block 101\n0x58d494\n0x58d49b"]
    BB102["Block 102\n0x58d49c\n0x58d4a3"]
    BB103["Block 103\n0x58d4a4\n0x58d4ab"]
    BB104["Block 104\n0x58d4ac\n0x58d4c3"]
    BB105["Block 105\n0x58d4c4\n0x58d4d3"]
    BB106["Block 106\n0x58d4d4\n0x58d4db"]
    BB107["Block 107\n0x58d4dc\n0x58d4f3"]
    BB108["Block 108\n0x58d4f4\n0x58d4fb"]
    BB109["Block 109\n0x58d4fc\n0x58d50f"]
    BB110["Block 110\n0x58d510\n0x58d517"]
    BB111["Block 111\n0x58d518\n0x58d51b"]
    BB112["Block 112\n0x58d51c\n0x58d523"]
    BB113["Block 113\n0x58d524\n0x58d547"]
    BB114["Block 114\n0x58d548\n0x58d54f"]
    BB115["Block 115\n0x58d550\n0x58d55b"]
    BB116["Block 116\n0x58d55c\n0x58d563"]
    BB117["Block 117\n0x58d564\n0x58d56b"]
    BB118["Block 118\n0x58d56c\n0x58d577"]
    BB119["Block 119\n0x58d578\n0x58d587"]
    BB120["Block 120\n0x58d588\n0x58d593"]
    BB121["Block 121\n0x58d594\n0x58d5a3"]
    BB122["Block 122\n0x58d5a4\n0x58d5bb"]
    BB123["Block 123\n0x58d5bc\n0x58d5cf"]
    BB124["Block 124\n0x58d5d0\n0x58d5d7"]
    BB125["Block 125\n0x58d5d8\n0x58d5ef"]
    BB126["Block 126\n0x58d5f0\n0x58d5fb"]
    BB127["Block 127\n0x58d5fc\n0x58d607"]
    BB128["Block 128\n0x58d608\n0x58d60f"]
    BB129["Block 129\n0x58d610\n0x58d633"]
    BB130["Block 130\n0x58d634\n0x58d63b"]
    BB131["Block 131\n0x58d63c\n0x58d647"]
    BB132["Block 132\n0x58d648\n0x58d64f"]
    BB133["Block 133\n0x58d650\n0x58d657"]
    BB134["Block 134\n0x58d658\n0x58d663"]
    BB135["Block 135\n0x58d664\n0x58d673"]
    BB136["Block 136\n0x58d674\n0x58d67f"]
    BB137["Block 137\n0x58d680\n0x58d6db"]
    BB138["Block 138\n0x58d6dc\n0x58d6e7"]
    BB139["Block 139\n0x58d6e8\n0x58d6ef"]
    BB140["Block 140\n0x58d6f0\n0x58d6f7"]
    BB141["Block 141\n0x58d6f8\n0x58d6ff"]
    BB142["Block 142\n0x58d700\n0x58d707"]
    BB143["Block 143\n0x58d708\n0x58d713"]
    BB144["Block 144\n0x58d714\n0x58d737"]
    BB145["Block 145\n0x58d738\n0x58d73f"]
    BB146["Block 146\n0x58d740\n0x58d74b"]
    BB147["Block 147\n0x58d74c\n0x58d753"]
    BB148["Block 148\n0x58d754\n0x58d75b"]
    BB149["Block 149\n0x58d75c\n0x58d767"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB37
    BB23 -->|"COMPUTED JUMP"| BB48
    BB23 -->|"COMPUTED JUMP"| BB59
    BB23 -->|"COMPUTED JUMP"| BB70
    BB24 -->|"CONDITIONAL JUMP"| BB81
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB27
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB80
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB26
    BB37 -->|"CONDITIONAL JUMP"| BB94
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"UNCONDITIONAL JUMP"| BB39
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB40
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB39
    BB45 -->|"CONDITIONAL JUMP"| BB43
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB41
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB80
    BB48 -->|"CONDITIONAL JUMP"| BB97
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"UNCONDITIONAL JUMP"| BB50
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB51
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB50
    BB56 -->|"CONDITIONAL JUMP"| BB54
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB52
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB80
    BB59 -->|"CONDITIONAL JUMP"| BB105
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB63
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"UNCONDITIONAL JUMP"| BB61
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB68
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB62
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB61
    BB67 -->|"CONDITIONAL JUMP"| BB65
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB63
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB80
    BB70 -->|"CONDITIONAL JUMP"| BB109
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"UNCONDITIONAL JUMP"| BB72
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB73
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB72
    BB78 -->|"CONDITIONAL JUMP"| BB76
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB74
    BB79 -->|"FALL THROUGH"| BB80
    BB81 -->|"CONDITIONAL JUMP"| BB91
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB90
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB90
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB90
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB94 -->|"CONDITIONAL JUMP"| BB112
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB97 -->|"CONDITIONAL JUMP"| BB128
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB142
    BB103 -->|"FALL THROUGH"| BB104
    BB105 -->|"CONDITIONAL JUMP"| BB143
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB126
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB126
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB136
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB136
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB136
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB136
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB136
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB141
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB141
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB141
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB104
    BB141 -->|"FALL THROUGH"| BB142
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 206 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58ccf0 | 0x58cd33 | 17 |
| 1 | 0x58cd34 | 0x58cd43 | 4 |
| 2 | 0x58cd44 | 0x58cd4b | 2 |
| 3 | 0x58cd4c | 0x58cd57 | 3 |
| 4 | 0x58cd58 | 0x58cd5f | 2 |
| 5 | 0x58cd60 | 0x58cd7f | 8 |
| 6 | 0x58cd80 | 0x58cd83 | 1 |
| 7 | 0x58cd84 | 0x58cd87 | 1 |
| 8 | 0x58cd88 | 0x58cdff | 30 |
| 9 | 0x58ce00 | 0x58ce0b | 3 |
| 10 | 0x58ce0c | 0x58ce13 | 2 |
| 11 | 0x58ce14 | 0x58ce1b | 2 |
| 12 | 0x58ce1c | 0x58ce1f | 1 |
| 13 | 0x58ce20 | 0x58ce4b | 11 |
| 14 | 0x58ce4c | 0x58ce53 | 2 |
| 15 | 0x58ce54 | 0x58ce63 | 4 |
| 16 | 0x58ce64 | 0x58ce67 | 1 |
| 17 | 0x58ce68 | 0x58ce8f | 10 |
| 18 | 0x58ce90 | 0x58ceb3 | 9 |
| 19 | 0x58ceb4 | 0x58cec3 | 4 |
| 20 | 0x58cec4 | 0x58ced7 | 5 |
| 21 | 0x58ced8 | 0x58cee3 | 3 |
| 22 | 0x58cee4 | 0x58cef3 | 4 |
| 23 | 0x58cef4 | 0x58cef7 | 1 |
| 24 | 0x58cef8 | 0x58ceff | 2 |
| 25 | 0x58cf00 | 0x58cf1b | 7 |
| 26 | 0x58cf1c | 0x58cf1f | 1 |
| 27 | 0x58cf20 | 0x58cf27 | 2 |
| 28 | 0x58cf28 | 0x58cf33 | 3 |
| 29 | 0x58cf34 | 0x58cf5b | 10 |
| 30 | 0x58cf5c | 0x58cf7b | 8 |
| 31 | 0x58cf7c | 0x58cfa3 | 10 |
| 32 | 0x58cfa4 | 0x58cfaf | 3 |
| 33 | 0x58cfb0 | 0x58cfbb | 3 |
| 34 | 0x58cfbc | 0x58cfbf | 1 |
| 35 | 0x58cfc0 | 0x58cfc3 | 1 |
| 36 | 0x58cfc4 | 0x58cfcb | 2 |
| 37 | 0x58cfcc | 0x58cfd3 | 2 |
| 38 | 0x58cfd4 | 0x58cfef | 7 |
| 39 | 0x58cff0 | 0x58cffb | 3 |
| 40 | 0x58cffc | 0x58d003 | 2 |
| 41 | 0x58d004 | 0x58d00f | 3 |
| 42 | 0x58d010 | 0x58d037 | 10 |
| 43 | 0x58d038 | 0x58d057 | 8 |
| 44 | 0x58d058 | 0x58d07f | 10 |
| 45 | 0x58d080 | 0x58d08b | 3 |
| 46 | 0x58d08c | 0x58d097 | 3 |
| 47 | 0x58d098 | 0x58d09b | 1 |
| 48 | 0x58d09c | 0x58d0a3 | 2 |
| 49 | 0x58d0a4 | 0x58d0bf | 7 |
| 50 | 0x58d0c0 | 0x58d0cb | 3 |
| 51 | 0x58d0cc | 0x58d0d3 | 2 |
| 52 | 0x58d0d4 | 0x58d0df | 3 |
| 53 | 0x58d0e0 | 0x58d107 | 10 |
| 54 | 0x58d108 | 0x58d127 | 8 |
| 55 | 0x58d128 | 0x58d14f | 10 |
| 56 | 0x58d150 | 0x58d15b | 3 |
| 57 | 0x58d15c | 0x58d167 | 3 |
| 58 | 0x58d168 | 0x58d16b | 1 |
| 59 | 0x58d16c | 0x58d173 | 2 |
| 60 | 0x58d174 | 0x58d18f | 7 |
| 61 | 0x58d190 | 0x58d19b | 3 |
| 62 | 0x58d19c | 0x58d1a3 | 2 |
| 63 | 0x58d1a4 | 0x58d1af | 3 |
| 64 | 0x58d1b0 | 0x58d1d7 | 10 |
| 65 | 0x58d1d8 | 0x58d1f7 | 8 |
| 66 | 0x58d1f8 | 0x58d21f | 10 |
| 67 | 0x58d220 | 0x58d22b | 3 |
| 68 | 0x58d22c | 0x58d237 | 3 |
| 69 | 0x58d238 | 0x58d23b | 1 |
| 70 | 0x58d23c | 0x58d243 | 2 |
| 71 | 0x58d244 | 0x58d25f | 7 |
| 72 | 0x58d260 | 0x58d26b | 3 |
| 73 | 0x58d26c | 0x58d273 | 2 |
| 74 | 0x58d274 | 0x58d27f | 3 |
| 75 | 0x58d280 | 0x58d2a7 | 10 |
| 76 | 0x58d2a8 | 0x58d2c7 | 8 |
| 77 | 0x58d2c8 | 0x58d2ef | 10 |
| 78 | 0x58d2f0 | 0x58d2fb | 3 |
| 79 | 0x58d2fc | 0x58d307 | 3 |
| 80 | 0x58d308 | 0x58d30f | 2 |
| 81 | 0x58d310 | 0x58d333 | 9 |
| 82 | 0x58d334 | 0x58d33b | 2 |
| 83 | 0x58d33c | 0x58d35f | 9 |
| 84 | 0x58d360 | 0x58d367 | 2 |
| 85 | 0x58d368 | 0x58d373 | 3 |
| 86 | 0x58d374 | 0x58d37b | 2 |
| 87 | 0x58d37c | 0x58d383 | 2 |
| 88 | 0x58d384 | 0x58d38f | 3 |
| 89 | 0x58d390 | 0x58d39f | 4 |
| 90 | 0x58d3a0 | 0x58d3a3 | 1 |
| 91 | 0x58d3a4 | 0x58d3ab | 2 |
| 92 | 0x58d3ac | 0x58d3cb | 8 |
| 93 | 0x58d3cc | 0x58d3d7 | 3 |
| 94 | 0x58d3d8 | 0x58d3eb | 5 |
| 95 | 0x58d3ec | 0x58d3f3 | 2 |
| 96 | 0x58d3f4 | 0x58d413 | 8 |
| 97 | 0x58d414 | 0x58d427 | 5 |
| 98 | 0x58d428 | 0x58d42f | 2 |
| 99 | 0x58d430 | 0x58d487 | 22 |
| 100 | 0x58d488 | 0x58d493 | 3 |
| 101 | 0x58d494 | 0x58d49b | 2 |
| 102 | 0x58d49c | 0x58d4a3 | 2 |
| 103 | 0x58d4a4 | 0x58d4ab | 2 |
| 104 | 0x58d4ac | 0x58d4c3 | 6 |
| 105 | 0x58d4c4 | 0x58d4d3 | 4 |
| 106 | 0x58d4d4 | 0x58d4db | 2 |
| 107 | 0x58d4dc | 0x58d4f3 | 6 |
| 108 | 0x58d4f4 | 0x58d4fb | 2 |
| 109 | 0x58d4fc | 0x58d50f | 5 |
| 110 | 0x58d510 | 0x58d517 | 2 |
| 111 | 0x58d518 | 0x58d51b | 1 |
| 112 | 0x58d51c | 0x58d523 | 2 |
| 113 | 0x58d524 | 0x58d547 | 9 |
| 114 | 0x58d548 | 0x58d54f | 2 |
| 115 | 0x58d550 | 0x58d55b | 3 |
| 116 | 0x58d55c | 0x58d563 | 2 |
| 117 | 0x58d564 | 0x58d56b | 2 |
| 118 | 0x58d56c | 0x58d577 | 3 |
| 119 | 0x58d578 | 0x58d587 | 4 |
| 120 | 0x58d588 | 0x58d593 | 3 |
| 121 | 0x58d594 | 0x58d5a3 | 4 |
| 122 | 0x58d5a4 | 0x58d5bb | 6 |
| 123 | 0x58d5bc | 0x58d5cf | 5 |
| 124 | 0x58d5d0 | 0x58d5d7 | 2 |
| 125 | 0x58d5d8 | 0x58d5ef | 6 |
| 126 | 0x58d5f0 | 0x58d5fb | 3 |
| 127 | 0x58d5fc | 0x58d607 | 3 |
| 128 | 0x58d608 | 0x58d60f | 2 |
| 129 | 0x58d610 | 0x58d633 | 9 |
| 130 | 0x58d634 | 0x58d63b | 2 |
| 131 | 0x58d63c | 0x58d647 | 3 |
| 132 | 0x58d648 | 0x58d64f | 2 |
| 133 | 0x58d650 | 0x58d657 | 2 |
| 134 | 0x58d658 | 0x58d663 | 3 |
| 135 | 0x58d664 | 0x58d673 | 4 |
| 136 | 0x58d674 | 0x58d67f | 3 |
| 137 | 0x58d680 | 0x58d6db | 23 |
| 138 | 0x58d6dc | 0x58d6e7 | 3 |
| 139 | 0x58d6e8 | 0x58d6ef | 2 |
| 140 | 0x58d6f0 | 0x58d6f7 | 2 |
| 141 | 0x58d6f8 | 0x58d6ff | 2 |
| 142 | 0x58d700 | 0x58d707 | 2 |
| 143 | 0x58d708 | 0x58d713 | 3 |
| 144 | 0x58d714 | 0x58d737 | 9 |
| 145 | 0x58d738 | 0x58d73f | 2 |
| 146 | 0x58d740 | 0x58d74b | 3 |
| 147 | 0x58d74c | 0x58d753 | 2 |
| 148 | 0x58d754 | 0x58d75b | 2 |
| 149 | 0x58d75c | 0x58d767 | 3 |
| 150 | 0x58d768 | 0x58d777 | 4 |
| 151 | 0x58d778 | 0x58d783 | 3 |
| 152 | 0x58d784 | 0x58d79f | 7 |
| 153 | 0x58d7a0 | 0x58d7a7 | 2 |
| 154 | 0x58d7a8 | 0x58d7cb | 9 |
| 155 | 0x58d7cc | 0x58d7d3 | 2 |
| 156 | 0x58d7d4 | 0x58d7df | 3 |
| 157 | 0x58d7e0 | 0x58d7e7 | 2 |
| 158 | 0x58d7e8 | 0x58d7ef | 2 |
| 159 | 0x58d7f0 | 0x58d7fb | 3 |
| 160 | 0x58d7fc | 0x58d80b | 4 |
| 161 | 0x58d80c | 0x58d817 | 3 |
| 162 | 0x58d818 | 0x58d81f | 2 |
| 163 | 0x58d820 | 0x58d837 | 6 |
| 164 | 0x58d838 | 0x58d83f | 2 |
| 165 | 0x58d840 | 0x58d85b | 7 |
| 166 | 0x58d85c | 0x58d8c7 | 27 |
| 167 | 0x58d8c8 | 0x58d8cb | 1 |
| 168 | 0x58d8cc | 0x58d8d3 | 2 |
| 169 | 0x58d8d4 | 0x58d8ef | 7 |
| 170 | 0x58d8f0 | 0x58d90f | 8 |
| 171 | 0x58d910 | 0x58d923 | 5 |
| 172 | 0x58d924 | 0x58d92b | 2 |
| 173 | 0x58d92c | 0x58d94b | 8 |
| 174 | 0x58d94c | 0x58d953 | 2 |
| 175 | 0x58d954 | 0x58d973 | 8 |
| 176 | 0x58d974 | 0x58d983 | 4 |
| 177 | 0x58d984 | 0x58d9b7 | 13 |
| 178 | 0x58d9b8 | 0x58d9bb | 1 |
| 179 | 0x58d9bc | 0x58d9e7 | 11 |
| 180 | 0x58d9e8 | 0x58da17 | 12 |
| 181 | 0x58da18 | 0x58da1b | 1 |
| 182 | 0x58da1c | 0x58da27 | 3 |
| 183 | 0x58da28 | 0x58da2b | 1 |
| 184 | 0x58da2c | 0x58da2f | 1 |
| 185 | 0x58da30 | 0x58da5b | 11 |
| 186 | 0x58da5c | 0x58da8b | 12 |
| 187 | 0x58da8c | 0x58da8f | 1 |
| 188 | 0x58da90 | 0x58daa3 | 5 |
| 189 | 0x58daa4 | 0x58daa7 | 1 |
| 190 | 0x58daa8 | 0x58dad3 | 11 |
| 191 | 0x58dad4 | 0x58db03 | 12 |
| 192 | 0x58db04 | 0x58db07 | 1 |
| 193 | 0x58db08 | 0x58db0b | 1 |
| 194 | 0x58db0c | 0x58db17 | 3 |
| 195 | 0x58db18 | 0x58db73 | 23 |
| 196 | 0x58db74 | 0x58db7f | 3 |
| 197 | 0x58db80 | 0x58db87 | 2 |
| 198 | 0x58db88 | 0x58db8f | 2 |
| 199 | 0x58db90 | 0x58dba3 | 5 |
| 200 | 0x58dba4 | 0x58dbaf | 3 |
| 201 | 0x58dbb0 | 0x58dbbf | 4 |
| 202 | 0x58dbc0 | 0x58dbd7 | 6 |
| 203 | 0x58dbd8 | 0x58dbeb | 5 |
| 204 | 0x58dbec | 0x58dc0b | 8 |
| 205 | 0x58dc0c | 0x58dc1b | 4 |
| 206 | 0x58dc1c | 0x58dc27 | 3 |
| 207 | 0x58dc28 | 0x58dc37 | 4 |
| 208 | 0x58dc38 | 0x58dc4f | 6 |
| 209 | 0x58dc50 | 0x58dc63 | 5 |
| 210 | 0x58dc64 | 0x58dc7b | 6 |
| 211 | 0x58dc7c | 0x58dc97 | 7 |
| 212 | 0x58dc98 | 0x58dc9f | 2 |
| 213 | 0x58dca0 | 0x58dcbb | 7 |
| 214 | 0x58dcbc | 0x58dcc7 | 3 |
| 215 | 0x58dcc8 | 0x58dcdf | 6 |
| 216 | 0x58dce0 | 0x58dcef | 4 |
| 217 | 0x58dcf0 | 0x58dd07 | 6 |
| 218 | 0x58dd08 | 0x58dd0f | 2 |
| 219 | 0x58dd10 | 0x58dd17 | 2 |
| 220 | 0x58dd18 | 0x58dd2f | 6 |
| 221 | 0x58dd30 | 0x58dd43 | 5 |
| 222 | 0x58dd44 | 0x58dd4f | 3 |
| 223 | 0x58dd50 | 0x58dd67 | 6 |
| 224 | 0x58dd68 | 0x58dd73 | 3 |
| 225 | 0x58dd74 | 0x58dd8b | 6 |
| 226 | 0x58dd8c | 0x58dd8f | 1 |
| 227 | 0x58dd90 | 0x58ddcb | 15 |
| 228 | 0x58ddcc | 0x58ddd7 | 3 |
| 229 | 0x58ddd8 | 0x58dddf | 2 |
| 230 | 0x58dde0 | 0x58dde7 | 2 |
| 231 | 0x58dde8 | 0x58de13 | 11 |
| 232 | 0x58de14 | 0x58de1b | 2 |
| 233 | 0x58de1c | 0x58de2b | 4 |
| 234 | 0x58de2c | 0x58de53 | 10 |
| 235 | 0x58de54 | 0x58de5f | 3 |
| 236 | 0x58de60 | 0x58de6b | 3 |
| 237 | 0x58de6c | 0x58de73 | 2 |
| 238 | 0x58de74 | 0x58de7b | 2 |
| 239 | 0x58de7c | 0x58de87 | 3 |
| 240 | 0x58de88 | 0x58de8b | 1 |
| 241 | 0x58de8c | 0x58de8f | 1 |
| 242 | 0x58de90 | 0x58deab | 7 |
| 243 | 0x58deac | 0x58deb7 | 3 |
| 244 | 0x58deb8 | 0x58dec7 | 4 |
| 245 | 0x58dec8 | 0x58dedf | 6 |
| 246 | 0x58dee0 | 0x58def3 | 5 |
| 247 | 0x58def4 | 0x58df0b | 6 |
| 248 | 0x58df0c | 0x58df23 | 6 |
| 249 | 0x58df24 | 0x58df2b | 2 |
| 250 | 0x58df2c | 0x58df43 | 6 |
| 251 | 0x58df44 | 0x58df4f | 3 |
| 252 | 0x58df50 | 0x58df5b | 3 |
| 253 | 0x58df5c | 0x58df63 | 2 |
| 254 | 0x58df64 | 0x58df83 | 8 |
| 255 | 0x58df84 | 0x58df8f | 3 |
| 256 | 0x58df90 | 0x58df9f | 4 |
| 257 | 0x58dfa0 | 0x58dfdb | 15 |
| 258 | 0x58dfdc | 0x58dfe7 | 3 |
| 259 | 0x58dfe8 | 0x58dfef | 2 |
| 260 | 0x58dff0 | 0x58dff7 | 2 |
| 261 | 0x58dff8 | 0x58dfff | 2 |
| 262 | 0x58e000 | 0x58e013 | 5 |
| 263 | 0x58e014 | 0x58e01b | 2 |
| 264 | 0x58e01c | 0x58e037 | 7 |
| 265 | 0x58e038 | 0x58e04b | 5 |
| 266 | 0x58e04c | 0x58e053 | 2 |
| 267 | 0x58e054 | 0x58e05b | 2 |
| 268 | 0x58e05c | 0x58e077 | 7 |
| 269 | 0x58e078 | 0x58e07b | 1 |
| 270 | 0x58e07c | 0x58e09b | 8 |
| 271 | 0x58e09c | 0x58e0a3 | 2 |
| 272 | 0x58e0a4 | 0x58e0bb | 6 |
| 273 | 0x58e0bc | 0x58e0c3 | 2 |
| 274 | 0x58e0c4 | 0x58e0db | 6 |
| 275 | 0x58e0dc | 0x58e0e3 | 2 |
| 276 | 0x58e0e4 | 0x58e13f | 23 |
| 277 | 0x58e140 | 0x58e153 | 5 |
| 278 | 0x58e154 | 0x58e157 | 1 |
| 279 | 0x58e158 | 0x58e1c3 | 27 |
| 280 | 0x58e1c4 | 0x58e1cf | 3 |
| 281 | 0x58e1d0 | 0x58e1d7 | 2 |
| 282 | 0x58e1d8 | 0x58e1df | 2 |
| 283 | 0x58e1e0 | 0x58e1e7 | 2 |
| 284 | 0x58e1e8 | 0x58e1ff | 6 |
| 285 | 0x58e200 | 0x58e207 | 2 |
| 286 | 0x58e208 | 0x58e20f | 2 |
| 287 | 0x58e210 | 0x58e217 | 2 |
| 288 | 0x58e218 | 0x58e227 | 4 |
| 289 | 0x58e228 | 0x58e23f | 6 |
| 290 | 0x58e240 | 0x58e24b | 3 |
| 291 | 0x58e24c | 0x58e257 | 3 |
| 292 | 0x58e258 | 0x58e273 | 7 |
| 293 | 0x58e274 | 0x58e283 | 4 |
| 294 | 0x58e284 | 0x58e28b | 2 |
| 295 | 0x58e28c | 0x58e2ab | 8 |
| 296 | 0x58e2ac | 0x58e2c3 | 6 |
| 297 | 0x58e2c4 | 0x58e2cb | 2 |
| 298 | 0x58e2cc | 0x58e2d3 | 2 |
| 299 | 0x58e2d4 | 0x58e2eb | 6 |
| 300 | 0x58e2ec | 0x58e327 | 15 |
| 301 | 0x58e328 | 0x58e333 | 3 |
| 302 | 0x58e334 | 0x58e33b | 2 |
| 303 | 0x58e33c | 0x58e343 | 2 |
| 304 | 0x58e344 | 0x58e34b | 2 |
| 305 | 0x58e34c | 0x58e363 | 6 |
| 306 | 0x58e364 | 0x58e373 | 4 |
| 307 | 0x58e374 | 0x58e3af | 15 |
| 308 | 0x58e3b0 | 0x58e3bb | 3 |
| 309 | 0x58e3bc | 0x58e3c3 | 2 |
| 310 | 0x58e3c4 | 0x58e3cb | 2 |
| 311 | 0x58e3cc | 0x58e3df | 5 |
| 312 | 0x58e3e0 | 0x58e3f7 | 6 |
| 313 | 0x58e3f8 | 0x58e433 | 15 |
| 314 | 0x58e434 | 0x58e43f | 3 |
| 315 | 0x58e440 | 0x58e447 | 2 |
| 316 | 0x58e448 | 0x58e44f | 2 |
| 317 | 0x58e450 | 0x58e463 | 5 |
| 318 | 0x58e464 | 0x58e47f | 7 |
| 319 | 0x58e480 | 0x58e4a3 | 9 |
| 320 | 0x58e4a4 | 0x58e4af | 3 |
| 321 | 0x58e4b0 | 0x58e4c7 | 6 |
| 322 | 0x58e4c8 | 0x58e4cf | 2 |
| 323 | 0x58e4d0 | 0x58e4ef | 8 |
| 324 | 0x58e4f0 | 0x58e4f3 | 1 |
| 325 | 0x58e4f4 | 0x58e513 | 8 |
| 326 | 0x58e514 | 0x58e543 | 12 |
| 327 | 0x58e544 | 0x58e547 | 1 |
| 328 | 0x58e548 | 0x58e563 | 7 |
| 329 | 0x58e564 | 0x58e56b | 2 |
| 330 | 0x58e56c | 0x58e57b | 4 |
| 331 | 0x58e57c | 0x58e5b7 | 15 |
| 332 | 0x58e5b8 | 0x58e5c3 | 3 |
| 333 | 0x58e5c4 | 0x58e5cb | 2 |
| 334 | 0x58e5cc | 0x58e5d3 | 2 |
| 335 | 0x58e5d4 | 0x58e5f3 | 8 |
| 336 | 0x58e5f4 | 0x58e62f | 15 |
| 337 | 0x58e630 | 0x58e637 | 2 |
| 338 | 0x58e638 | 0x58e68f | 22 |
| 339 | 0x58e690 | 0x58e6cb | 15 |
| 340 | 0x58e6cc | 0x58e6d7 | 3 |
| 341 | 0x58e6d8 | 0x58e6df | 2 |
| 342 | 0x58e6e0 | 0x58e6e7 | 2 |
| 343 | 0x58e6e8 | 0x58e707 | 8 |
| 344 | 0x58e708 | 0x58e71f | 6 |
| 345 | 0x58e720 | 0x58e75b | 15 |
| 346 | 0x58e75c | 0x58e767 | 3 |
| 347 | 0x58e768 | 0x58e76f | 2 |
| 348 | 0x58e770 | 0x58e777 | 2 |
| 349 | 0x58e778 | 0x58e77f | 2 |
| 350 | 0x58e780 | 0x58e787 | 2 |
| 351 | 0x58e788 | 0x58e78b | 1 |
| 352 | 0x58e78c | 0x58e7b7 | 11 |
| 353 | 0x58e7b8 | 0x58e7e7 | 12 |
| 354 | 0x58e7e8 | 0x58e7eb | 1 |
| 355 | 0x58e7ec | 0x58e7ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 40 | 44 |
| 33 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 47 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 54 | 61 |
| 45 | 62 |
| 62 | 63 |
| 59 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 67 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 54 | 77 |
| 77 | 78 |
| 77 | 79 |
| 77 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 45 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 84 | 88 |
| 88 | 89 |
| 32 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 92 | 94 |
| 92 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |
| 97 | 101 |
| 90 | 102 |
| 102 | 103 |
| 103 | 104 |
| 103 | 105 |
| 102 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 107 | 114 |
| 114 | 115 |
| 112 | 116 |
| 106 | 117 |
| 117 | 118 |
| 116 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 125 | 133 |
| 134 | 135 |
| 134 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 138 | 142 |
| 122 | 143 |
| 119 | 144 |
| 144 | 145 |
| 145 | 146 |
| 144 | 147 |
| 144 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 154 | 158 |
| 158 | 159 |
| 158 | 160 |
| 32 | 161 |
| 161 | 162 |
| 162 | 163 |
| 163 | 164 |
| 163 | 165 |
| 163 | 166 |
| 166 | 167 |
| 166 | 168 |
| 168 | 169 |
| 168 | 170 |
| 170 | 171 |
| 168 | 172 |
| 161 | 173 |
| 173 | 174 |
| 174 | 175 |
| 175 | 176 |
| 176 | 177 |
| 177 | 178 |
| 178 | 179 |
| 179 | 180 |
| 180 | 181 |
| 175 | 182 |
| 182 | 183 |
| 183 | 184 |
| 183 | 185 |
| 185 | 186 |
| 185 | 187 |
| 187 | 188 |
| 188 | 189 |
| 189 | 190 |
| 187 | 191 |
| 180 | 192 |
| 192 | 193 |
| 193 | 194 |
| 194 | 195 |
| 195 | 196 |
| 196 | 197 |
| 193 | 198 |
| 198 | 199 |
| 198 | 200 |
| 32 | 201 |
| 32 | 208 |
| 175 | 209 |
| 209 | 210 |
| 173 | 211 |
| 211 | 212 |
| 212 | 213 |
| 212 | 214 |
| 214 | 215 |
| 214 | 216 |
| 216 | 217 |
| 217 | 218 |
| 218 | 219 |
| 216 | 220 |
| 173 | 221 |
| 221 | 222 |
| 221 | 223 |
| 173 | 224 |
| 224 | 225 |
| 224 | 226 |
| 32 | 227 |
| 227 | 228 |
| 228 | 229 |
| 229 | 230 |
| 229 | 231 |
| 229 | 232 |
| 232 | 233 |
| 232 | 234 |
| 234 | 235 |
| 234 | 236 |
| 236 | 237 |
| 234 | 238 |
| 227 | 239 |
| 239 | 240 |
| 240 | 241 |
| 241 | 242 |
| 242 | 243 |
| 243 | 244 |
| 244 | 245 |
| 241 | 246 |
| 246 | 247 |
| 246 | 248 |
| 246 | 249 |
| 249 | 250 |
| 249 | 251 |
| 251 | 252 |
| 249 | 253 |
| 32 | 254 |
| 245 | 255 |
| 255 | 256 |
| 255 | 257 |
| 240 | 258 |
| 258 | 259 |
| 258 | 260 |
| 258 | 261 |
| 261 | 262 |
| 261 | 263 |
| 263 | 264 |
| 261 | 265 |
| 257 | 266 |
| 266 | 267 |
| 267 | 268 |
| 268 | 269 |
| 268 | 270 |
| 270 | 271 |
| 271 | 272 |
| 271 | 273 |
| 271 | 274 |
| 274 | 275 |
| 274 | 276 |
| 276 | 277 |
| 274 | 278 |
| 278 | 279 |
| 278 | 280 |
| 278 | 281 |
| 281 | 282 |
| 281 | 283 |
| 283 | 284 |
| 283 | 285 |
| 285 | 286 |
| 286 | 287 |
| 287 | 288 |
| 285 | 289 |
| 266 | 290 |
| 290 | 291 |
| 291 | 292 |
| 292 | 293 |
| 293 | 294 |
| 294 | 295 |
| 295 | 296 |
| 296 | 297 |
| 296 | 298 |
| 300 | 301 |
| 300 | 302 |
| 302 | 303 |
| 302 | 304 |
| 302 | 305 |
| 305 | 306 |
| 305 | 307 |
| 307 | 308 |
| 305 | 309 |
| 295 | 310 |
| 312 | 313 |
| 312 | 314 |
| 312 | 315 |
| 315 | 316 |
| 315 | 317 |
| 317 | 318 |
| 317 | 319 |
| 319 | 320 |
| 320 | 321 |
| 321 | 322 |
| 319 | 323 |
| 323 | 324 |
| 290 | 325 |
| 290 | 326 |
| 326 | 327 |
| 326 | 328 |
| 326 | 329 |
| 329 | 330 |
| 329 | 331 |
| 331 | 332 |
| 331 | 333 |
| 333 | 334 |
| 334 | 335 |
| 335 | 336 |
| 333 | 337 |
| 239 | 339 |
| 339 | 340 |
| 339 | 341 |
| 339 | 342 |
| 342 | 343 |
| 342 | 344 |
| 344 | 345 |
| 342 | 346 |
| 32 | 347 |
| 32 | 348 |
| 32 | 349 |
| 349 | 350 |
| 349 | 351 |
| 349 | 352 |
| 352 | 353 |
| 352 | 354 |
| 354 | 355 |
| 354 | 356 |
| 356 | 357 |
| 357 | 358 |
| 358 | 359 |
| 356 | 360 |
| 360 | 361 |
| 360 | 362 |
| 360 | 363 |
| 363 | 364 |
| 363 | 365 |
| 32 | 366 |
| 366 | 367 |
| 367 | 368 |
| 368 | 369 |
| 369 | 370 |
| 370 | 371 |
| 371 | 372 |
| 372 | 373 |
| 373 | 374 |
| 374 | 375 |
| 374 | 376 |
| 376 | 377 |
| 377 | 378 |
| 378 | 379 |
| 379 | 380 |
| 381 | 382 |
| 381 | 383 |
| 381 | 384 |
| 384 | 385 |
| 384 | 386 |
| 386 | 387 |
| 386 | 388 |
| 388 | 389 |
| 389 | 390 |
| 390 | 391 |
| 388 | 392 |
| 377 | 393 |
| 393 | 394 |
| 393 | 395 |
| 395 | 396 |
| 395 | 397 |
| 398 | 399 |
| 398 | 400 |
| 400 | 401 |
| 400 | 402 |
| 402 | 403 |
| 403 | 404 |
| 404 | 405 |
| 369 | 407 |
| 367 | 408 |
| 32 | 409 |
| 409 | 410 |
| 32 | 411 |
| 411 | 412 |
| 411 | 413 |
| 413 | 414 |
| 413 | 415 |
| 415 | 416 |
| 416 | 417 |
| 417 | 418 |
| 415 | 419 |
| 408 | 420 |
| 420 | 421 |
| 420 | 422 |
| 420 | 423 |
| 423 | 424 |
| 423 | 425 |
| 32 | 426 |
| 426 | 427 |
| 426 | 428 |
| 428 | 429 |
| 429 | 430 |
| 430 | 431 |
| 368 | 432 |
| 32 | 433 |
| 32 | 434 |
| 366 | 435 |
| 435 | 436 |
| 436 | 437 |
| 437 | 438 |
| 437 | 439 |
| 437 | 440 |
| 440 | 441 |
| 441 | 442 |
| 441 | 443 |
| 443 | 444 |
| 441 | 445 |
| 436 | 446 |
| 440 | 447 |
| 32 | 448 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 32 | — | 6 | 0..5 | 366, 450, 227, 161, 90, 33 | out_edges=6 |
| jump_table_candidate | 32 | 0x58cef4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerVehicleEngine["ProcessPlayerVehicleEngine"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessPlayerVehicleEngine
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    IsAlive_callee["IsAlive"]
    ProcessPlayerVehicleEngine -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPlayerVehicleEngine -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerVehicleEngine -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerVehicleEngine -->|"call"| GetBrake_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPlayerVehicleEngine -->|"call"| AddAudioEvent_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    DoExtraAirResistanceForPlayer_callee["DoExtraAirResistanceForPlayer"]
    ProcessPlayerVehicleEngine -->|"call"| DoExtraAirResistanceForPlayer_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerVehicleEngine -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    RequestNewPlayerCarEngineSound_callee["RequestNewPlayerCarEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| RequestNewPlayerCarEngineSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    DoExtraAirResistanceForPlayer_callee["DoExtraAirResistanceForPlayer"]
    ProcessPlayerVehicleEngine -->|"call"| DoExtraAirResistanceForPlayer_callee
    None_callee[""]
    ProcessPlayerVehicleEngine -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    RequestNewPlayerCarEngineSound_callee["RequestNewPlayerCarEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| RequestNewPlayerCarEngineSound_callee
    GetFreqForPlayerEngineSound_callee["GetFreqForPlayerEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| GetFreqForPlayerEngineSound_callee
    RequestNewPlayerCarEngineSound_callee["RequestNewPlayerCarEngineSound"]
    ProcessPlayerVehicleEngine -->|"call"| RequestNewPlayerCarEngineSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerVehicleEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerVehicleEngine -->|"call"| StopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58cd28` | No | Yes | IsSoundBankLoaded |
| `IsAlive` | `CPed` | `0x326350` | `0x58cd58` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x58cd64` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58cd6c` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x58cd78` | No | Yes | GetBrake |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58cf44` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58cf4c` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58cf8c` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d020` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d028` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58d068` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d0f0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d0f8` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58d138` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d1c0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d1c8` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58d208` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d290` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d298` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58d2d8` | No | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` | `0x58d31c` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58d34c` | No | Yes | IsSoundBankLoaded |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58d3b8` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d400` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d408` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58d43c` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d4e4` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d4ec` | No | Yes | StopSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58d534` | No | Yes | IsSoundBankLoaded |
| `DoExtraAirResistanceForPlayer` | `CCullZones` | `0x322620` | `0x58d5d0` | No | Yes | DoExtraAirResistanceForPlayer |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58d620` | No | Yes | IsSoundBankLoaded |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58d68c` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58d724` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d78c` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d794` | No | Yes | StopSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58d7b8` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d828` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d830` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d848` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d850` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58d868` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d8dc` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d8e4` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58d8fc` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d938` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d940` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58d960` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58d968` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58da00` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58da74` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58daec` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58db24` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58db98` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58dc84` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58dc8c` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58dca8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58dcb0` | No | Yes | StopSound |
| `DoExtraAirResistanceForPlayer` | `CCullZones` | `0x322620` | `0x58dd08` | No | Yes | DoExtraAirResistanceForPlayer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58dd3c` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58dd58` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58dd60` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58dd74` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58ddf0` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58de00` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58de84` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58df14` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58df1c` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58df34` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58df3c` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58df50` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58df70` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e024` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e02c` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e044` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e064` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e06c` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e090` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e0ac` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e0b4` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e0cc` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e0d4` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e124` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e168` | No | No |  |
| `DoExtraAirResistanceForPlayer` | `CCullZones` | `0x322620` | `0x58e24c` | No | Yes | DoExtraAirResistanceForPlayer |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e298` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e2a0` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e2b8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x58e2e4` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58e3d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x58e3f0` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58e458` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e48c` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e494` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58e4b8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58e4c0` | No | Yes | StopSound |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e4e4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58e52c` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e558` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58e5dc` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e624` | No | No |  |
| `GetFreqForPlayerEngineSound` | `CAEVehicleAudioEntity` | `0x590cf8` | `0x58e678` | No | No |  |
| `RequestNewPlayerCarEngineSound` | `CAEVehicleAudioEntity` | `0x59115c` | `0x58e6f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x58e718` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58e7d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877158` | — | — | INDIRECTION | No | Yes |
| `0x8ca208` | — | — | DATA | No | Yes |
| `0x58b714` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58b57c` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
