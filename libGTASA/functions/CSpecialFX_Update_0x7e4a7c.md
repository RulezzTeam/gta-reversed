# Function: `Update`

> **Qualified Name:** `CSpecialFX::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4a7c` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7e4a7c` .. `0x7e4b47` |

## Function Metadata

**Comment:**

specialfx.cpp:769
DWARF DIE: 128f407
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4a7c
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x7e4b48 | CMotionBlurStreaks
 * CALLEE: Update @ 0x7e4d78 | CCheckpoints
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: long | long
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* specialfx.cpp:769
   DWARF DIE: 128f407
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSpecialFX::Update(void)

{
  uint32 uVar1;
  long lVar2;
  C3dMarker *this;
  
  CMotionBlurStreaks::Update();
  uVar1 = CTimer::m_snTimeInMilliseconds;
  lVar2 = 0;
  do {
                    /* Begin: inline void Update(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline void Update(CBulletTrace * this)
                       Unresolved local var: UInt32 TimeOnTheGo@[???] */
    if (((&CBulletTraces::aTraces[0].bIsUsed)[lVar2] != false) &&
       (*(uint *)((long)&CBulletTraces::aTraces[0].LifeTime + lVar2) <=
        uVar1 - *(int *)((long)&CBulletTraces::aTraces[0].TimeCreated + lVar2))) {
      (&CBulletTraces::aTraces[0].bIsUsed)[lVar2] = false;
    }
    lVar2 = lVar2 + 0x2c;
  } while (lVar2 != 0x2c0);
  CCheckpoints::Update();
                    /* Begin: inline void Update(void)
                       Begin: inline float GetTimeStep(void) */
  this = C3dMarkers::m_aMarkerArray;
  lVar2 = 0x20;
  C3dMarkers::m_angleDiamond = C3dMarkers::m_angleDiamond + CTimer::ms_fTimeStep * 5.0;
  do {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: int32 i@[???] */
    if (this->m_bIsUsed != false) {
      CMatrix::UpdateRW(&this->m_mat);
      RwFrameUpdateObjects(this->m_pRwObject->parent);
      this->m_bIsActive = true;
    }
    lVar2 = lVar2 + -1;
    this = this + 1;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e4a8c` | **CALL** | `` | `(ram, 0x7e4b48, 8)` | Direct function call |
| 1 | `0x7e4a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e4a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7e4a8c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e4a8c` | **COPY** | `(unique, 0x1000016b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x7e4a9c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7e4aa8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e4aa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e4aa8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e4aa8` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e4aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7e4aac` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e4aac` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000003b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e4aac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7e4ab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7e4ab0` | **CBRANCH** | `` | `(ram, 0x7e4ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e4ab4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x7e4ab4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x7e4ab4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e4ab4` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e4ab4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000005b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e4ab4` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (register, 0x4040, 8)` | Integer addition |
| 22 | `0x7e4ab4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000006b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e4ab4` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (register, 0x4040, 8)` | Integer addition |
| 24 | `0x7e4ab4` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 25 | `0x7e4ab4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 26 | `0x7e4ab4` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 27 | `0x7e4ab4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 28 | `0x7e4ab8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000016b, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 29 | `0x7e4abc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x7e4ac0` | **CBRANCH** | `` | `(ram, 0x7e4ac8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7e4ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x7e4ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e4ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e4ac4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e4ac4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e4ac4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000004b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e4ac4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7e4ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Integer addition |
| 39 | `0x7e4ac8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e4ac8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7e4ac8` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7e4acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2c0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x7e4ad0` | **CBRANCH** | `` | `(ram, 0x7e4aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e4ad4` | **CALL** | `` | `(ram, 0x7e4d78, 8)` | Direct function call |
| 45 | `0x7e4ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e4ad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7e4ad4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7e4af8` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e4afc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 50 | `0x7e4b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 51 | `0x7e4b04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdfd268, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x7e4b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 53 | `0x7e4b0c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7e4b0c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7e4b0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7e4b0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7e4b0c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(register, 0x5000, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7e4b0c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e4b10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x7e4b10` | **CBRANCH** | `` | `(ram, 0x7e4b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7e4b18` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 62 | `0x7e4b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e4b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e4b18` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e4b18` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7e4b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7e4b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7e4b20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7e4b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7e4b24` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x7e4b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e4b24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e4b24` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e4b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x1, 1)` | Store value to memory address |
| 75 | `0x7e4b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e4b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e4b28` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e4b28` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4098, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7e4b2c` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 80 | `0x7e4b2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7e4b2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7e4b2c` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7e4b30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7e4b34` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x7e4b34` | **CBRANCH** | `` | `(ram, 0x7e4b0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7e4b44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x7e4b44` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 88 | `0x7e4b44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 89 | `0x7e4b44` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 74 | 304 | 230 |
| lVar2 | (register, 0x4040, 8) | ? | — | 74 | 554 | 480 |
| lVar2 | (register, 0x4040, 8) | ? | — | 28 | 304 | 276 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 141 | 350 | 209 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 118 | 350 | 232 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 141 | 350 | 209 |
| this | (unique, 0x23700, 8) | ? | — | 349 | 559 | 210 |
| this | (register, 0x4098, 8) | ? | — | 349 | 565 | 216 |
| this | (register, 0x4098, 8) | ? | — | 117 | 349 | 232 |
| uVar1 | (unique, 0x1000016b, 4) | ? | — | 54 | 560 | 506 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x7e4aa8 | PTRADD@0x7e4aac, INT_ADD@0x7e4ab4, INT_ADD@0x7e4ab4, PTRADD@0x7e4ac4, INT_ADD@0x7e4ac8 |
| lVar2 | (register, 0x40a0, 8) | 0x7e4b0c | INT_ADD@0x7e4b2c |
| this | (register, 0x4098, 8) | 0x7e4b0c | PTRSUB@0x7e4b0c, PTRSUB@0x7e4b18, PTRSUB@0x7e4b1c, PTRSUB@0x7e4b28, PTRADD@0x7e4b30 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4a7c | — |
| block_1 | BlockNode | B1 | 0x7e4aa8 | — |
| block_2 | BlockNode | B2 | 0x7e4ab4 | — |
| block_3 | BlockNode | B3 | 0x7e4ac4 | — |
| block_4 | BlockNode | B4 | 0x7e4ac8 | — |
| block_5 | BlockNode | B5 | 0x7e4ad4 | — |
| block_6 | BlockNode | B6 | 0x7e4b0c | — |
| block_7 | BlockNode | B7 | 0x7e4b14 | — |
| block_8 | BlockNode | B8 | 0x7e4b2c | — |
| block_9 | BlockNode | B9 | 0x7e4b38 | — |
| stmt_0 | StmtNode | call | 0x7e4a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e4b48, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4a8c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4a8c | 2 |
| expr_5 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e4a8c | 3 |
| expr_7 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e4a8c | 4 |
| expr_9 | ExprNode | (unique, 0x1000016b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4a9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4aa8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e4aa8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e4aa8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4aa8 | 9 |
| expr_19 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7e4aac | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e4aac | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e4aac | 12 |
| expr_25 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000003b, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e4aac | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7e4ab0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7e4ab0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e4ac8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7e4ab4 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7e4ab4 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4ab4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4ab4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000005b, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4ab4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e4ab4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000006b, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e4ab4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e4ab4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000103, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e4ab4 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000177, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4ab4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4ab4 | 27 |
| expr_55 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000187, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4ab8 | 28 |
| expr_57 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000016b, 4), (unique, 0x47c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4abc | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (unique, 0x79a00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7e4ac0 | 30 |
| expr_61 | ExprNode | None (ram, 0x7e4ac8, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | store | 0x7e4ac4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4ac4 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e4ac4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4ac4 | 34 |
| expr_69 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4ac4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000004b, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4ac4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x7e4ac8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e4ac8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4ac8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4ac8 | 41 |
| expr_83 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4acc | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x2c0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7e4ad0 | 43 |
| expr_87 | ExprNode | None (ram, 0x7e4aa8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x7e4ad4 | 44 |
| expr_89 | ExprNode | None (ram, 0x7e4d78, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e4ad4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e4ad4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e4ad4 | 47 |
| expr_95 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e4af8 | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e4afc | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e4b04 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x40a00000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4b04 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0xdfd268, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7e4b0c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e4b0c | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e4b0c | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e4b0c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4b0c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e4b0c | 57 |
| expr_115 | ExprNode | (ram, 0xdfd268, 4) (register, 0x5000, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4b0c | 58 |
| expr_117 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4098, 8), (const, 0x62, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e4b10 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x7e4b10 | 60 |
| expr_121 | ExprNode | None (ram, 0x7e4b2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | call | 0x7e4b18 | 61 |
| expr_123 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e4b18 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4b18 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x83, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e4b18 | 64 |
| expr_129 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x83, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e4b18 | 65 |
| expr_131 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7e4b1c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e4b1c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7e4b20 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e4b20 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x7e4b24 | 70 |
| expr_141 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e4b24 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e4b24 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e4b24 | 73 |
| expr_147 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | store | 0x7e4b28 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e4b28 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e4b28 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e4b28 | 77 |
| expr_155 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e4b28 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4098, 8), (const, 0x63, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e4b2c | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e4b2c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e4b2c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e4b2c | 82 |
| expr_165 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e4b30 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e4b34 | 84 |
| expr_169 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7e4b34 | 85 |
| expr_171 | ExprNode | None (ram, 0x7e4b0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_172 | StmtNode | return | 0x7e4b44 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e4b44 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e4b44 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e4b44 | 89 |
| expr_179 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e4a8c | (ram, 0x7e4b48, 8)() |  | (ram, 0x7e4b48, 8) | inferred |
| 1 | 0x7e4a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17, 4) | inferred |
| 2 | 0x7e4a8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17, 4) | inferred |
| 3 | 0x7e4a8c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x17, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x17, 4) | inferred |
| 4 | 0x7e4a8c | (unique, 0x1000016b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000016b, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x7e4a9c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x7e4aa8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7e4aa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 8 | 0x7e4aa8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 9 | 0x7e4aa8 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 10 | 0x7e4aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7e4aac | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 12 | 0x7e4aac | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x18, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000003b, 8), (const, 0x18, 8) | inferred |
| 13 | 0x7e4aac | (unique, 0xbc00, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x7e4ab0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7e4ab0 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4ac8, 1) |  | (ram, 0x7e4ac8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7e4ab4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x7e4ab4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x7e4ab4 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 19 | 0x7e4ab4 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 20 | 0x7e4ab4 | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x1c, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000005b, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x7e4ab4 | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (register, 0x4040, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (register, 0x4040, 8) | exact |
| 22 | 0x7e4ab4 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x20, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000006b, 8), (const, 0x20, 8) | inferred |
| 23 | 0x7e4ab4 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (register, 0x4040, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (register, 0x4040, 8) | exact |
| 24 | 0x7e4ab4 | (unique, 0x1000016f, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000103, 8) | inferred |
| 25 | 0x7e4ab4 | (unique, 0xef00, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xef00, 8) | (unique, 0x10000177, 8) | inferred |
| 26 | 0x7e4ab4 | (unique, 0x1000017f, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000011b, 8) | inferred |
| 27 | 0x7e4ab4 | (unique, 0x47f00, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000187, 8) | inferred |
| 28 | 0x7e4ab8 | (unique, 0x79a00, 4) = (unique, 0x1000016b, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000016b, 4), (unique, 0x47c00, 4) | exact |
| 29 | 0x7e4abc | (register, 0x105, 1) = int_lessequal((unique, 0x48000, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (unique, 0x79a00, 4) | inferred |
| 30 | 0x7e4ac0 | if ((register, 0x105, 1)) goto (ram, 0x7e4ac8, 1) |  | (ram, 0x7e4ac8, 1), (register, 0x105, 1) | inferred |
| 31 | 0x7e4ac4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x7e4ac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 33 | 0x7e4ac4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 34 | 0x7e4ac4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x46, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x46, 4) | inferred |
| 35 | 0x7e4ac4 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 36 | 0x7e4ac4 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x18, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000004b, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7e4ac4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x7e4ac8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2c, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | exact |
| 39 | 0x7e4ac8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x7e4ac8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 41 | 0x7e4ac8 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 42 | 0x7e4acc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x2c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x2c0, 8) | inferred |
| 43 | 0x7e4ad0 | if ((register, 0x108, 1)) goto (ram, 0x7e4aa8, 1) |  | (ram, 0x7e4aa8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7e4ad4 | (ram, 0x7e4d78, 8)() |  | (ram, 0x7e4d78, 8) | inferred |
| 45 | 0x7e4ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 46 | 0x7e4ad4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 47 | 0x7e4ad4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x5b, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x5b, 4) | inferred |
| 48 | 0x7e4af8 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 49 | 0x7e4afc | (register, 0x40a0, 8) = copy((const, 0x20, 8)) | (register, 0x40a0, 8) | (const, 0x20, 8) | inferred |
| 50 | 0x7e4b04 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x40a00000, 4) | inferred |
| 51 | 0x7e4b04 | (register, 0x5000, 4) = float_add((ram, 0xdfd268, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdfd268, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x7e4b0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 53 | 0x7e4b0c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x7e4b0c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 55 | 0x7e4b0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x7e4b0c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 57 | 0x7e4b0c | (ram, 0xdfd268, 4) = phi((register, 0x5000, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (register, 0x5000, 4), (ram, 0xdfd268, 4) | inferred |
| 58 | 0x7e4b0c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4098, 8), (const, 0x62, 8)) | (unique, 0x100000a3, 8) | (register, 0x4098, 8), (const, 0x62, 8) | inferred |
| 59 | 0x7e4b10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x7e4b10 | if ((unique, 0x31500, 1)) goto (ram, 0x7e4b2c, 1) |  | (ram, 0x7e4b2c, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x7e4b18 | (ram, 0x326b30, 8)((unique, 0x1000018f, 8)) |  | (ram, 0x326b30, 8), (unique, 0x1000018f, 8) | inferred |
| 62 | 0x7e4b18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 63 | 0x7e4b18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x83, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x83, 4) | inferred |
| 64 | 0x7e4b18 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x83, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x83, 4) | inferred |
| 65 | 0x7e4b18 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000018f, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7e4b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7e4b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 68 | 0x7e4b20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7e4b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x7e4b24 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7e4b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 72 | 0x7e4b24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x89, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x89, 4) | inferred |
| 73 | 0x7e4b24 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x89, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x89, 4) | inferred |
| 74 | 0x7e4b28 | *((unique, 0x100000c3, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x1, 1) | exact |
| 75 | 0x7e4b28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 76 | 0x7e4b28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c, 4) | inferred |
| 77 | 0x7e4b28 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x8c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x8c, 4) | inferred |
| 78 | 0x7e4b28 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4098, 8), (const, 0x63, 8)) | (unique, 0x100000c3, 8) | (register, 0x4098, 8), (const, 0x63, 8) | inferred |
| 79 | 0x7e4b2c | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 80 | 0x7e4b2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 81 | 0x7e4b2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 82 | 0x7e4b2c | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 83 | 0x7e4b30 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 84 | 0x7e4b34 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7e4b34 | if ((unique, 0x31400, 1)) goto (ram, 0x7e4b0c, 1) |  | (ram, 0x7e4b0c, 1), (unique, 0x31400, 1) | inferred |
| 86 | 0x7e4b44 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x7e4b44 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 88 | 0x7e4b44 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 89 | 0x7e4b44 | (ram, 0xdfd268, 4) = copy((ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4a7c\n0x7e4aa4"]
    BB1["Block 1\n0x7e4aa8\n0x7e4ab0"]
    BB2["Block 2\n0x7e4ab4\n0x7e4ac0"]
    BB3["Block 3\n0x7e4ac4\n0x7e4ac4"]
    BB4["Block 4\n0x7e4ac8\n0x7e4ad0"]
    BB5["Block 5\n0x7e4ad4\n0x7e4b08"]
    BB6["Block 6\n0x7e4b0c\n0x7e4b10"]
    BB7["Block 7\n0x7e4b14\n0x7e4b28"]
    BB8["Block 8\n0x7e4b2c\n0x7e4b34"]
    BB9["Block 9\n0x7e4b38\n0x7e4b44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4a7c | 0x7e4aa4 | 0 | 1 |
| 1 | 0x7e4aa8 | 0x7e4ab0 | 2 | 2 |
| 2 | 0x7e4ab4 | 0x7e4ac0 | 1 | 2 |
| 3 | 0x7e4ac4 | 0x7e4ac4 | 1 | 1 |
| 4 | 0x7e4ac8 | 0x7e4ad0 | 3 | 2 |
| 5 | 0x7e4ad4 | 0x7e4b08 | 1 | 1 |
| 6 | 0x7e4b0c | 0x7e4b10 | 2 | 2 |
| 7 | 0x7e4b14 | 0x7e4b28 | 1 | 1 |
| 8 | 0x7e4b2c | 0x7e4b34 | 2 | 2 |
| 9 | 0x7e4b38 | 0x7e4b44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4a7c\n0x7e4aa7"]
    BB1["Block 1\n0x7e4aa8\n0x7e4ab3"]
    BB2["Block 2\n0x7e4ab4\n0x7e4ac3"]
    BB3["Block 3\n0x7e4ac4\n0x7e4ac7"]
    BB4["Block 4\n0x7e4ac8\n0x7e4ad3"]
    BB5["Block 5\n0x7e4ad4\n0x7e4b0b"]
    BB6["Block 6\n0x7e4b0c\n0x7e4b13"]
    BB7["Block 7\n0x7e4b14\n0x7e4b2b"]
    BB8["Block 8\n0x7e4b2c\n0x7e4b37"]
    BB9["Block 9\n0x7e4b38\n0x7e4b47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4a7c | 0x7e4aa7 | 11 |
| 1 | 0x7e4aa8 | 0x7e4ab3 | 3 |
| 2 | 0x7e4ab4 | 0x7e4ac3 | 4 |
| 3 | 0x7e4ac4 | 0x7e4ac7 | 1 |
| 4 | 0x7e4ac8 | 0x7e4ad3 | 3 |
| 5 | 0x7e4ad4 | 0x7e4b0b | 14 |
| 6 | 0x7e4b0c | 0x7e4b13 | 2 |
| 7 | 0x7e4b14 | 0x7e4b2b | 6 |
| 8 | 0x7e4b2c | 0x7e4b37 | 3 |
| 9 | 0x7e4b38 | 0x7e4b47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e4b48, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x7e4d78, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    UpdateRW_callee["UpdateRW"]
    Update -->|"call"| UpdateRW_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Update -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CSpecialFX` | `0x31d3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CMotionBlurStreaks` | `0x7e4b48` | `0x7e4a8c` | No | No |  |
| `Update` | `CCheckpoints` | `0x7e4d78` | `0x7e4ad4` | No | No |  |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e4b18` | No | Yes | UpdateRW |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7e4b24` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa90` | — | — | DATA | No | Yes |
| `0x31d3cc` | CSpecialFX::Update | CSpecialFX | COMPUTED_CALL | Yes | Yes |
| `0x886bd0` | — | — | INDIRECTION | No | Yes |
| `0x90c2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CSpecialFX::Update | CSpecialFX | WRITE | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

