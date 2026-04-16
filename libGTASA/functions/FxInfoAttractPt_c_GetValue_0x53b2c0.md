# Function: `GetValue`

> **Qualified Name:** `FxInfoAttractPt_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b2c0` |
| **Signature** | `void GetValue(FxInfoAttractPt_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoAttractPt_c` |
| **Class** | `FxInfoAttractPt_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x53b2c0` .. `0x53b3a7` |

## Function Metadata

**Comment:**

fxInfo.cpp:1131
DWARF DIE: 7768c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoAttractPt_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b2c0
 * Qualified namespace: FxInfoAttractPt_c
 * Class / struct (namespace): FxInfoAttractPt_c
 * Signature: void GetValue(FxInfoAttractPt_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: FxInfoAttractPt_c * | FxInfoAttractPt_c
 */

/* fxInfo.cpp:1131
   DWARF DIE: 7768c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoAttractPt_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoAttractPt_c::GetValue
          (FxInfoAttractPt_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  float t;
  RwReal RVar1;
  RwV3d local_80;
  float local_70;
  float fStack_6c;
  float local_68;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float time@[???]
                       Unresolved local var: RwV3d attPos@[???]
                       Unresolved local var: RwV3d prtToAtt@[???]
                       Unresolved local var: float dist@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_70,t);
  local_80.x = local_70 - *(float *)settings;
  local_80.y = fStack_6c - *(float *)((long)settings + 4);
  local_80.z = local_68 - *(float *)((long)settings + 8);
  RVar1 = RwV3dLength(&local_80);
  if (0.0 < RVar1) {
    RwV3dNormalize(&local_80,&local_80);
  }
  if (0.1 < RVar1) {
    local_70 = local_70 * dt;
    *(float *)((long)settings + 0xc) = *(float *)((long)settings + 0xc) + local_80.x * local_70;
    *(float *)((long)settings + 0x10) = *(float *)((long)settings + 0x10) + local_70 * local_80.y;
    *(float *)((long)settings + 0x14) = *(float *)((long)settings + 0x14) + local_80.z * local_70;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b2c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53b2c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53b2c0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53b2d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x53b2d4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53b2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53b2d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 7 | `0x53b2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53b2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53b2e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x53b2e8` | **CBRANCH** | `` | `(ram, 0x53b2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53b2e8` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x53b2e8` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x53b2ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x53b2f4` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 15 | `0x53b2f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53b2f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53b2f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x53b2fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 19 | `0x53b2fc` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x53b304` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 21 | `0x53b30c` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Integer addition |
| 22 | `0x53b30c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x53b30c` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 24 | `0x53b30c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 25 | `0x53b314` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 26 | `0x53b31c` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x53b31c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x53b31c` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 29 | `0x53b31c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 30 | `0x53b320` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x53b328` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x8, 8)` | Direct function call |
| 32 | `0x53b328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x53b328` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x53b328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x53b328` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x53b334` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 37 | `0x53b334` | **CBRANCH** | `` | `(ram, 0x53b344, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x53b340` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 39 | `0x53b340` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x53b340` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x53b340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x53b340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x53b344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x53b344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x53b344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x53b344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x53b350` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x53b350` | **CBRANCH** | `` | `(ram, 0x53b394, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x53b360` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x53b364` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x53b368` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 52 | `0x53b36c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x53b378` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0xc, 8)` | Integer addition |
| 54 | `0x53b378` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x53b378` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x10, 8)` | Integer addition |
| 56 | `0x53b378` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x53b378` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 58 | `0x53b378` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 59 | `0x53b378` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 60 | `0x53b378` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 61 | `0x53b37c` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x14, 8)` | Integer addition |
| 62 | `0x53b37c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x53b37c` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 64 | `0x53b37c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 65 | `0x53b380` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 66 | `0x53b384` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 67 | `0x53b388` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 68 | `0x53b38c` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0xc, 8)` | Integer addition |
| 69 | `0x53b38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x53b38c` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x10, 8)` | Integer addition |
| 71 | `0x53b38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 72 | `0x53b38c` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 73 | `0x53b38c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 74 | `0x53b38c` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 75 | `0x53b38c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 76 | `0x53b390` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x14, 8)` | Integer addition |
| 77 | `0x53b390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x53b390` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 79 | `0x53b390` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 80 | `0x53b3a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| st | (register, 0x5000, 4) | ? | — | 23 | 23 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 199 | 199 | 0 |
| pt | (register, 0x5020, 4) | ? | — | 646 | 646 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 23 | 23 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 647 | 662 | 15 |
| RVar1 | (register, 0x5000, 4) | ? | — | 129 | 173 | 44 |
| t | (unique, 0x1000008a, 4) | ? | — | 376 | 645 | 269 |
| t | (unique, 0x1000008e, 4) | ? | — | 376 | 646 | 270 |
| t | (register, 0x5000, 4) | ? | — | 69 | 376 | 307 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 599 | 599 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 108 | 599 | 491 |
| local_70 | (register, 0x5000, 4) | ? | — | 199 | 214 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 595 | 595 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 89 | 596 | 507 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 596 | 598 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 597 | 598 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 199 | 598 | 399 |
| local_80 | (register, 0x5000, 4) | ? | — | 89 | 581 | 492 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 581 | 584 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 582 | 584 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 204 | 584 | 380 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 603 | 603 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 121 | 603 | 482 |
| this | (register, 0x4000, 8) | ? | — | 640 | 642 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |
| this | FxInfoAttractPt_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53b2ec | CALL@0x53b2f4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x53b344 | FLOAT_MULT@0x53b360 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x53b344 | FLOAT_MULT@0x53b364 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 54

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b2c0 | — |
| block_1 | BlockNode | B1 | 0x53b2e8 | — |
| block_2 | BlockNode | B2 | 0x53b2ec | — |
| block_3 | BlockNode | B3 | 0x53b338 | — |
| block_4 | BlockNode | B4 | 0x53b344 | — |
| block_5 | BlockNode | B5 | 0x53b354 | — |
| block_6 | BlockNode | B6 | 0x53b394 | — |
| stmt_0 | StmtNode | assignment | 0x53b2c0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53b2c0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53b2c0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | load | 0x53b2d4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b2d4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b2d4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53b2d8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53b2dc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b2e0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53b2e4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x53b2e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x53b2ec, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53b2e8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53b2e8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008e, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53b2ec | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_28 | StmtNode | call | 0x53b2f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_30 | StmtNode | assignment | 0x53b2f4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53b2f4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b2f4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | load | 0x53b2fc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b2fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53b304 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53b30c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x53b30c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53b30c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53b30c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b314 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53b31c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x53b31c | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53b31c | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53b31c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53b320 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x53b328 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53b328 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x81, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53b328 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x81, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53b328 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x81, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53b328 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x81, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53b334 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x53b334 | 37 |
| expr_75 | ExprNode | None (ram, 0x53b344, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | call | 0x53b340 | 38 |
| expr_77 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53b340 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x98, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53b340 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x98, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53b340 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x98, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53b340 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x98, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53b344 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x53b344 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x53b344 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x53b344 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x53b350 | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x53b350 | 48 |
| expr_97 | ExprNode | None (ram, 0x53b394, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x53b360 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53b364 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53b368 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53b36c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53b378 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x53b378 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53b378 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | load | 0x53b378 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53b378 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53b378 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53b378 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4010, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53b378 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53b37c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | load | 0x53b37c | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53b37c | 63 |
| expr_127 | ExprNode | (unique, 0x100000da, 8) (register, 0x4010, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53b37c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53b380 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53b384 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x53b388 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x53b38c | 68 |
| expr_137 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x53b38c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53b38c | 70 |
| expr_141 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | store | 0x53b38c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53b38c | 72 |
| expr_145 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53b38c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53b38c | 74 |
| expr_149 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4010, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53b38c | 75 |
| expr_151 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000102, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53b390 | 76 |
| expr_153 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | store | 0x53b390 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x53b390 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4010, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x53b390 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8) | — | — |
| stmt_160 | StmtNode | return | 0x53b3a4 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b2c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x53b2c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x53b2c0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x53b2d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x53b2d4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53b2d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0xa, 8) | inferred |
| 6 | 0x53b2d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x53b2dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x53b2e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 9 | 0x53b2e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x53b2e8 | if ((register, 0x108, 1)) goto (ram, 0x53b2ec, 1) |  | (ram, 0x53b2ec, 1), (register, 0x108, 1) | inferred |
| 11 | 0x53b2e8 | (unique, 0x1000008a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000008a, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x53b2e8 | (unique, 0x1000008e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000008e, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x53b2ec | (register, 0x5000, 4) = phi((unique, 0x1000008a, 4), (unique, 0x1000008e, 4)) | (register, 0x5000, 4) | (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | inferred |
| 14 | 0x53b2f4 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 15 | 0x53b2f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | inferred |
| 16 | 0x53b2f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x45, 4) | inferred |
| 17 | 0x53b2f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | inferred |
| 18 | 0x53b2fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 19 | 0x53b2fc | (unique, 0x10000092, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x53b304 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff90, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x53b30c | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (const, 0x4, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | exact |
| 22 | 0x53b30c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x53b30c | (unique, 0x1000009a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8) | inferred |
| 24 | 0x53b30c | (unique, 0xc000, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8) | inferred |
| 25 | 0x53b314 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff94, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x53b31c | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x8, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | exact |
| 27 | 0x53b31c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x53b31c | (unique, 0x100000aa, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8) | inferred |
| 29 | 0x53b31c | (unique, 0xc000, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8) | inferred |
| 30 | 0x53b320 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x53b328 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x8, 8) | inferred |
| 32 | 0x53b328 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x81, 4) | inferred |
| 33 | 0x53b328 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x81, 4) | inferred |
| 34 | 0x53b328 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x81, 4) | inferred |
| 35 | 0x53b328 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x81, 4) | inferred |
| 36 | 0x53b334 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x53b334 | if ((unique, 0x2b00, 1)) goto (ram, 0x53b344, 1) |  | (ram, 0x53b344, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x53b340 | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x8, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | inferred |
| 39 | 0x53b340 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x98, 4) | inferred |
| 40 | 0x53b340 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x98, 4) | inferred |
| 41 | 0x53b340 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x98, 4) | inferred |
| 42 | 0x53b340 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x98, 4) | inferred |
| 43 | 0x53b344 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 44 | 0x53b344 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 45 | 0x53b344 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 46 | 0x53b344 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 47 | 0x53b350 | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x53b350 | if ((unique, 0x2b00, 1)) goto (ram, 0x53b394, 1) |  | (ram, 0x53b394, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x53b360 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff90, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x53b364 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x53b368 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 52 | 0x53b36c | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x53b378 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0xc, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0xc, 8) | exact |
| 54 | 0x53b378 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x53b378 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x10, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x10, 8) | exact |
| 56 | 0x53b378 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x53b378 | (unique, 0x100000ba, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ba, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x53b378 | (unique, 0xef00, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c2, 8) | inferred |
| 59 | 0x53b378 | (unique, 0x100000ca, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ca, 8) | (register, 0x4010, 8) | inferred |
| 60 | 0x53b378 | (unique, 0x1a2300, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d2, 8) | inferred |
| 61 | 0x53b37c | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (const, 0x14, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x14, 8) | exact |
| 62 | 0x53b37c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x53b37c | (unique, 0x100000da, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000da, 8) | (register, 0x4010, 8) | inferred |
| 64 | 0x53b37c | (unique, 0xc000, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8) | inferred |
| 65 | 0x53b380 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x53b384 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x53b388 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x53b38c | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0xc, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0xc, 8) | exact |
| 69 | 0x53b38c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 70 | 0x53b38c | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (const, 0x10, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x10, 8) | exact |
| 71 | 0x53b38c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 72 | 0x53b38c | (unique, 0x100000ea, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ea, 8) | (register, 0x4010, 8) | inferred |
| 73 | 0x53b38c | (unique, 0xef00, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f2, 8) | inferred |
| 74 | 0x53b38c | (unique, 0x100000fa, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000fa, 8) | (register, 0x4010, 8) | inferred |
| 75 | 0x53b38c | (unique, 0x282500, 8) = cast((unique, 0x10000102, 8)) | (unique, 0x282500, 8) | (unique, 0x10000102, 8) | inferred |
| 76 | 0x53b390 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x14, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x14, 8) | exact |
| 77 | 0x53b390 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x53b390 | (unique, 0x1000010a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000010a, 8) | (register, 0x4010, 8) | inferred |
| 79 | 0x53b390 | (unique, 0xc000, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8) | inferred |
| 80 | 0x53b3a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53b2c0\n0x53b2e8"]
    BB1["Block 1\n0x53b2e8\n0x53b2e8"]
    BB2["Block 2\n0x53b2ec\n0x53b334"]
    BB3["Block 3\n0x53b338\n0x53b340"]
    BB4["Block 4\n0x53b344\n0x53b350"]
    BB5["Block 5\n0x53b354\n0x53b390"]
    BB6["Block 6\n0x53b394\n0x53b3a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b2c0 | 0x53b2e8 | 0 | 2 |
| 1 | 0x53b2e8 | 0x53b2e8 | 1 | 1 |
| 2 | 0x53b2ec | 0x53b334 | 2 | 2 |
| 3 | 0x53b338 | 0x53b340 | 1 | 1 |
| 4 | 0x53b344 | 0x53b350 | 2 | 2 |
| 5 | 0x53b354 | 0x53b390 | 1 | 1 |
| 6 | 0x53b394 | 0x53b3a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53b2c0\n0x53b337"]
    BB1["Block 1\n0x53b338\n0x53b343"]
    BB2["Block 2\n0x53b344\n0x53b353"]
    BB3["Block 3\n0x53b354\n0x53b393"]
    BB4["Block 4\n0x53b394\n0x53b3a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b2c0 | 0x53b337 | 30 |
| 1 | 0x53b338 | 0x53b343 | 3 |
| 2 | 0x53b344 | 0x53b353 | 4 |
| 3 | 0x53b354 | 0x53b393 | 16 |
| 4 | 0x53b394 | 0x53b3a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |
| parameter | this | FxInfoAttractPt_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    RwV3dLength_callee["RwV3dLength"]
    GetValue -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b2f4` | No | Yes | GetVal |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53b328` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53b340` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873788` | — | — | INDIRECTION | No | Yes |
| `0x8bc700` | — | — | DATA | No | Yes |
| `0x92c660` | — | — | DATA | No | Yes |

## Class Context: `FxInfoAttractPt_c`

```mermaid
classDiagram
    class FxInfoAttractPt_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoAttractPt_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoAttractPt_c()
        virtual ~FxInfoAttractPt_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c638`
