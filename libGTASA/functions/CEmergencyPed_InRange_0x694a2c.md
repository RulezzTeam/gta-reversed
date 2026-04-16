# Function: `InRange`

> **Qualified Name:** `CEmergencyPed::InRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694a2c` |
| **Signature** | `bool InRange(CEmergencyPed * this, CPed * pInjuredPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEmergencyPed` |
| **Class** | `CEmergencyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x694a2c` .. `0x694aa3` |

## Function Metadata

**Comment:**

EmergencyPed.cpp:81
DWARF DIE: d2cb25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InRange(CEmergencyPed * this, CPed * pInjuredPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694a2c
 * Qualified namespace: CEmergencyPed
 * Class / struct (namespace): CEmergencyPed
 * Signature: bool InRange(CEmergencyPed * this, CPed * pInjuredPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEmergencyPed * | CEmergencyPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EmergencyPed.cpp:81
   DWARF DIE: d2cb25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InRange(CEmergencyPed * this, CPed * pInjuredPed) */

bool __thiscall CEmergencyPed::InRange(CEmergencyPed *this,CPed *pInjuredPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CVehicle *pCVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  
                    /* Unresolved local var: CVector vecToAmbulance@[???] */
  pCVar3 = (this->super_CPed).m_pMyVehicle;
  if (pCVar3 != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pInjuredPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    pCVar2 = &(pInjuredPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar8 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar7 = (float)uVar8 - (float)uVar10;
    fVar9 = (float)((ulong)uVar8 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    if (30.0 < SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar9 * fVar9)) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x694a2c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x694a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x694a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x694a30` | **CBRANCH** | `` | `(ram, 0x694a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x694a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x694a34` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694a34` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x694a34` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x694a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x694a38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x694a38` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x694a38` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x694a38` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x694a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x694a3c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x694a3c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x694a3c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x694a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x694a40` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x694a40` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x694a40` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x694a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x694a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x694a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x694a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x694a4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c3, 8), (unique, 0x100001cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x694a4c` | **COPY** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x694a4c` | **COPY** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001d3, 8)` | Direct copy/assignment of a value |
| 29 | `0x694a4c` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x694a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x694a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x694a58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x694a58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b3, 8), (unique, 0x100001bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x694a58` | **COPY** | `(unique, 0x100001b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x694a58` | **COPY** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001db, 8)` | Direct copy/assignment of a value |
| 36 | `0x694a58` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x694a5c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 38 | `0x694a5c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x694a5c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x694a5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x694a5c` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 42 | `0x694a60` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 43 | `0x694a60` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x694a60` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x694a60` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x694a60` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x694a64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 48 | `0x694a64` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x694a64` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x694a64` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x694a68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 52 | `0x694a68` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x694a68` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x694a68` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x694a6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x694a6c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 57 | `0x694a6c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x694a6c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100001a3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x694a6c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x694a6c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100001ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x694a6c` | **INT_RIGHT** | `(unique, 0x100001a3, 8)` | `(unique, 0x100001f3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x694a6c` | **INT_RIGHT** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001fb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x694a6c` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 64 | `0x694a6c` | **CAST** | `(unique, 0x100001fb, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 65 | `0x694a70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x694a70` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 67 | `0x694a74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 68 | `0x694a78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x694a78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x694a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 71 | `0x694a84` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 72 | `0x694a90` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 73 | `0x694a90` | **CBRANCH** | `` | `(ram, 0x694a9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x694a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x694a98` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x694aa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x694aa0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInjuredPed | (register, 0x4008, 8) | ? | — | 251 | 255 | 4 |
| uVar10 | (register, 0x5060, 8) | ? | — | 70 | 307 | 237 |
| uVar8 | (register, 0x5020, 8) | ? | — | 65 | 306 | 241 |
| fVar9 | (register, 0x5024, 4) | ? | — | 87 | 92 | 5 |
| fVar6 | (register, 0x5000, 4) | ? | — | 96 | 101 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 86 | 91 | 5 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 5 | 257 | 252 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 7 | 258 | 251 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 157 | 264 | 107 |
| pCVar2 | (unique, 0x100001b3, 8) | ? | — | 157 | 298 | 141 |
| pCVar2 | (unique, 0x100001bb, 8) | ? | — | 157 | 299 | 142 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 253 | 252 |
| this | (register, 0x4000, 8) | ? | — | 247 | 247 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 159 | 263 | 104 |
| pCVar1 | (unique, 0x100001c3, 8) | ? | — | 159 | 300 | 141 |
| pCVar1 | (unique, 0x100001cb, 8) | ? | — | 159 | 301 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInjuredPed | CPed * | 1 |
| this | CEmergencyPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x694a58 | PTRSUB@0x694a60, PTRSUB@0x694a68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x694a4c | PTRSUB@0x694a5c, PTRSUB@0x694a64 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694a2c | — |
| block_1 | BlockNode | B1 | 0x694a34 | — |
| block_2 | BlockNode | B2 | 0x694a4c | — |
| block_3 | BlockNode | B3 | 0x694a4c | — |
| block_4 | BlockNode | B4 | 0x694a58 | — |
| block_5 | BlockNode | B5 | 0x694a58 | — |
| block_6 | BlockNode | B6 | 0x694a94 | — |
| block_7 | BlockNode | B7 | 0x694a9c | — |
| stmt_0 | StmtNode | load | 0x694a2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694a2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x694a2c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x708, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x694a30 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x694a30 | 4 |
| expr_9 | ExprNode | None (ram, 0x694a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x694a34 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694a34 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694a34 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694a34 | 8 |
| expr_17 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x694a34 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x694a38 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694a38 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x694a38 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x694a38 | 13 |
| expr_27 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x694a38 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x694a3c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x694a3c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x694a3c | 17 |
| expr_35 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x694a3c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x694a40 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x694a40 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x694a40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x694a40 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x694a44 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x694a48 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x694a4c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x694a4c | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x694a4c | 27 |
| expr_55 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x694a4c | 28 |
| expr_57 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x694a4c | 29 |
| expr_59 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x694a50 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x694a54 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x694a58 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x694a58 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x694a58 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x694a58 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001db, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x694a58 | 36 |
| expr_73 | ExprNode | (unique, 0x100001db, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x694a5c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x694a5c | 38 |
| expr_77 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x694a5c | 39 |
| expr_79 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x694a5c | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f3, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x694a5c | 41 |
| expr_83 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x694a60 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x694a60 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x694a60 | 44 |
| expr_89 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x694a60 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x694a60 | 46 |
| expr_93 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x694a64 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x694a64 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x694a64 | 49 |
| expr_99 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x694a64 | 50 |
| expr_101 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x694a68 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x694a68 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x694a68 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x694a68 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x694a6c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x694a6c | 56 |
| expr_113 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x694a6c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x694a6c | 58 |
| expr_117 | ExprNode | (register, 0x5024, 4) (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x694a6c | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x694a6c | 60 |
| expr_121 | ExprNode | (register, 0x5064, 4) (unique, 0x100001ab, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x694a6c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100001f3, 8), (const, 0x20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x694a6c | 62 |
| expr_125 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001fb, 8), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x694a6c | 63 |
| expr_127 | ExprNode | (unique, 0x100001f3, 8) (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x694a6c | 64 |
| expr_129 | ExprNode | (unique, 0x100001fb, 8) (register, 0x5060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x694a70 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x694a70 | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x694a74 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x694a78 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x694a78 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x694a80 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x694a84 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x694a90 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (const, 0x41f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x694a90 | 73 |
| expr_147 | ExprNode | None (ram, 0x694a9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | return | 0x694a98 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x694a98 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | return | 0x694aa0 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x694aa0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x694a2c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x694a2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x708, 8) | inferred |
| 3 | 0x694a30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x694a30 | if ((unique, 0x31600, 1)) goto (ram, 0x694a9c, 1) |  | (ram, 0x694a9c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x694a34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x694a34 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x694a34 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x694a34 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x694a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | inferred |
| 10 | 0x694a38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x694a38 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x694a38 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 13 | 0x694a38 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 14 | 0x694a38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x18, 8) | inferred |
| 15 | 0x694a3c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x694a3c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x694a3c | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x694a3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 19 | 0x694a40 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x694a40 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x694a40 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 22 | 0x694a40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 23 | 0x694a44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x694a48 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 25 | 0x694a4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x694a4c | (unique, 0x3b500, 8) = phi((unique, 0x100001c3, 8), (unique, 0x100001cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | inferred |
| 27 | 0x694a4c | (unique, 0x100001c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x694a4c | (unique, 0x100001cb, 8) = copy((unique, 0x100001d3, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001d3, 8) | inferred |
| 29 | 0x694a4c | (unique, 0x100001d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x694a50 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 31 | 0x694a54 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 32 | 0x694a58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x694a58 | (unique, 0x3b500, 8) = phi((unique, 0x100001b3, 8), (unique, 0x100001bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b3, 8), (unique, 0x100001bb, 8) | inferred |
| 34 | 0x694a58 | (unique, 0x100001b3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b3, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x694a58 | (unique, 0x100001bb, 8) = copy((unique, 0x100001db, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001db, 8) | inferred |
| 36 | 0x694a58 | (unique, 0x100001db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001db, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x694a5c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 38 | 0x694a5c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x694a5c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x694a5c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f3, 8), (const, 0x4, 8) | inferred |
| 41 | 0x694a5c | (unique, 0x100001e3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e3, 8) | (unique, 0xcb00, 8) | inferred |
| 42 | 0x694a60 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 43 | 0x694a60 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x694a60 | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x694a60 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 46 | 0x694a60 | (unique, 0x100001eb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001eb, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x694a64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 48 | 0x694a64 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x694a64 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x694a64 | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 51 | 0x694a68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 52 | 0x694a68 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x694a68 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x694a68 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x694a6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x694a6c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 57 | 0x694a6c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 58 | 0x694a6c | (register, 0x5024, 4) = subpiece((unique, 0x100001a3, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100001a3, 8), (const, 0x0, 4) | inferred |
| 59 | 0x694a6c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 60 | 0x694a6c | (register, 0x5064, 4) = subpiece((unique, 0x100001ab, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100001ab, 8), (const, 0x0, 4) | inferred |
| 61 | 0x694a6c | (unique, 0x100001a3, 8) = int_right((unique, 0x100001f3, 8), (const, 0x20, 4)) | (unique, 0x100001a3, 8) | (unique, 0x100001f3, 8), (const, 0x20, 4) | inferred |
| 62 | 0x694a6c | (unique, 0x100001ab, 8) = int_right((unique, 0x100001fb, 8), (const, 0x20, 4)) | (unique, 0x100001ab, 8) | (unique, 0x100001fb, 8), (const, 0x20, 4) | inferred |
| 63 | 0x694a6c | (unique, 0x100001f3, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001f3, 8) | (register, 0x5020, 8) | inferred |
| 64 | 0x694a6c | (unique, 0x100001fb, 8) = cast((register, 0x5060, 8)) | (unique, 0x100001fb, 8) | (register, 0x5060, 8) | inferred |
| 65 | 0x694a70 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x694a70 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 67 | 0x694a74 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x694a78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x694a78 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x694a80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 71 | 0x694a84 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x694a90 | (unique, 0x2b00, 1) = float_less((const, 0x41f00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41f00000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x694a90 | if ((unique, 0x2b00, 1)) goto (ram, 0x694a9c, 1) |  | (ram, 0x694a9c, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x694a98 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x694a98 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x694aa0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x694aa0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x694a2c\n0x694a30"]
    BB1["Block 1\n0x694a34\n0x694a4c"]
    BB2["Block 2\n0x694a4c\n0x694a4c"]
    BB3["Block 3\n0x694a4c\n0x694a58"]
    BB4["Block 4\n0x694a58\n0x694a58"]
    BB5["Block 5\n0x694a58\n0x694a90"]
    BB6["Block 6\n0x694a94\n0x694a98"]
    BB7["Block 7\n0x694a9c\n0x694aa0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694a2c | 0x694a30 | 0 | 2 |
| 1 | 0x694a34 | 0x694a4c | 1 | 2 |
| 2 | 0x694a4c | 0x694a4c | 1 | 1 |
| 3 | 0x694a4c | 0x694a58 | 2 | 2 |
| 4 | 0x694a58 | 0x694a58 | 1 | 1 |
| 5 | 0x694a58 | 0x694a90 | 2 | 2 |
| 6 | 0x694a94 | 0x694a98 | 1 | 0 |
| 7 | 0x694a9c | 0x694aa0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x694a2c\n0x694a33"]
    BB1["Block 1\n0x694a34\n0x694a93"]
    BB2["Block 2\n0x694a94\n0x694a9b"]
    BB3["Block 3\n0x694a9c\n0x694aa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694a2c | 0x694a33 | 2 |
| 1 | 0x694a34 | 0x694a93 | 24 |
| 2 | 0x694a94 | 0x694a9b | 2 |
| 3 | 0x694a9c | 0x694aa3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInjuredPed | CPed * |
| parameter | this | CEmergencyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca30` | — | — | INDIRECTION | No | Yes |
| `0x8e1da8` | — | — | DATA | No | Yes |

## Class Context: `CEmergencyPed`

```mermaid
classDiagram
    class CEmergencyPed {
        CPed super_CPed
        CEmergencyPed()
        CEmergencyPed()
        virtual ProcessControl()
        InRange()
        virtual ~CEmergencyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931e30`
