# Function: `SteerAIPlaneTowardsTargetCoors`

> **Qualified Name:** `CCarCtrl::SteerAIPlaneTowardsTargetCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9b74` |
| **Signature** | `void SteerAIPlaneTowardsTargetCoors(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4b9b74` .. `0x4b9bc3` |

## Function Metadata

**Comment:**

carctrl.cpp:10829
DWARF DIE: 4fdb98
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b9b74
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIPlaneTowardsTargetCoors(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIPlaneInCertainDirection @ 0x4bd3f8 | CCarCtrl
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10829
   DWARF DIE: 4fdb98
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIPlaneTowardsTargetCoors(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  
                    /* Unresolved local var: CPlane * pPlane@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  fVar3 = CGeneral::GetATanOfXY
                    ((pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x -
                     (pCVar1->m_translate).super_RwV3d.x,
                     (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y -
                     (pCVar1->m_translate).super_RwV3d.y);
  pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy = (uint32)fVar3;
  FlyAIPlaneInCertainDirection((CPlane *)pVeh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4b9b84` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b9b84` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b9b84` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b9b84` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b9b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b9b88` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b9b88` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b9b88` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b9b88` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b9b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b9b8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 12 | `0x4b9b8c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b9b8c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b9b8c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b9b8c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000003b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b9b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b9b90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4b9b90` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b9b90` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000053, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b9b90` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000d3, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b9b90` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b9b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b9b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b9b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4b9b9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4b9b9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c3, 8), (unique, 0x100001cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4b9b9c` | **COPY** | `(unique, 0x100001c3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x4b9b9c` | **COPY** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001d3, 8)` | Direct copy/assignment of a value |
| 29 | `0x4b9b9c` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x4b9ba0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 31 | `0x4b9ba0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x4b9ba0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b9ba0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b9ba0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b9ba0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b9ba0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b9ba0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b9ba4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 39 | `0x4b9ba8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x4b9bac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 41 | `0x4b9bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001db, 4)` | Store value to memory address |
| 42 | `0x4b9bb0` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4b9bb0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b9bb0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b9bb0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b9bb0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000153, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b9bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b9bb0` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 49 | `0x4b9bc0` | **CALL** | `` | `(ram, 0x4bd3f8, 8), (unique, 0x100001df, 8)` | Direct function call |
| 50 | `0x4b9bc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x4b9bc0` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 173 | 230 | 57 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 18 | 182 | 164 |
| fVar3 | (register, 0x5000, 4) | ? | — | 82 | 229 | 147 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 101 | 184 | 83 |
| pCVar1 | (unique, 0x100001c3, 8) | ? | — | 101 | 226 | 125 |
| pCVar1 | (unique, 0x100001cb, 8) | ? | — | 101 | 227 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b9b9c | PTRSUB@0x4b9ba0, PTRSUB@0x4b9ba0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b9b74 | — |
| block_1 | BlockNode | B1 | 0x4b9b9c | — |
| block_2 | BlockNode | B2 | 0x4b9b9c | — |
| stmt_0 | StmtNode | load | 0x4b9b84 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b9b84 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b9b84 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b9b84 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b9b84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b9b84 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b9b88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b9b88 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b9b88 | 8 |
| expr_17 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b9b88 | 9 |
| expr_19 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b9b88 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4b9b8c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b9b8c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b9b8c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b9b8c | 14 |
| expr_29 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b9b8c | 15 |
| expr_31 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000003b, 8), (const, 0x4c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b9b8c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x5c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4b9b90 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b9b90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b9b90 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000053, 8), (const, 0x4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b9b90 | 20 |
| expr_41 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000d3, 8), (const, 0x5c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b9b90 | 21 |
| expr_43 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b9b90 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b9b94 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b9b98 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4b9b9c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b9b9c | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b9b9c | 27 |
| expr_55 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b9b9c | 28 |
| expr_57 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b9b9c | 29 |
| expr_59 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4b9ba0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4b9ba0 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b9ba0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b9ba0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000073, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b9ba0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b9ba0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b9ba0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b9ba0 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b9ba4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b9ba8 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4b9bac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_82 | StmtNode | store | 0x4b9bb0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001db, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b9bb0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_86 | StmtNode | assignment | 0x4b9bb0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b9bb0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b9bb0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b9bb0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000153, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b9bb0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b9bb0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001db, 4) (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4b9bc0 | 49 |
| expr_99 | ExprNode | None (ram, 0x4bd3f8, 8), (unique, 0x100001df, 8) | — | — |
| stmt_100 | StmtNode | return | 0x4b9bc0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b9bc0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b9b84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4b9b84 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b9b84 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b9b84 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b9b84 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4b9b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4b9b88 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4b9b88 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b9b88 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b9b88 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4b9b88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4b9b8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 12 | 0x4b9b8c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b9b8c | (unique, 0x1000004b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b9b8c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b9b8c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4c0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000003b, 8), (const, 0x4c0, 8) | inferred |
| 16 | 0x4b9b8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x5c, 8) | inferred |
| 17 | 0x4b9b90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4b9b90 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b9b90 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4c0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000053, 8), (const, 0x4c0, 8) | inferred |
| 20 | 0x4b9b90 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x5c, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000d3, 8), (const, 0x5c, 8) | inferred |
| 21 | 0x4b9b90 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4b9b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4b9b94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x4b9b98 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b9b9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4b9b9c | (unique, 0x3b500, 8) = phi((unique, 0x100001c3, 8), (unique, 0x100001cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | inferred |
| 27 | 0x4b9b9c | (unique, 0x100001c3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c3, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x4b9b9c | (unique, 0x100001cb, 8) = copy((unique, 0x100001d3, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001d3, 8) | inferred |
| 29 | 0x4b9b9c | (unique, 0x100001d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d3, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x4b9ba0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 31 | 0x4b9ba0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x4b9ba0 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b9ba0 | (unique, 0x10000073, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b9ba0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b9ba0 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b9ba0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b9ba0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4b9ba4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x4b9ba8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x4b9bac | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x4b9bb0 | *((unique, 0xc000, 8)) = (unique, 0x100001db, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001db, 4) | exact |
| 42 | 0x4b9bb0 | (unique, 0x10000083, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 43 | 0x4b9bb0 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b9bb0 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b9bb0 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b9bb0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x28, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000153, 8), (const, 0x28, 8) | inferred |
| 47 | 0x4b9bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4b9bb0 | (unique, 0x100001db, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001db, 4) | (register, 0x5000, 4) | inferred |
| 49 | 0x4b9bc0 | (ram, 0x4bd3f8, 8)((unique, 0x100001df, 8)) |  | (ram, 0x4bd3f8, 8), (unique, 0x100001df, 8) | inferred |
| 50 | 0x4b9bc0 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x4b9bc0 | (unique, 0x100001df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9b74\n0x4b9b9c"]
    BB1["Block 1\n0x4b9b9c\n0x4b9b9c"]
    BB2["Block 2\n0x4b9b9c\n0x4b9bc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9b74 | 0x4b9b9c | 0 | 2 |
| 1 | 0x4b9b9c | 0x4b9b9c | 1 | 1 |
| 2 | 0x4b9b9c | 0x4b9bc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9b74\n0x4b9bc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b9b74 | 0x4b9bc3 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4bd3f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIPlaneTowardsTargetCoors["SteerAIPlaneTowardsTargetCoors"]
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIPlaneTowardsTargetCoors -->|"call"| GetATanOfXY_callee
    FlyAIPlaneInCertainDirection_callee["FlyAIPlaneInCertainDirection"]
    SteerAIPlaneTowardsTargetCoors -->|"call"| FlyAIPlaneInCertainDirection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9bac` | No | Yes | GetATanOfXY |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` | `0x4b9bc0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871478` | — | — | INDIRECTION | No | Yes |
| `0x8b2fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::SteerAIPlaneTowardsTargetCoors | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

