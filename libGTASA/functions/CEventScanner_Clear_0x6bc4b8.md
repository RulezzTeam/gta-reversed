# Function: `Clear`

> **Qualified Name:** `CEventScanner::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc4b8` |
| **Signature** | `void Clear(CEventScanner * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScanner` |
| **Class** | `CEventScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6bc4b8` .. `0x6bc50f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3966
DWARF DIE: de55ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Clear(CEventScanner * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc4b8
 * Qualified namespace: CEventScanner
 * Class / struct (namespace): CEventScanner
 * Signature: void Clear(CEventScanner * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CEventScanner * | CEventScanner
 */

/* PedIntelligence.cpp:3966
   DWARF DIE: de55ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Clear(CEventScanner * this) */

void __thiscall CEventScanner::Clear(CEventScanner *this)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: inline void Clear(CAttractorScanner * this)
                       Unresolved local var: int i@[???] */
  (this->m_attractorScanner).m_effects[4] = (C2dEffect *)0x0;
  auVar1 = NEON_fmov(0x41c80000,4);
  (this->m_attractorScanner).m_entities[9] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[8] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[1] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[0] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_entities[1] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[0] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[3] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[2] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[3] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[2] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[6] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[5] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_entities[5] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[4] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[7] = (CEntity *)0x0;
  (this->m_attractorScanner).m_entities[6] = (CEntity *)0x0;
  (this->m_attractorScanner).m_effects[8] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[7] = (C2dEffect *)0x0;
  (this->m_attractorScanner).m_effects[9] = (C2dEffect *)0x0;
  *(long *)((this->m_attractorScanner).m_minDistanceSquared + 2) = auVar1._8_8_;
  *(long *)(this->m_attractorScanner).m_minDistanceSquared = auVar1._0_8_;
  (this->m_attractorScanner).m_minDistanceSquared[5] = 25.0;
  (this->m_attractorScanner).m_minDistanceSquared[6] = 25.0;
  (this->m_attractorScanner).m_minDistanceSquared[8] = 25.0;
  (this->m_attractorScanner).m_minDistanceSquared[4] = 225.0;
  (this->m_attractorScanner).m_minDistanceSquared[7] = 225.0;
  (this->m_attractorScanner).m_minDistanceSquared[9] = 25.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6bc4c0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bc4c0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000050, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bc4c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6bc4c8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5 | `0x6bc4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6bc4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6bc4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6bc4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000070, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bc4d4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000090, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bc4d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6bc4d4` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000238, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6bc4d4` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6bc4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6bc4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6bc4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6bc4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bc4d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100000b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100000c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bc4d8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bc4d8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6bc4d8` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000270, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6bc4d8` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6bc4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x6bc4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6bc4dc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bc4dc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bc4dc` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100000e0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bc4dc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x100000f0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bc4dc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000290, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6bc4dc` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6bc4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6bc4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x6bc4e0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bc4e0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bc4e0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000100, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bc4e0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000110, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bc4e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6bc4e0` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6bc4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x6bc4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x6bc4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x6bc4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000120, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000130, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000140, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bc4e4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000150, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6bc4e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6bc4e4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6bc4e4` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6bc4e4` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000300, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6bc4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x6bc4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x6bc4e8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bc4e8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bc4e8` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000160, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bc4e8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000170, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bc4e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6bc4e8` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6bc4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x6bc4f0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bc4f0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000180, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bc4f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6bc4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5028, 8)` | Store value to memory address |
| 80 | `0x6bc4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000488, 8), (register, 0x5020, 8)` | Store value to memory address |
| 81 | `0x6bc4f4` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x6bc4f4` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x6bc4f4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6bc4f4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bc4f4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000190, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6bc4f4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x100001a0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bc4f4` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6bc4f4` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 89 | `0x6bc4f4` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 90 | `0x6bc4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 91 | `0x6bc4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 92 | `0x6bc4f8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6bc4f8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bc4f8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100001b0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6bc4f8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100001c0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6bc4f8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000358, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6bc4f8` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6bc4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 99 | `0x6bc4fc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6bc4fc` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100001d0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6bc4fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000378, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6bc500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 103 | `0x6bc500` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6bc500` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001e0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6bc500` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6bc504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 107 | `0x6bc504` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6bc504` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x100001f0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6bc504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000398, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6bc508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 111 | `0x6bc508` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bc508` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000200, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6bc508` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6bc50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5020, 16) | ? | — | 14 | 108 | 94 |
| this | (register, 0x4000, 8) | ? | — | 111 | 165 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScanner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 31

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc4b8 | — |
| stmt_0 | StmtNode | store | 0x6bc4c0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bc4c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc4c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000050, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bc4c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6bc4c8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_10 | StmtNode | store | 0x6bc4d4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6bc4d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6bc4d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6bc4d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bc4d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bc4d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bc4d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bc4d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bc4d4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000060, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bc4d4 | 14 |
| expr_29 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000070, 8), (const, 0x70, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bc4d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc4d4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000090, 8), (const, 0x70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bc4d4 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000220, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bc4d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000238, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x6bc4d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | store | 0x6bc4d8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6bc4d8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6bc4d8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6bc4d8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bc4d8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bc4d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bc4d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bc4d8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bc4d8 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a0, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bc4d8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100000b0, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bc4d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000c0, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bc4d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000d0, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bc4d8 | 32 |
| expr_65 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bc4d8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000270, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_68 | StmtNode | assignment | 0x6bc4d8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_70 | StmtNode | store | 0x6bc4dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6bc4dc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bc4dc | 37 |
| expr_75 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bc4dc | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bc4dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100000e0, 8), (const, 0x70, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bc4dc | 40 |
| expr_81 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x100000f0, 8), (const, 0x70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bc4dc | 41 |
| expr_83 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000290, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bc4dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000020, 8) (unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | store | 0x6bc4e0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6bc4e0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bc4e0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bc4e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bc4e0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000100, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bc4e0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000110, 8), (const, 0x70, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bc4e0 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bc4e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000028, 8) (unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_102 | StmtNode | store | 0x6bc4e4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6bc4e4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6bc4e4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6bc4e4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bc4e4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bc4e4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bc4e4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bc4e4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bc4e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000120, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bc4e4 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000130, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bc4e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000140, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bc4e4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000150, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bc4e4 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bc4e4 | 64 |
| expr_129 | ExprNode | (unique, 0x282300, 8) (unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bc4e4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000030, 8) (unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | assignment | 0x6bc4e4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000300, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_134 | StmtNode | store | 0x6bc4e8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6bc4e8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bc4e8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bc4e8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bc4e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000160, 8), (const, 0x70, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bc4e8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000170, 8), (const, 0x70, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bc4e8 | 73 |
| expr_147 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bc4e8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_150 | StmtNode | store | 0x6bc4f0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bc4f0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bc4f0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000180, 8), (const, 0x70, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bc4f0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6bc4f4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5028, 8) | — | — |
| stmt_160 | StmtNode | store | 0x6bc4f4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000488, 8), (register, 0x5020, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bc4f4 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bc4f4 | 82 |
| expr_165 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bc4f4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bc4f4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bc4f4 | 85 |
| expr_171 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000190, 8), (const, 0xc0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bc4f4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000348, 8) (unique, 0x100001a0, 8), (const, 0xc0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bc4f4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_176 | StmtNode | assignment | 0x6bc4f4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000048, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bc4f4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000488, 8) (unique, 0xc400, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6bc4f8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x6bc4f8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bc4f8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bc4f8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bc4f8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100001b0, 8), (const, 0xc0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bc4f8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100001c0, 8), (const, 0xc0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bc4f8 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000358, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bc4f8 | 97 |
| expr_195 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6bc4fc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bc4fc | 99 |
| expr_199 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bc4fc | 100 |
| expr_201 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100001d0, 8), (const, 0xc0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bc4fc | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000378, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6bc500 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bc500 | 103 |
| expr_207 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bc500 | 104 |
| expr_209 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001e0, 8), (const, 0xc0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bc500 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6bc504 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bc504 | 107 |
| expr_215 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bc504 | 108 |
| expr_217 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100001f0, 8), (const, 0xc0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bc504 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000398, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6bc508 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bc508 | 111 |
| expr_223 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bc508 | 112 |
| expr_225 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000200, 8), (const, 0xc0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bc508 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a8, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | return | 0x6bc50c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc4c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x6bc4c0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6bc4c0 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x70, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000050, 8), (const, 0x70, 8) | inferred |
| 3 | 0x6bc4c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000210, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6bc4c8 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 5 | 0x6bc4d4 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 6 | 0x6bc4d4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 7 | 0x6bc4d4 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 8 | 0x6bc4d4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 9 | 0x6bc4d4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6bc4d4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6bc4d4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6bc4d4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6bc4d4 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x20, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000060, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6bc4d4 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x70, 8)) | (unique, 0x282300, 8) | (unique, 0x10000070, 8), (const, 0x70, 8) | inferred |
| 15 | 0x6bc4d4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x20, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6bc4d4 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x70, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000090, 8), (const, 0x70, 8) | inferred |
| 17 | 0x6bc4d4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000220, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000220, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6bc4d4 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000238, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000238, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6bc4d4 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6bc4d8 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 21 | 0x6bc4d8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 22 | 0x6bc4d8 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 23 | 0x6bc4d8 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 24 | 0x6bc4d8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6bc4d8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6bc4d8 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6bc4d8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6bc4d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a0, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6bc4d8 | (unique, 0x10000260, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x20, 8)) | (unique, 0x10000260, 8) | (unique, 0x100000b0, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6bc4d8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x20, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000c0, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6bc4d8 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x20, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000d0, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6bc4d8 | (unique, 0x282300, 8) = ptradd((unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000260, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6bc4d8 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000270, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000270, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6bc4d8 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000280, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6bc4dc | *((unique, 0x10000020, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | exact |
| 36 | 0x6bc4dc | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 37 | 0x6bc4dc | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x6bc4dc | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6bc4dc | (unique, 0x10000290, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x70, 8)) | (unique, 0x10000290, 8) | (unique, 0x100000e0, 8), (const, 0x70, 8) | inferred |
| 40 | 0x6bc4dc | (unique, 0x100002a0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x70, 8)) | (unique, 0x100002a0, 8) | (unique, 0x100000f0, 8), (const, 0x70, 8) | inferred |
| 41 | 0x6bc4dc | (unique, 0xc400, 8) = ptradd((unique, 0x10000290, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000290, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6bc4dc | (unique, 0x10000020, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6bc4e0 | *((unique, 0x10000028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | exact |
| 44 | 0x6bc4e0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 45 | 0x6bc4e0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6bc4e0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x6bc4e0 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x70, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000100, 8), (const, 0x70, 8) | inferred |
| 48 | 0x6bc4e0 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x70, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000110, 8), (const, 0x70, 8) | inferred |
| 49 | 0x6bc4e0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6bc4e0 | (unique, 0x10000028, 8) = ptradd((unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x100002c0, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6bc4e4 | *((unique, 0x10000030, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | exact |
| 52 | 0x6bc4e4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 53 | 0x6bc4e4 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 54 | 0x6bc4e4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 55 | 0x6bc4e4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6bc4e4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6bc4e4 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6bc4e4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6bc4e4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x20, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000120, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6bc4e4 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x20, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000130, 8), (const, 0x20, 8) | inferred |
| 61 | 0x6bc4e4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x20, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000140, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6bc4e4 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x20, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000150, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6bc4e4 | (unique, 0xef00, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6bc4e4 | (unique, 0x282300, 8) = ptradd((unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100002e0, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6bc4e4 | (unique, 0x10000030, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x100002f0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6bc4e4 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000300, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000300, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6bc4e8 | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 68 | 0x6bc4e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 69 | 0x6bc4e8 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x6bc4e8 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 71 | 0x6bc4e8 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x70, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000160, 8), (const, 0x70, 8) | inferred |
| 72 | 0x6bc4e8 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x70, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000170, 8), (const, 0x70, 8) | inferred |
| 73 | 0x6bc4e8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000310, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6bc4e8 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000320, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6bc4f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 76 | 0x6bc4f0 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x6bc4f0 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x70, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000180, 8), (const, 0x70, 8) | inferred |
| 78 | 0x6bc4f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6bc4f4 | *((unique, 0x10000480, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5028, 8) | exact |
| 80 | 0x6bc4f4 | *((unique, 0x10000488, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000488, 8), (register, 0x5020, 8) | exact |
| 81 | 0x6bc4f4 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 82 | 0x6bc4f4 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 83 | 0x6bc4f4 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6bc4f4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x6bc4f4 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000190, 8), (const, 0xc0, 8)) | (unique, 0xc400, 8) | (unique, 0x10000190, 8), (const, 0xc0, 8) | inferred |
| 86 | 0x6bc4f4 | (unique, 0x10000348, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0xc0, 8)) | (unique, 0x10000348, 8) | (unique, 0x100001a0, 8), (const, 0xc0, 8) | inferred |
| 87 | 0x6bc4f4 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x6bc4f4 | (unique, 0x10000480, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000048, 8) | inferred |
| 89 | 0x6bc4f4 | (unique, 0x10000488, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000488, 8) | (unique, 0xc400, 8) | inferred |
| 90 | 0x6bc4f8 | *((unique, 0xef00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41c80000, 4) | exact |
| 91 | 0x6bc4f8 | *((unique, 0x73e00, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41c80000, 4) | exact |
| 92 | 0x6bc4f8 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x6bc4f8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x6bc4f8 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0xc0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100001b0, 8), (const, 0xc0, 8) | inferred |
| 95 | 0x6bc4f8 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0xc0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100001c0, 8), (const, 0xc0, 8) | inferred |
| 96 | 0x6bc4f8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000358, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000358, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6bc4f8 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000368, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 98 | 0x6bc4fc | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 99 | 0x6bc4fc | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x6bc4fc | (unique, 0x10000378, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0xc0, 8)) | (unique, 0x10000378, 8) | (unique, 0x100001d0, 8), (const, 0xc0, 8) | inferred |
| 101 | 0x6bc4fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000378, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000378, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 102 | 0x6bc500 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 103 | 0x6bc500 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x6bc500 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0xc0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100001e0, 8), (const, 0xc0, 8) | inferred |
| 105 | 0x6bc500 | (unique, 0xc000, 8) = ptradd((unique, 0x10000388, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6bc504 | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 107 | 0x6bc504 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6bc504 | (unique, 0x10000398, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0xc0, 8)) | (unique, 0x10000398, 8) | (unique, 0x100001f0, 8), (const, 0xc0, 8) | inferred |
| 109 | 0x6bc504 | (unique, 0xc000, 8) = ptradd((unique, 0x10000398, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000398, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6bc508 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 111 | 0x6bc508 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x6bc508 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000200, 8), (const, 0xc0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000200, 8), (const, 0xc0, 8) | inferred |
| 113 | 0x6bc508 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 114 | 0x6bc50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc4b8\n0x6bc50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc4b8 | 0x6bc50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc4b8\n0x6bc50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc4b8 | 0x6bc50f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0x10000488, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    None_callee[""]
    Clear -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6bc4c8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dae8` | — | — | INDIRECTION | No | Yes |
| `0x8e63f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CEventScanner::Clear | CEventScanner | DATA | Yes | Yes |

## Class Context: `CEventScanner`

```mermaid
classDiagram
    class CEventScanner {
        int32 m_startTime
        CVehiclePotentialCollisionScanner m_vehicleCollisionScanner
        CObjectPotentialCollisionScanner m_objectCollisionScanner
        CAttractorScanner m_attractorScanner
        CPedAcquaintanceScanner m_acquaintanceScanner
        ScanForEventsNow()
        CEventScanner()
        ~CEventScanner()
        ScanForEventsNow()
        ScanForEvents()
    }
    note "No inheritance relations found"
```

