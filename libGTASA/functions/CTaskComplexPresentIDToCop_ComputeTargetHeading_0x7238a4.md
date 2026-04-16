# Function: `ComputeTargetHeading`

> **Qualified Name:** `CTaskComplexPresentIDToCop::ComputeTargetHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7238a4` |
| **Signature** | `float ComputeTargetHeading(CTaskComplexPresentIDToCop * this, CPed * ped)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexPresentIDToCop` |
| **Class** | `CTaskComplexPresentIDToCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7238a4` .. `0x7238eb` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1187
DWARF DIE: f6ddd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ComputeTargetHeading(CTaskComplexPresentIDToCop * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7238a4
 * Qualified namespace: CTaskComplexPresentIDToCop
 * Class / struct (namespace): CTaskComplexPresentIDToCop
 * Signature: float ComputeTargetHeading(CTaskComplexPresentIDToCop * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: CTaskComplexPresentIDToCop * | CTaskComplexPresentIDToCop
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1187
   DWARF DIE: f6ddd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ComputeTargetHeading(CTaskComplexPresentIDToCop * this, CPed *
   ped) */

float __thiscall
CTaskComplexPresentIDToCop::ComputeTargetHeading(CTaskComplexPresentIDToCop *this,CPed *ped)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: float fDesiredHeading@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pHassleCop->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pHassleCop->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar5 = CGeneral::GetRadianAngleBetweenPoints
                    ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                     (pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y);
  fVar5 = CGeneral::LimitRadianAngle(fVar5);
  return fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7238ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7238ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7238b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7238b0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7238b0` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7238b0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7238b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7238b4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7238b4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7238b4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7238b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7238b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7238b8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7238b8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7238b8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7238b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7238bc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7238bc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7238bc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7238bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7238c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7238c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7238c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7238c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ac, 8), (unique, 0x100001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7238c8` | **COPY** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x7238c8` | **COPY** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001bc, 8)` | Direct copy/assignment of a value |
| 26 | `0x7238c8` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x7238cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7238d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7238d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 30 | `0x7238d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x7238d4` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7238d4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7238d4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7238d4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7238d4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7238d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7238d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7238d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019c, 8), (unique, 0x100001a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7238d8` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x7238d8` | **COPY** | `(unique, 0x100001a4, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 41 | `0x7238d8` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x7238dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 43 | `0x7238dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x7238dc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7238dc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7238dc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7238dc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7238dc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7238dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7238e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 51 | `0x7238e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 52 | `0x7238e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 184 | 184 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 109 | 196 | 87 |
| pCVar1 | (unique, 0x100001ac, 8) | ? | — | 109 | 233 | 124 |
| pCVar1 | (unique, 0x100001b4, 8) | ? | — | 109 | 234 | 125 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 19 | 193 | 174 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 108 | 199 | 91 |
| pCVar2 | (unique, 0x1000019c, 8) | ? | — | 108 | 231 | 123 |
| pCVar2 | (unique, 0x100001a4, 8) | ? | — | 108 | 232 | 124 |
| ped | (register, 0x4008, 8) | ? | — | 185 | 187 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 94 | 102 | 8 |
| fVar5 | (register, 0x5000, 4) | ? | — | 102 | 103 | 1 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 10 | 194 | 184 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPresentIDToCop * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7238c8 | PTRSUB@0x7238d4, PTRSUB@0x7238d4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7238d8 | PTRSUB@0x7238dc, PTRSUB@0x7238dc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7238a4 | — |
| block_1 | BlockNode | B1 | 0x7238c8 | — |
| block_2 | BlockNode | B2 | 0x7238c8 | — |
| block_3 | BlockNode | B3 | 0x7238d8 | — |
| block_4 | BlockNode | B4 | 0x7238d8 | — |
| stmt_0 | StmtNode | load | 0x7238ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7238ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7238b0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7238b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7238b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7238b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7238b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7238b4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7238b4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7238b4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7238b4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7238b8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7238b8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7238b8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7238b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7238b8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7238bc | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7238bc | 17 |
| expr_35 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7238bc | 18 |
| expr_37 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7238bc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7238c0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7238c4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7238c8 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7238c8 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7238c8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7238c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7238c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7238cc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7238d0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7238d4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7238d4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7238d4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7238d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7238d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7238d4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7238d4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7238d4 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f4, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7238d8 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7238d8 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7238d8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7238d8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7238d8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7238dc | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7238dc | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7238dc | 44 |
| expr_89 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7238dc | 45 |
| expr_91 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7238dc | 46 |
| expr_93 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7238dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7238dc | 48 |
| expr_97 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7238dc | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010c, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7238e0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | call | 0x7238e8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | return | 0x7238e8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7238ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7238ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7238b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7238b0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7238b0 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7238b0 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7238b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7238b4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7238b4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7238b4 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7238b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7238b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7238b8 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7238b8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7238b8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7238b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x18, 8) | inferred |
| 16 | 0x7238bc | (unique, 0x1000005c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7238bc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7238bc | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7238bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7238c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7238c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x7238c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7238c8 | (unique, 0x3b500, 8) = phi((unique, 0x100001ac, 8), (unique, 0x100001b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | inferred |
| 24 | 0x7238c8 | (unique, 0x100001ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x7238c8 | (unique, 0x100001b4, 8) = copy((unique, 0x100001bc, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001bc, 8) | inferred |
| 26 | 0x7238c8 | (unique, 0x100001bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bc, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x7238cc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 28 | 0x7238d0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7238d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 30 | 0x7238d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x7238d4 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7238d4 | (unique, 0x10000084, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7238d4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7238d4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7238d4 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7238d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f4, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7238d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7238d8 | (unique, 0x3b500, 8) = phi((unique, 0x1000019c, 8), (unique, 0x100001a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | inferred |
| 39 | 0x7238d8 | (unique, 0x1000019c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019c, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x7238d8 | (unique, 0x100001a4, 8) = copy((unique, 0x100001c4, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100001c4, 8) | inferred |
| 41 | 0x7238d8 | (unique, 0x100001c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c4, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x7238dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 43 | 0x7238dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x7238dc | (unique, 0x10000094, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7238dc | (unique, 0x1000009c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7238dc | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7238dc | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7238dc | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7238dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010c, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7238e0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 51 | 0x7238e8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 52 | 0x7238e8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7238a4\n0x7238c8"]
    BB1["Block 1\n0x7238c8\n0x7238c8"]
    BB2["Block 2\n0x7238c8\n0x7238d8"]
    BB3["Block 3\n0x7238d8\n0x7238d8"]
    BB4["Block 4\n0x7238d8\n0x7238e8"]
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
| 0 | 0x7238a4 | 0x7238c8 | 0 | 2 |
| 1 | 0x7238c8 | 0x7238c8 | 1 | 1 |
| 2 | 0x7238c8 | 0x7238d8 | 2 | 2 |
| 3 | 0x7238d8 | 0x7238d8 | 1 | 1 |
| 4 | 0x7238d8 | 0x7238e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7238a4\n0x7238eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7238a4 | 0x7238eb | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPresentIDToCop * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetHeading["ComputeTargetHeading"]
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    ComputeTargetHeading -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ComputeTargetHeading -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7238e0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7238e8` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ef8` | — | — | INDIRECTION | No | Yes |
| `0x8f7778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskComplexPresentIDToCop::ComputeTargetHeading | CTaskComplexPresentIDToCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPresentIDToCop`

```mermaid
classDiagram
    class CTaskComplexPresentIDToCop {
        CTaskComplex super_CTaskComplex
        CPed * m_pHassleCop
        CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual CreateNextSubTask()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938108`
