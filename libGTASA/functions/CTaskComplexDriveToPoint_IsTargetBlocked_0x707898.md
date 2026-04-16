# Function: `IsTargetBlocked`

> **Qualified Name:** `CTaskComplexDriveToPoint::IsTargetBlocked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707898` |
| **Signature** | `bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x707898` .. `0x707953` |

## Function Metadata

**Comment:**

TaskCar.cpp:7893
DWARF DIE: f08af5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707898
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTargetBlocked @ 0x707954 | CTaskComplexDriveToPoint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7893
   DWARF DIE: f08af5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed) */

bool __thiscall CTaskComplexDriveToPoint::IsTargetBlocked(CTaskComplexDriveToPoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  CPedIntelligence *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: float f2@[???]
                       Unresolved local var: CPedIntelligence * pIntelligence@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  uVar8 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar5 = (pCVar1->m_translate).super_RwV3d.x -
          *(float *)&(this->super_CTaskComplexCarDrive).field_0x34;
  fVar6 = (float)uVar8 - (float)*(undefined8 *)&this->field_0x38;
  fVar7 = (float)((ulong)uVar8 >> 0x20) - (float)((ulong)*(undefined8 *)&this->field_0x38 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 <= 36.0) {
    pCVar4 = pPed->m_pPedIntelligence;
    bVar2 = IsTargetBlocked(this,pPed,(pCVar4->m_pedScanner).super_CEntityScanner.m_entities,0x10);
    if (!bVar2) {
      bVar2 = IsTargetBlocked(this,pPed,(pCVar4->m_vehicleScanner).super_CEntityScanner.m_entities,
                              0x10);
      return bVar2;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7078ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7078ac` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7078ac` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7078ac` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7078ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7078b0` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7078b0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7078b0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7078b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7078b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 10 | `0x7078b8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7078b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7078b8` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x7078bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7078c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7078c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7078c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000164, 8), (unique, 0x1000016c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7078c4` | **COPY** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x7078c4` | **COPY** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000017c, 8)` | Direct copy/assignment of a value |
| 19 | `0x7078c4` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x7078c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 21 | `0x7078c8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7078c8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7078c8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7078cc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 25 | `0x7078cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7078cc` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 27 | `0x7078d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 28 | `0x7078d0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7078d0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7078d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7078d0` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x7078d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x7078dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 34 | `0x7078dc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 35 | `0x7078dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7078dc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000154, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x7078dc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x7078dc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000015c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7078dc` | **INT_RIGHT** | `(unique, 0x10000154, 8)` | `(unique, 0x10000194, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x7078dc` | **INT_RIGHT** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000019c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7078dc` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 42 | `0x7078dc` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 43 | `0x7078e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x7078e4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 45 | `0x7078e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x7078e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x7078f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 48 | `0x7078f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42100000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x7078f8` | **CBRANCH** | `` | `(ram, 0x707904, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7078fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x707900` | **BRANCH** | `` | `(ram, 0x707924, 1)` | Unconditional jump to target address |
| 52 | `0x707904` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x707904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x707914` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x40a8, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x707914` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x707914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x707918` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 58 | `0x70791c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x70791c` | **CBRANCH** | `` | `(ram, 0x707934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x707920` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x707924` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x707930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x707930` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 64 | `0x707944` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x40a8, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x707944` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x707944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x707950` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 68 | `0x707950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x707950` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 205 | 383 | 178 |
| pCVar1 | (unique, 0x10000164, 8) | ? | — | 205 | 414 | 209 |
| pCVar1 | (unique, 0x1000016c, 8) | ? | — | 205 | 415 | 210 |
| bVar2 | (register, 0x4000, 1) | ? | — | 158 | 161 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 190 | 239 | 49 |
| bVar2 | (register, 0x4000, 1) | ? | — | 238 | 373 | 135 |
| bVar2 | (register, 0x4000, 1) | ? | — | 371 | 373 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 372 | 373 | 1 |
| this | (register, 0x4000, 8) | ? | — | 158 | 382 | 224 |
| pPed | (register, 0x4008, 8) | ? | — | 158 | 385 | 227 |
| fVar7 | (register, 0x5024, 4) | ? | — | 83 | 94 | 11 |
| uVar8 | (register, 0x5060, 8) | ? | — | 72 | 421 | 349 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 24 | 380 | 356 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 146 | 388 | 242 |
| fVar5 | (register, 0x5000, 4) | ? | — | 77 | 98 | 21 |
| fVar6 | (register, 0x5020, 4) | ? | — | 82 | 93 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDriveToPoint * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7078c4 | PTRSUB@0x7078c8, PTRSUB@0x7078d0 |
| bVar2 | (register, 0x4000, 1) | 0x707924 | COPY@0x707930 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 44

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707898 | — |
| block_1 | BlockNode | B1 | 0x7078c4 | — |
| block_2 | BlockNode | B2 | 0x7078c4 | — |
| block_3 | BlockNode | B3 | 0x707904 | — |
| block_4 | BlockNode | B4 | 0x707934 | — |
| block_5 | BlockNode | B5 | 0x707920 | — |
| block_6 | BlockNode | B6 | 0x7078fc | — |
| block_7 | BlockNode | B7 | 0x707924 | — |
| stmt_0 | StmtNode | load | 0x7078ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7078ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7078ac | 2 |
| expr_5 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7078ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7078ac | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7078b0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7078b0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7078b0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7078b0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7078b8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7078b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7078b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7078b8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7078bc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7078c0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7078c4 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7078c4 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000164, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7078c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7078c4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7078c4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7078c8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7078c8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7078c8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7078c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7078cc | 24 |
| expr_49 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7078cc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7078cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000184, 8) (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7078d0 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7078d0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7078d0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7078d0 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d4, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7078d0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7078d8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7078dc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7078dc | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5044, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7078dc | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7078dc | 36 |
| expr_73 | ExprNode | (register, 0x5044, 4) (unique, 0x10000154, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7078dc | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7078dc | 38 |
| expr_77 | ExprNode | (register, 0x5064, 4) (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7078dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000194, 8), (const, 0x20, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7078dc | 40 |
| expr_81 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000019c, 8), (const, 0x20, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7078dc | 41 |
| expr_83 | ExprNode | (unique, 0x10000194, 8) (register, 0x5040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7078dc | 42 |
| expr_85 | ExprNode | (unique, 0x1000019c, 8) (register, 0x5060, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7078e4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7078e4 | 44 |
| expr_89 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7078e8 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7078e8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7078f0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7078f8 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x42100000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7078f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x707904, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7078fc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x707900 | 51 |
| expr_103 | ExprNode | None (ram, 0x707924, 1) | — | — |
| stmt_104 | StmtNode | load | 0x707904 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x707904 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x707914 | 54 |
| expr_109 | ExprNode | (unique, 0x10000084, 8) (register, 0x40a8, 8), (const, 0x218, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x707914 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x707914 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | call | 0x707918 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x70791c | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x70791c | 59 |
| expr_119 | ExprNode | None (ram, 0x707934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x707920 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x707924 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | return | 0x707930 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x707930 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x707944 | 64 |
| expr_129 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a8, 8), (const, 0x180, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x707944 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x707944 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | call | 0x707950 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_136 | StmtNode | return | 0x707950 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x707950 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7078ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7078ac | (unique, 0x10000024, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7078ac | (unique, 0x100000a4, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7078ac | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7078ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7078b0 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7078b0 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7078b0 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7078b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7078b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 10 | 0x7078b8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7078b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x34, 8) | inferred |
| 12 | 0x7078b8 | (unique, 0x10000174, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x7078bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7078c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7078c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7078c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000164, 8), (unique, 0x1000016c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000164, 8), (unique, 0x1000016c, 8) | inferred |
| 17 | 0x7078c4 | (unique, 0x10000164, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7078c4 | (unique, 0x1000016c, 8) = copy((unique, 0x1000017c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000017c, 8) | inferred |
| 19 | 0x7078c4 | (unique, 0x1000017c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017c, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x7078c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 21 | 0x7078c8 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7078c8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7078c8 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7078cc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 25 | 0x7078cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x7078cc | (unique, 0x10000184, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000184, 8) | (unique, 0xc200, 8) | inferred |
| 27 | 0x7078d0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 28 | 0x7078d0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7078d0 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7078d0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d4, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7078d0 | (unique, 0x1000018c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000018c, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x7078d8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7078dc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x7078dc | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5044, 4) | inferred |
| 35 | 0x7078dc | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7078dc | (register, 0x5044, 4) = subpiece((unique, 0x10000154, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000154, 8), (const, 0x0, 4) | inferred |
| 37 | 0x7078dc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 38 | 0x7078dc | (register, 0x5064, 4) = subpiece((unique, 0x1000015c, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000015c, 8), (const, 0x0, 4) | inferred |
| 39 | 0x7078dc | (unique, 0x10000154, 8) = int_right((unique, 0x10000194, 8), (const, 0x20, 4)) | (unique, 0x10000154, 8) | (unique, 0x10000194, 8), (const, 0x20, 4) | inferred |
| 40 | 0x7078dc | (unique, 0x1000015c, 8) = int_right((unique, 0x1000019c, 8), (const, 0x20, 4)) | (unique, 0x1000015c, 8) | (unique, 0x1000019c, 8), (const, 0x20, 4) | inferred |
| 41 | 0x7078dc | (unique, 0x10000194, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000194, 8) | (register, 0x5040, 8) | inferred |
| 42 | 0x7078dc | (unique, 0x1000019c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000019c, 8) | (register, 0x5060, 8) | inferred |
| 43 | 0x7078e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x7078e4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 45 | 0x7078e8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x7078e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x7078f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 48 | 0x7078f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42100000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x42100000, 4) | inferred |
| 49 | 0x7078f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x707904, 1) |  | (ram, 0x707904, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x7078fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x707900 | branch((ram, 0x707924, 1)) |  | (ram, 0x707924, 1) | inferred |
| 52 | 0x707904 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x707904 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 54 | 0x707914 | (unique, 0x10000084, 8) = ptrsub((register, 0x40a8, 8), (const, 0x218, 8)) | (unique, 0x10000084, 8) | (register, 0x40a8, 8), (const, 0x218, 8) | inferred |
| 55 | 0x707914 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 56 | 0x707914 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8), (const, 0x10, 8) | inferred |
| 57 | 0x707918 | (register, 0x4000, 1) = (ram, 0x707954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 58 | 0x70791c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x70791c | if ((unique, 0x30c00, 1)) goto (ram, 0x707934, 1) |  | (ram, 0x707934, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x707920 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x707924 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 62 | 0x707930 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x707930 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 64 | 0x707944 | (unique, 0x10000094, 8) = ptrsub((register, 0x40a8, 8), (const, 0x180, 8)) | (unique, 0x10000094, 8) | (register, 0x40a8, 8), (const, 0x180, 8) | inferred |
| 65 | 0x707944 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 66 | 0x707944 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (const, 0x10, 8) | inferred |
| 67 | 0x707950 | (register, 0x4000, 1) = (ram, 0x707954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 1) | (ram, 0x707954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 68 | 0x707950 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x707950 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x707898\n0x7078c4"]
    BB1["Block 1\n0x7078c4\n0x7078c4"]
    BB2["Block 2\n0x7078c4\n0x7078f8"]
    BB3["Block 3\n0x707904\n0x70791c"]
    BB4["Block 4\n0x707934\n0x707950"]
    BB5["Block 5\n0x707920\n0x707920"]
    BB6["Block 6\n0x7078fc\n0x707900"]
    BB7["Block 7\n0x707924\n0x707930"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707898 | 0x7078c4 | 0 | 2 |
| 1 | 0x7078c4 | 0x7078c4 | 1 | 1 |
| 2 | 0x7078c4 | 0x7078f8 | 2 | 2 |
| 3 | 0x707904 | 0x70791c | 1 | 2 |
| 4 | 0x707934 | 0x707950 | 1 | 0 |
| 5 | 0x707920 | 0x707920 | 1 | 1 |
| 6 | 0x7078fc | 0x707900 | 1 | 1 |
| 7 | 0x707924 | 0x707930 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x707898\n0x7078fb"]
    BB1["Block 1\n0x7078fc\n0x707903"]
    BB2["Block 2\n0x707904\n0x70791f"]
    BB3["Block 3\n0x707920\n0x707923"]
    BB4["Block 4\n0x707924\n0x707933"]
    BB5["Block 5\n0x707934\n0x707953"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707898 | 0x7078fb | 25 |
| 1 | 0x7078fc | 0x707903 | 2 |
| 2 | 0x707904 | 0x70791f | 7 |
| 3 | 0x707920 | 0x707923 | 1 |
| 4 | 0x707924 | 0x707933 | 4 |
| 5 | 0x707934 | 0x707953 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDriveToPoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x707954, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x707954, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTargetBlocked["IsTargetBlocked"]
    IsTargetBlocked_callee["IsTargetBlocked"]
    IsTargetBlocked -->|"call"| IsTargetBlocked_callee
    IsTargetBlocked_callee["IsTargetBlocked"]
    IsTargetBlocked -->|"call"| IsTargetBlocked_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTargetBlocked` | `CTaskComplexDriveToPoint` | `0x707954` | `0x707918` | No | No |  |
| `IsTargetBlocked` | `CTaskComplexDriveToPoint` | `0x707954` | `0x707950` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a90` | — | — | INDIRECTION | No | Yes |
| `0x8f2478` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDriveToPoint::IsTargetBlocked | CTaskComplexDriveToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
