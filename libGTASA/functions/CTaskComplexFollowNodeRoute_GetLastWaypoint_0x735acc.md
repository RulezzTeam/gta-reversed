# Function: `GetLastWaypoint`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::GetLastWaypoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735acc` |
| **Signature** | `CVector GetLastWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x735acc` .. `0x735b17` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2696
DWARF DIE: fc028a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetLastWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x735acc
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: CVector GetLastWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CPointRoute * | CPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2696
   DWARF DIE: fc028a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetLastWaypoint(CTaskComplexFollowNodeRoute * this, CPed * ped)
    */

CVector __thiscall
CTaskComplexFollowNodeRoute::GetLastWaypoint(CTaskComplexFollowNodeRoute *this,CPed *ped)

{
  CPointRoute *pCVar1;
  CMatrix *pCVar2;
  RwV3d *pRVar3;
  
  pCVar1 = this->m_pPointRoute;
  if (pCVar1->m_iRouteSize != 1) {
    if (this->m_iProgress == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar3 = (RwV3d *)&(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar2 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar2->tx;
      }
      goto LAB_00735b0c;
    }
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
    pCVar1 = (CPointRoute *)
             &pCVar1->m_routePoints[(long)(this->m_iProgress + -1) + -1].super_RwV3d.z;
  }
  pRVar3 = &pCVar1->m_routePoints[0].super_RwV3d;
LAB_00735b0c:
  return (CVector)*pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x735acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x735ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 3 | `0x735ad0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x735ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x735ad8` | **CBRANCH** | `` | `(ram, 0x735af0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x735adc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x735adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x735ae0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x735ae0` | **CBRANCH** | `` | `(ram, 0x735af8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x735ae4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x735aec` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x735aec` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x735aec` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 14 | `0x735aec` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000056, 8), (unique, 0x10000096, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x735aec` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x735aec` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x735aec` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 18 | `0x735af0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x735af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x735af4` | **BRANCH** | `` | `(ram, 0x735b0c, 1)` | Unconditional jump to target address |
| 21 | `0x735af4` | **COPY** | `(unique, 0x1000010e, 8)` | `(unique, 0x1000013e, 8)` | Direct copy/assignment of a value |
| 22 | `0x735af4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x735af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x735af8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x735af8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x735af8` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x735af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x735afc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x735afc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x735afc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x735afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x735b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x735b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x735b08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x735b08` | **COPY** | `(unique, 0x10000116, 8)` | `(unique, 0x10000126, 8)` | Direct copy/assignment of a value |
| 36 | `0x735b08` | **COPY** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000012e, 8)` | Direct copy/assignment of a value |
| 37 | `0x735b08` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x735b08` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x735b0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000010e, 8), (unique, 0x10000116, 8), (unique, 0x1000011e...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x735b10` | **LOAD** | `(unique, 0x10000028, 12)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 41 | `0x735b14` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000146, 12)` | Return from current function |
| 42 | `0x735b14` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000028, 12)` | Direct copy/assignment of a value |
| 43 | `0x735b14` | **CAST** | `(unique, 0x10000146, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 59 | 162 | 103 |
| pRVar3 | (unique, 0x1000010e, 8) | ? | — | 127 | 178 | 51 |
| pRVar3 | (unique, 0x10000116, 8) | ? | — | 127 | 179 | 52 |
| pRVar3 | (unique, 0x1000011e, 8) | ? | — | 127 | 180 | 53 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 127 | 148 | 21 |
| ped | (register, 0x4008, 8) | ? | — | 158 | 160 | 2 |
| this | (register, 0x4000, 8) | ? | — | 151 | 153 | 2 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 128 | 157 | 29 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 155 | 154 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 128 | 183 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4040, 8) | 0x735b0c | LOAD@0x735b10 |
| pCVar1 | (register, 0x4040, 8) | 0x735af0 | PTRSUB@0x735af0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x735acc | — |
| block_1 | BlockNode | B1 | 0x735adc | — |
| block_2 | BlockNode | B2 | 0x735af8 | — |
| block_3 | BlockNode | B3 | 0x735b08 | — |
| block_4 | BlockNode | B4 | 0x735ae4 | — |
| block_5 | BlockNode | B5 | 0x735af0 | — |
| block_6 | BlockNode | B6 | 0x735b0c | — |
| stmt_0 | StmtNode | load | 0x735acc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x735acc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x735ad0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x735ad0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x735ad4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x735ad8 | 5 |
| expr_11 | ExprNode | None (ram, 0x735af0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x735adc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x735adc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x735ae0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x735ae0 | 9 |
| expr_19 | ExprNode | None (ram, 0x735af8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x735ae4 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x735aec | 11 |
| expr_23 | ExprNode | (unique, 0x6db00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x735aec | 12 |
| expr_25 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x735aec | 13 |
| expr_27 | ExprNode | (unique, 0x10000096, 8) (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x735aec | 14 |
| expr_29 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000056, 8), (unique, 0x10000096, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x735aec | 15 |
| expr_31 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x735aec | 16 |
| expr_33 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x735aec | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000136, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x735af0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x735af0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x735af4 | 20 |
| expr_41 | ExprNode | None (ram, 0x735b0c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x735af4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x735af4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x735af8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x735af8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x735af8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x735af8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x735af8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x735afc | 28 |
| expr_57 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x735afc | 29 |
| expr_59 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x735afc | 30 |
| expr_61 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x735afc | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x735b00 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x735b04 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x735b08 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x735b08 | 35 |
| expr_71 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000126, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x735b08 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x735b08 | 37 |
| expr_75 | ExprNode | (unique, 0x10000126, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x735b08 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x735b0c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010e, 8), (unique, 0x10000116, 8), (uniq... | — | — |
| stmt_80 | StmtNode | load | 0x735b10 | 40 |
| expr_81 | ExprNode | (unique, 0x10000028, 12) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | return | 0x735b14 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x10000146, 12) | — | — |
| stmt_84 | StmtNode | assignment | 0x735b14 | 42 |
| expr_85 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000028, 12) | — | — |
| stmt_86 | StmtNode | assignment | 0x735b14 | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x735acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x735acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x735ad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 3 | 0x735ad0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x735ad4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x735ad8 | if ((register, 0x108, 1)) goto (ram, 0x735af0, 1) |  | (ram, 0x735af0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x735adc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x735adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 8 | 0x735ae0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x735ae0 | if ((unique, 0x31500, 1)) goto (ram, 0x735af8, 1) |  | (ram, 0x735af8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x735ae4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 11 | 0x735aec | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 12 | 0x735aec | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x735aec | (unique, 0x10000096, 8) = (unique, 0x6db00, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000096, 8) | (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | exact |
| 14 | 0x735aec | (unique, 0x1000009e, 8) = ptradd((unique, 0x10000056, 8), (unique, 0x10000096, 8), (const, 0xc, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000056, 8), (unique, 0x10000096, 8), (const, 0xc, 8) | inferred |
| 15 | 0x735aec | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x735aec | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 17 | 0x735aec | (register, 0x4040, 8) = cast((unique, 0x10000136, 8)) | (register, 0x4040, 8) | (unique, 0x10000136, 8) | inferred |
| 18 | 0x735af0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x735af0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x735af4 | branch((ram, 0x735b0c, 1)) |  | (ram, 0x735b0c, 1) | inferred |
| 21 | 0x735af4 | (unique, 0x1000010e, 8) = copy((unique, 0x1000013e, 8)) | (unique, 0x1000010e, 8) | (unique, 0x1000013e, 8) | inferred |
| 22 | 0x735af4 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 23 | 0x735af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x735af8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x735af8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x735af8 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x735af8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x18, 8) | inferred |
| 28 | 0x735afc | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x735afc | (unique, 0x100000c6, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x735afc | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x735afc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 32 | 0x735b00 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 33 | 0x735b04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x735b08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x735b08 | (unique, 0x10000116, 8) = copy((unique, 0x10000126, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000126, 8) | inferred |
| 36 | 0x735b08 | (unique, 0x1000011e, 8) = copy((unique, 0x1000012e, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000012e, 8) | inferred |
| 37 | 0x735b08 | (unique, 0x10000126, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000126, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x735b08 | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x735b0c | (register, 0x4040, 8) = phi((unique, 0x1000010e, 8), (unique, 0x10000116, 8), (unique, 0x1000011e, 8)) | (register, 0x4040, 8) | (unique, 0x1000010e, 8), (unique, 0x10000116, 8), (unique, 0x100001... | inferred |
| 40 | 0x735b10 | (unique, 0x10000028, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000028, 12) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 41 | 0x735b14 | return (unique, 0x10000146, 12) |  | (const, 0x0, 8), (unique, 0x10000146, 12) | inferred |
| 42 | 0x735b14 | (VARIABLE, 0x0, 12) = copy((unique, 0x10000028, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000028, 12) | inferred |
| 43 | 0x735b14 | (unique, 0x10000146, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000146, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x735acc\n0x735ad8"]
    BB1["Block 1\n0x735adc\n0x735ae0"]
    BB2["Block 2\n0x735af8\n0x735b08"]
    BB3["Block 3\n0x735b08\n0x735b08"]
    BB4["Block 4\n0x735ae4\n0x735aec"]
    BB5["Block 5\n0x735af0\n0x735af4"]
    BB6["Block 6\n0x735b0c\n0x735b14"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735acc | 0x735ad8 | 0 | 2 |
| 1 | 0x735adc | 0x735ae0 | 1 | 2 |
| 2 | 0x735af8 | 0x735b08 | 1 | 2 |
| 3 | 0x735b08 | 0x735b08 | 1 | 1 |
| 4 | 0x735ae4 | 0x735aec | 1 | 1 |
| 5 | 0x735af0 | 0x735af4 | 2 | 1 |
| 6 | 0x735b0c | 0x735b14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x735acc\n0x735adb"]
    BB1["Block 1\n0x735adc\n0x735ae3"]
    BB2["Block 2\n0x735ae4\n0x735aef"]
    BB3["Block 3\n0x735af0\n0x735af7"]
    BB4["Block 4\n0x735af8\n0x735b0b"]
    BB5["Block 5\n0x735b0c\n0x735b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x735acc | 0x735adb | 4 |
| 1 | 0x735adc | 0x735ae3 | 2 |
| 2 | 0x735ae4 | 0x735aef | 3 |
| 3 | 0x735af0 | 0x735af7 | 2 |
| 4 | 0x735af8 | 0x735b0b | 5 |
| 5 | 0x735b0c | 0x735b17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000146 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a20` | — | — | INDIRECTION | No | Yes |
| `0x8fa5b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
