# Function: `TransformRadarPointToScreenSpace`

> **Qualified Name:** `CRadar::TransformRadarPointToScreenSpace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624a30` |
| **Signature** | `void TransformRadarPointToScreenSpace(CVector2D * screenPt, CVector2D * radarPt)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x624a30` .. `0x624acf` |

## Function Metadata

**Comment:**

Radar.cpp:1890
DWARF DIE: b29145
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624a30
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void TransformRadarPointToScreenSpace(CVector2D * screenPt, CVector2D * radarPt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidget * | CWidget
 * TYPE: CVector2D * | CVector2D
 */

/* Radar.cpp:1890
   DWARF DIE: b29145
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRadar::TransformRadarPointToScreenSpace(CVector2D *screenPt,CVector2D *radarPt)

{
  CWidget *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pCVar1 = CTouchInterface::m_pWidgets[0xa1];
  if (gMobileMenu.DisplayingMap) {
    screenPt->x = gMobileMenu.MAP_OFFSET_X + gMobileMenu.NEW_MAP_SCALE * radarPt->x;
    fVar3 = radarPt->y * gMobileMenu.NEW_MAP_SCALE;
    fVar2 = gMobileMenu.MAP_OFFSET_Y;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xa1] == (CWidget *)0x0) {
      return;
    }
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
    fVar2 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left;
    fVar3 = (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Width(CRect * this) */
    screenPt->x = radarPt->x * ABS(fVar3 - fVar2) * 0.5 + (fVar2 + fVar3) * 0.5;
                    /* Begin: inline CRect GetScreenRect(CWidget * this) */
    fVar3 = (pCVar1->m_RectScreen).top;
    fVar4 = (pCVar1->m_RectScreen).bottom;
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline float Height(CRect * this) */
    fVar2 = (fVar3 + fVar4) * 0.5;
    fVar3 = radarPt->y * ABS(fVar3 - fVar4) * 0.5;
  }
  screenPt->y = fVar2 - fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624a30` | **COPY** | `(unique, 0x10000090, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 1 | `0x624a3c` | **CBRANCH** | `` | `(ram, 0x624a64, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x624a44` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 3 | `0x624a44` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x624a48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x9be7f8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5 | `0x624a48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9be7fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6 | `0x624a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x624a4c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x624a4c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x624a4c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x624a4c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x624a4c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x624a4c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x624a50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x624a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x624a5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x9be7f8, 4)` | Floating-point multiplication |
| 16 | `0x624a60` | **BRANCH** | `` | `(ram, 0x624ac4, 1)` | Unconditional jump to target address |
| 17 | `0x624a60` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 18 | `0x624a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x624a70` | **CBRANCH** | `` | `(ram, 0x624acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x624a74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 21 | `0x624a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x624a74` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x624a78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x624a78` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x624a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x624a7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 27 | `0x624a7c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x624a84` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 29 | `0x624a88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x624a8c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 31 | `0x624a90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x624a94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 33 | `0x624a98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 34 | `0x624a98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x624a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x624a9c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x624a9c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x624a9c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x624a9c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x624a9c` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x624a9c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x624aa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x624aa0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000090, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x624aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x624aa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x624aa4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000090, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x624aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x624aa8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x624aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x624aac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 51 | `0x624ab0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 52 | `0x624ab4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 53 | `0x624ab8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x624abc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x624ac0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 56 | `0x624ac4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 57 | `0x624ac4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000098, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x624ac4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x624ac4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x624ac4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x624ac4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x624ac4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x624ac4` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x624ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x624ac8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x624ac8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x624ac8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x624ac8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x624ac8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x624ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x624acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x624acc` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 73 | `0x624acc` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 74 | `0x624acc` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 75 | `0x624acc` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 76 | `0x624acc` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 77 | `0x624acc` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 78 | `0x624acc` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 79 | `0x624acc` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 80 | `0x624acc` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 81 | `0x624acc` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 82 | `0x624acc` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 83 | `0x624acc` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 84 | `0x624acc` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 85 | `0x624acc` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 86 | `0x624acc` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 87 | `0x624acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 129 | 145 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 123 | 145 | 22 |
| fVar3 | (register, 0x5020, 4) | ? | — | 77 | 98 | 21 |
| fVar3 | (register, 0x5020, 4) | ? | — | 54 | 197 | 143 |
| fVar3 | (register, 0x5020, 4) | ? | — | 48 | 197 | 149 |
| fVar3 | (register, 0x5020, 4) | ? | — | 165 | 197 | 32 |
| fVar2 | (unique, 0x10000098, 4) | ? | — | 187 | 297 | 110 |
| fVar2 | (register, 0x5000, 4) | ? | — | 54 | 187 | 133 |
| fVar2 | (register, 0x5000, 4) | ? | — | 160 | 187 | 27 |
| fVar2 | (register, 0x5000, 4) | ? | — | 71 | 98 | 27 |
| pCVar1 | (unique, 0x10000090, 8) | ? | — | 287 | 296 | 9 |
| radarPt | (register, 0x4008, 8) | ? | — | 278 | 291 | 13 |
| screenPt | (register, 0x4000, 8) | ? | — | 279 | 292 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radarPt | CVector2D * | 1 |
| screenPt | CVector2D * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | 0x624ac4 | FLOAT_SUB@0x624ac4 |
| fVar2 | (register, 0x5000, 4) | 0x624ac4 | FLOAT_SUB@0x624ac4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624a30 | — |
| block_1 | BlockNode | B1 | 0x624a64 | — |
| block_2 | BlockNode | B2 | 0x624acc | — |
| block_3 | BlockNode | B3 | 0x624a74 | — |
| block_4 | BlockNode | B4 | 0x624a40 | — |
| block_5 | BlockNode | B5 | 0x624ac4 | — |
| stmt_0 | StmtNode | assignment | 0x624a30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x624a3c | 1 |
| expr_3 | ExprNode | None (ram, 0x624a64, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_4 | StmtNode | load | 0x624a44 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x624a44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x624a48 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (ram, 0x9be7f8, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x624a48 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | — | — |
| stmt_12 | StmtNode | store | 0x624a4c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x624a4c | 7 |
| expr_15 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x624a4c | 8 |
| expr_17 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x624a4c | 9 |
| expr_19 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x624a4c | 10 |
| expr_21 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x624a4c | 11 |
| expr_23 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x624a4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x624a50 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x624a50 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x624a5c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x624a60 | 16 |
| expr_33 | ExprNode | None (ram, 0x624ac4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x624a60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000098, 4) (ram, 0x9be800, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x624a70 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x624a70 | 19 |
| expr_39 | ExprNode | None (ram, 0x624acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x624a74 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x624a74 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x624a74 | 22 |
| expr_45 | ExprNode | (unique, 0x10000020, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x624a78 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x624a78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000028, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x624a78 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x624a7c | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x624a7c | 27 |
| expr_55 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x624a84 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x624a88 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x624a8c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x624a90 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x624a94 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x624a98 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x624a98 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | store | 0x624a9c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x624a9c | 36 |
| expr_73 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x624a9c | 37 |
| expr_75 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x624a9c | 38 |
| expr_77 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x624a9c | 39 |
| expr_79 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x624a9c | 40 |
| expr_81 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x79, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x624a9c | 41 |
| expr_83 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x624aa0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x624aa0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000090, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x624aa0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x624aa4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x624aa4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000090, 8), (const, 0x2c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x624aa4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | load | 0x624aa8 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x624aa8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x624aac | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x624ab0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x624ab4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x624ab8 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x624abc | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x624ac0 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x624ac4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x624ac4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x10000098, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x624ac4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x624ac4 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x624ac4 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x624ac4 | 61 |
| expr_123 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x624ac4 | 62 |
| expr_125 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x624ac4 | 63 |
| expr_127 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_128 | StmtNode | store | 0x624ac8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x624ac8 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x3c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x624ac8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x3c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x624ac8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x3c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x624ac8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x3c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x624ac8 | 69 |
| expr_139 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x3c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x624ac8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | return | 0x624acc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x624acc | 72 |
| expr_145 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x624acc | 73 |
| expr_147 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x624acc | 74 |
| expr_149 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x624acc | 75 |
| expr_151 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x624acc | 76 |
| expr_153 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x624acc | 77 |
| expr_155 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x624acc | 78 |
| expr_157 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x624acc | 79 |
| expr_159 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x624acc | 80 |
| expr_161 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x624acc | 81 |
| expr_163 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x624acc | 82 |
| expr_165 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x624acc | 83 |
| expr_167 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x624acc | 84 |
| expr_169 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x624acc | 85 |
| expr_171 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x624acc | 86 |
| expr_173 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_174 | StmtNode | return | 0x624acc | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624a30 | (unique, 0x10000090, 8) = copy((ram, 0x9d2518, 8)) | (unique, 0x10000090, 8) | (ram, 0x9d2518, 8) | inferred |
| 1 | 0x624a3c | if ((ram, 0x9be80c, 1)) goto (ram, 0x624a64, 1) |  | (ram, 0x624a64, 1), (ram, 0x9be80c, 1) | inferred |
| 2 | 0x624a44 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 3 | 0x624a44 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x624a48 | (unique, 0x176400, 4) = float_mult((ram, 0x9be7f8, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0x9be7f8, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x624a48 | (register, 0x5000, 4) = float_add((ram, 0x9be7fc, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0x9be7fc, 4), (unique, 0x176400, 4) | inferred |
| 6 | 0x624a4c | *((unique, 0x10000008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5000, 4) | exact |
| 7 | 0x624a4c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1d, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x624a4c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1d, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1d, 4) | inferred |
| 9 | 0x624a4c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1d, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x624a4c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1d, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1d, 4) | inferred |
| 11 | 0x624a4c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1d, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1d, 4) | inferred |
| 12 | 0x624a4c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x624a50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x624a50 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 15 | 0x624a5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x9be7f8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x9be7f8, 4) | inferred |
| 16 | 0x624a60 | branch((ram, 0x624ac4, 1)) |  | (ram, 0x624ac4, 1) | inferred |
| 17 | 0x624a60 | (unique, 0x10000098, 4) = copy((ram, 0x9be800, 4)) | (unique, 0x10000098, 4) | (ram, 0x9be800, 4) | inferred |
| 18 | 0x624a70 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 19 | 0x624a70 | if ((unique, 0x31600, 1)) goto (ram, 0x624acc, 1) |  | (ram, 0x624acc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x624a74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 21 | 0x624a74 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x624a74 | (unique, 0x10000020, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x624a78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x624a78 | (unique, 0x10000028, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x10000028, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x624a78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 26 | 0x624a7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 27 | 0x624a7c | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x624a84 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x624a88 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x624a8c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x624a90 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x624a94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 33 | 0x624a98 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 34 | 0x624a98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x624a9c | *((unique, 0x10000040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x5000, 4) | exact |
| 36 | 0x624a9c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x79, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x79, 4) | inferred |
| 37 | 0x624a9c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x79, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x79, 4) | inferred |
| 38 | 0x624a9c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x79, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x79, 4) | inferred |
| 39 | 0x624a9c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x79, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x79, 4) | inferred |
| 40 | 0x624a9c | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x79, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x79, 4) | inferred |
| 41 | 0x624a9c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x624aa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x624aa0 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x2c, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000090, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x624aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x4, 8) | inferred |
| 45 | 0x624aa4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x624aa4 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x2c, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000090, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x624aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000058, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0xc, 8) | inferred |
| 48 | 0x624aa8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x624aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 50 | 0x624aac | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x624ab0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x624ab4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x624ab8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x624abc | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x624ac0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 56 | 0x624ac4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x624ac4 | (register, 0x5000, 4) = phi((unique, 0x10000098, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000098, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x624ac4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x624ac4 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 60 | 0x624ac4 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 61 | 0x624ac4 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 62 | 0x624ac4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 63 | 0x624ac4 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 64 | 0x624ac8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x624ac8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x3c, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x3c, 4) | inferred |
| 66 | 0x624ac8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x3c, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x3c, 4) | inferred |
| 67 | 0x624ac8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x3c, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x3c, 4) | inferred |
| 68 | 0x624ac8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x3c, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x3c, 4) | inferred |
| 69 | 0x624ac8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x3c, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x3c, 4) | inferred |
| 70 | 0x624ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 71 | 0x624acc | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x624acc | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 73 | 0x624acc | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 74 | 0x624acc | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 75 | 0x624acc | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 76 | 0x624acc | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 77 | 0x624acc | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 78 | 0x624acc | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 79 | 0x624acc | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 80 | 0x624acc | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 81 | 0x624acc | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 82 | 0x624acc | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 83 | 0x624acc | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 84 | 0x624acc | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 85 | 0x624acc | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 86 | 0x624acc | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 87 | 0x624acc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x624a30\n0x624a3c"]
    BB1["Block 1\n0x624a64\n0x624a70"]
    BB2["Block 2\n0x624acc\n0x624acc"]
    BB3["Block 3\n0x624a74\n0x624ac0"]
    BB4["Block 4\n0x624a40\n0x624a60"]
    BB5["Block 5\n0x624ac4\n0x624acc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624a30 | 0x624a3c | 0 | 2 |
| 1 | 0x624a64 | 0x624a70 | 1 | 2 |
| 2 | 0x624acc | 0x624acc | 1 | 0 |
| 3 | 0x624a74 | 0x624ac0 | 1 | 1 |
| 4 | 0x624a40 | 0x624a60 | 1 | 1 |
| 5 | 0x624ac4 | 0x624acc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x624a30\n0x624a3f"]
    BB1["Block 1\n0x624a40\n0x624a63"]
    BB2["Block 2\n0x624a64\n0x624a73"]
    BB3["Block 3\n0x624a74\n0x624ac3"]
    BB4["Block 4\n0x624ac4\n0x624acb"]
    BB5["Block 5\n0x624acc\n0x624acf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624a30 | 0x624a3f | 4 |
| 1 | 0x624a40 | 0x624a63 | 9 |
| 2 | 0x624a64 | 0x624a73 | 4 |
| 3 | 0x624a74 | 0x624ac3 | 20 |
| 4 | 0x624ac4 | 0x624acb | 2 |
| 5 | 0x624acc | 0x624acf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radarPt | CVector2D * |
| parameter | screenPt | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformRadarPointToScreenSpace["TransformRadarPointToScreenSpace"]
    TransformRadarPointToScreenSpace_caller["TransformRadarPointToScreenSpace"]
    TransformRadarPointToScreenSpace_caller --> TransformRadarPointToScreenSpace
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransformRadarPointToScreenSpace` | `CRadar` | `0x32bf00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947030` | — | — | DATA | No | Yes |
| `0x32bf0c` | CRadar::TransformRadarPointToScreenSpace | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a3d8` | — | — | INDIRECTION | No | Yes |
| `0x8d76b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CRadar::TransformRadarPointToScreenSpace | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

