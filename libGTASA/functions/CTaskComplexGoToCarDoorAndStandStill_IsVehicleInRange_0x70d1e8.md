# Function: `IsVehicleInRange`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::IsVehicleInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d1e8` |
| **Signature** | `bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill * this, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x70d1e8` .. `0x70d24f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:155
DWARF DIE: f1c26b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70d1e8
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:155
   DWARF DIE: f1c26b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsVehicleInRange(CTaskComplexGoToCarDoorAndStandStill * this, CPed
   * ped) */

bool __thiscall
CTaskComplexGoToCarDoorAndStandStill::IsVehicleInRange
          (CTaskComplexGoToCarDoorAndStandStill *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 uVar9;
  
                    /* Unresolved local var: CVector * vVehiclePos@[???]
                       Unresolved local var: CVector * vPedPos@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar7 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  uVar9 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  fVar5 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar6 = (float)uVar7 - (float)uVar9;
  fVar8 = (float)((ulong)uVar7 >> 0x20) - (float)((ulong)uVar9 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  return fVar6 * fVar6 + fVar5 * fVar5 + fVar8 * fVar8 <
         this->m_fMaxSeekDistance * this->m_fMaxSeekDistance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70d1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x70d1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70d1ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70d1ec` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70d1ec` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70d1ec` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70d1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70d1f0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70d1f0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70d1f0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70d1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70d1f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x70d1f4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70d1f4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70d1f4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70d1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70d1f8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70d1f8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70d1f8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70d1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70d1fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x70d200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70d204` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x70d204` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100001c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x70d204` | **COPY** | `(unique, 0x100001b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x70d204` | **COPY** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001c8, 8)` | Direct copy/assignment of a value |
| 26 | `0x70d204` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x70d208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70d20c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x70d210` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x70d210` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a8, 8), (unique, 0x100001b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x70d210` | **COPY** | `(unique, 0x100001a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x70d210` | **COPY** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001d0, 8)` | Direct copy/assignment of a value |
| 33 | `0x70d210` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x70d214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 35 | `0x70d214` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70d214` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70d214` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70d218` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 39 | `0x70d218` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70d218` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70d218` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70d21c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 43 | `0x70d21c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70d21c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70d21c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70d21c` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 47 | `0x70d220` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 48 | `0x70d220` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70d220` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70d220` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70d220` | **CAST** | `(unique, 0x100001e0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x70d224` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 53 | `0x70d228` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x70d228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70d22c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x70d22c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 57 | `0x70d22c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x70d22c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x70d22c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x70d22c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100001a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x70d22c` | **INT_RIGHT** | `(unique, 0x10000198, 8)` | `(unique, 0x100001e8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x70d22c` | **INT_RIGHT** | `(unique, 0x100001a0, 8)` | `(unique, 0x100001f0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x70d22c` | **CAST** | `(unique, 0x100001e8, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 64 | `0x70d22c` | **CAST** | `(unique, 0x100001f0, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 65 | `0x70d230` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 66 | `0x70d230` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 67 | `0x70d234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x70d234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x70d23c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 70 | `0x70d240` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x70d244` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 72 | `0x70d24c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x70d24c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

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
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5024, 4) | ? | — | 96 | 101 | 5 |
| uVar9 | (register, 0x5060, 8) | ? | — | 80 | 251 | 171 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 138 | 207 | 69 |
| pCVar2 | (unique, 0x100001a8, 8) | ? | — | 138 | 242 | 104 |
| pCVar2 | (unique, 0x100001b0, 8) | ? | — | 138 | 243 | 105 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 12 | 201 | 189 |
| ped | (register, 0x4008, 8) | ? | — | 193 | 195 | 2 |
| this | (register, 0x4000, 8) | ? | — | 192 | 209 | 17 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 139 | 205 | 66 |
| pCVar1 | (unique, 0x100001b8, 8) | ? | — | 139 | 244 | 105 |
| pCVar1 | (unique, 0x100001c0, 8) | ? | — | 139 | 245 | 106 |
| fVar6 | (register, 0x5020, 4) | ? | — | 95 | 100 | 5 |
| uVar7 | (register, 0x5020, 8) | ? | — | 75 | 250 | 175 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 3 | 202 | 199 |
| fVar5 | (register, 0x5000, 4) | ? | — | 84 | 105 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x70d210 | PTRSUB@0x70d218, PTRSUB@0x70d220 |
| pCVar1 | (unique, 0x3b500, 8) | 0x70d204 | PTRSUB@0x70d214, PTRSUB@0x70d21c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70d1e8 | — |
| block_1 | BlockNode | B1 | 0x70d204 | — |
| block_2 | BlockNode | B2 | 0x70d204 | — |
| block_3 | BlockNode | B3 | 0x70d210 | — |
| block_4 | BlockNode | B4 | 0x70d210 | — |
| stmt_0 | StmtNode | load | 0x70d1e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70d1e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70d1ec | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70d1ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70d1ec | 4 |
| expr_9 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70d1ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70d1ec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70d1f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70d1f0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70d1f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70d1f0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x70d1f4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70d1f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70d1f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70d1f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70d1f4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70d1f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70d1f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70d1f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70d1f8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70d1fc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70d200 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x70d204 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x70d204 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70d204 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70d204 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70d204 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70d208 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70d20c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x70d210 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x70d210 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a8, 8), (unique, 0x100001b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70d210 | 31 |
| expr_63 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70d210 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70d210 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x70d214 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70d214 | 35 |
| expr_71 | ExprNode | (unique, 0x10000070, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70d214 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70d214 | 37 |
| expr_75 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x70d218 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70d218 | 39 |
| expr_79 | ExprNode | (unique, 0x10000078, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70d218 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70d218 | 41 |
| expr_83 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x70d21c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70d21c | 43 |
| expr_87 | ExprNode | (unique, 0x10000080, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70d21c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70d21c | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70d21c | 46 |
| expr_93 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x70d220 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70d220 | 48 |
| expr_97 | ExprNode | (unique, 0x10000090, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70d220 | 49 |
| expr_99 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70d220 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70d220 | 51 |
| expr_103 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70d224 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | load | 0x70d228 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70d228 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70d22c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x70d22c | 56 |
| expr_113 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x70d22c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x70d22c | 58 |
| expr_117 | ExprNode | (register, 0x5024, 4) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x70d22c | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x70d22c | 60 |
| expr_121 | ExprNode | (register, 0x5064, 4) (unique, 0x100001a0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x70d22c | 61 |
| expr_123 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100001e8, 8), (const, 0x20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70d22c | 62 |
| expr_125 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100001f0, 8), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x70d22c | 63 |
| expr_127 | ExprNode | (unique, 0x100001e8, 8) (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70d22c | 64 |
| expr_129 | ExprNode | (unique, 0x100001f0, 8) (register, 0x5060, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70d230 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x70d230 | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x70d234 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x70d234 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x70d23c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x70d240 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x70d244 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | return | 0x70d24c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x70d24c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70d1e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x70d1e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x70d1ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70d1ec | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70d1ec | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70d1ec | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70d1ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x18, 8) | inferred |
| 7 | 0x70d1f0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70d1f0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70d1f0 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70d1f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 11 | 0x70d1f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x70d1f4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70d1f4 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70d1f4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70d1f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 16 | 0x70d1f8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70d1f8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70d1f8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70d1f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 20 | 0x70d1fc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70d200 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x70d204 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x70d204 | (unique, 0x3b500, 8) = phi((unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | inferred |
| 24 | 0x70d204 | (unique, 0x100001b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b8, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x70d204 | (unique, 0x100001c0, 8) = copy((unique, 0x100001c8, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001c8, 8) | inferred |
| 26 | 0x70d204 | (unique, 0x100001c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c8, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x70d208 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 28 | 0x70d20c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70d210 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x70d210 | (unique, 0x3b500, 8) = phi((unique, 0x100001a8, 8), (unique, 0x100001b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a8, 8), (unique, 0x100001b0, 8) | inferred |
| 31 | 0x70d210 | (unique, 0x100001a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a8, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x70d210 | (unique, 0x100001b0, 8) = copy((unique, 0x100001d0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001d0, 8) | inferred |
| 33 | 0x70d210 | (unique, 0x100001d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x70d214 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 35 | 0x70d214 | (unique, 0x10000070, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70d214 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70d214 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70d218 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 39 | 0x70d218 | (unique, 0x10000078, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70d218 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70d218 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70d21c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 43 | 0x70d21c | (unique, 0x10000080, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x70d21c | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70d21c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x70d21c | (unique, 0x100001d8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d8, 8) | (unique, 0xcb00, 8) | inferred |
| 47 | 0x70d220 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 48 | 0x70d220 | (unique, 0x10000090, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x70d220 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70d220 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 51 | 0x70d220 | (unique, 0x100001e0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e0, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x70d224 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x70d228 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x70d228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 55 | 0x70d22c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x70d22c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 57 | 0x70d22c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 58 | 0x70d22c | (register, 0x5024, 4) = subpiece((unique, 0x10000198, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 59 | 0x70d22c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 60 | 0x70d22c | (register, 0x5064, 4) = subpiece((unique, 0x100001a0, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100001a0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x70d22c | (unique, 0x10000198, 8) = int_right((unique, 0x100001e8, 8), (const, 0x20, 4)) | (unique, 0x10000198, 8) | (unique, 0x100001e8, 8), (const, 0x20, 4) | inferred |
| 62 | 0x70d22c | (unique, 0x100001a0, 8) = int_right((unique, 0x100001f0, 8), (const, 0x20, 4)) | (unique, 0x100001a0, 8) | (unique, 0x100001f0, 8), (const, 0x20, 4) | inferred |
| 63 | 0x70d22c | (unique, 0x100001e8, 8) = cast((register, 0x5020, 8)) | (unique, 0x100001e8, 8) | (register, 0x5020, 8) | inferred |
| 64 | 0x70d22c | (unique, 0x100001f0, 8) = cast((register, 0x5060, 8)) | (unique, 0x100001f0, 8) | (register, 0x5060, 8) | inferred |
| 65 | 0x70d230 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x70d230 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 67 | 0x70d234 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x70d234 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x70d23c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 70 | 0x70d240 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x70d244 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x70d24c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x70d24c | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70d1e8\n0x70d204"]
    BB1["Block 1\n0x70d204\n0x70d204"]
    BB2["Block 2\n0x70d204\n0x70d210"]
    BB3["Block 3\n0x70d210\n0x70d210"]
    BB4["Block 4\n0x70d210\n0x70d24c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d1e8 | 0x70d204 | 0 | 2 |
| 1 | 0x70d204 | 0x70d204 | 1 | 1 |
| 2 | 0x70d204 | 0x70d210 | 2 | 2 |
| 3 | 0x70d210 | 0x70d210 | 1 | 1 |
| 4 | 0x70d210 | 0x70d24c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70d1e8\n0x70d24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70d1e8 | 0x70d24f | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e78` | — | — | INDIRECTION | No | Yes |
| `0x8f34a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
