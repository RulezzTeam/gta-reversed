# Function: `VisualiseHitSidesToPlayer`

> **Qualified Name:** `CPedDebugVisualiser::VisualiseHitSidesToPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a5e40` |
| **Signature** | `void VisualiseHitSidesToPlayer(CPedDebugVisualiser * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDebugVisualiser` |
| **Class** | `CPedDebugVisualiser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6a5e40` .. `0x6a5e9f` |

## Function Metadata

**Comment:**

PedDebugVisualiser.cpp:738
DWARF DIE: d82dd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void VisualiseHitSidesToPlayer(CPedDebugVisualiser * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a5e40
 * Qualified namespace: CPedDebugVisualiser
 * Class / struct (namespace): CPedDebugVisualiser
 * Signature: void VisualiseHitSidesToPlayer(CPedDebugVisualiser * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityDirs @ 0x31e0d0 | CPedGeometryAnalyser
 * TYPE: CPedDebugVisualiser * | CPedDebugVisualiser
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedDebugVisualiser.cpp:738
   DWARF DIE: d82dd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void VisualiseHitSidesToPlayer(CPedDebugVisualiser * this, CPed * ped)
    */

void __thiscall CPedDebugVisualiser::VisualiseHitSidesToPlayer(CPedDebugVisualiser *this,CPed *ped)

{
  CPlayerPed *ped_00;
  CVector aCStack_50 [4];
  
                    /* Unresolved local var: CVector[4] dirs@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: int iSide@[???]
                       Unresolved local var: CVector * v1@[???]
                       Unresolved local var: CVector * vDir@[???]
                       Unresolved local var: CVector v2@[???] */
  ped_00 = FindPlayerPed(-1);
  if ((ped->m_pMyVehicle == (CVehicle *)0x0) || (((ped->m_nPedFlags).field_0x1 & 1) == 0)) {
    CPedGeometryAnalyser::ComputeEntityHitSide(&ped_00->super_CPed,(CEntity *)ped);
  }
  else {
    CPedGeometryAnalyser::ComputeEntityHitSide(&ped_00->super_CPed,(CEntity *)ped->m_pMyVehicle);
    ped = (CPed *)ped->m_pMyVehicle;
  }
  CPedGeometryAnalyser::ComputeEntityDirs((CEntity *)ped,aCStack_50);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a5e40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a5e58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x6a5e5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6a5e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a5e60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6a5e60` | **CBRANCH** | `` | `(ram, 0x6a5e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6a5e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6a5e64` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a5e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a5e68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6a5e68` | **CBRANCH** | `` | `(ram, 0x6a5e80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6a5e68` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x6a5e70` | **CALL** | `` | `(ram, 0x328d60, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | Direct function call |
| 13 | `0x6a5e70` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a5e70` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x6a5e7c` | **BRANCH** | `` | `(ram, 0x6a5e8c, 1)` | Unconditional jump to target address |
| 16 | `0x6a5e80` | **CALL** | `` | `(ram, 0x328d60, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 17 | `0x6a5e80` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6a5e80` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x6a5e84` | **LOAD** | `(unique, 0x10000076, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6a5e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6a5e84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 22 | `0x6a5e8c` | **CALL** | `` | `(ram, 0x31e0d0, 8), (unique, 0x1000008e, 8), (register, 0x8, 8)` | Direct function call |
| 23 | `0x6a5e8c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6a5e8c` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6a5e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ped | (register, 0x4000, 8) | ? | — | 120 | 164 | 44 |
| ped | (register, 0x4000, 8) | ? | — | 120 | 161 | 41 |
| ped | (register, 0x4008, 8) | ? | — | 120 | 163 | 43 |
| ped_00 | (register, 0x4000, 8) | ? | — | 19 | 162 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDebugVisualiser * | 1 |
| ped | CPed * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | 0x6a5e8c | CAST@0x6a5e8c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a5e40 | — |
| block_1 | BlockNode | B1 | 0x6a5e64 | — |
| block_2 | BlockNode | B2 | 0x6a5e80 | — |
| block_3 | BlockNode | B3 | 0x6a5e6c | — |
| block_4 | BlockNode | B4 | 0x6a5e8c | — |
| stmt_0 | StmtNode | assignment | 0x6a5e40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6a5e58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6a5e5c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a5e5c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a5e60 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6a5e60 | 5 |
| expr_11 | ExprNode | None (ram, 0x6a5e6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6a5e64 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a5e64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a5e64 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000046, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a5e68 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6a5e68 | 10 |
| expr_21 | ExprNode | None (ram, 0x6a5e80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a5e68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6a5e70 | 12 |
| expr_25 | ExprNode | None (ram, 0x328d60, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a5e70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a5e70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6a5e7c | 15 |
| expr_31 | ExprNode | None (ram, 0x6a5e8c, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6a5e80 | 16 |
| expr_33 | ExprNode | None (ram, 0x328d60, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a5e80 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a5e80 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6a5e84 | 19 |
| expr_39 | ExprNode | (unique, 0x10000076, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a5e84 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a5e84 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000076, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6a5e8c | 22 |
| expr_45 | ExprNode | None (ram, 0x31e0d0, 8), (unique, 0x1000008e, 8), (register, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a5e8c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a5e8c | 24 |
| expr_49 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6a5e9c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a5e40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6a5e58 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x6a5e5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6a5e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 4 | 0x6a5e60 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6a5e60 | if ((unique, 0x31600, 1)) goto (ram, 0x6a5e6c, 1) |  | (ram, 0x6a5e6c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6a5e64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6a5e64 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x6a5e64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000046, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6a5e68 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6a5e68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a5e80, 1) |  | (ram, 0x6a5e80, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6a5e68 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x6a5e70 | (ram, 0x328d60, 8)((unique, 0x1000007e, 8), (unique, 0x10000086, 8)) |  | (ram, 0x328d60, 8), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | inferred |
| 13 | 0x6a5e70 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x6a5e70 | (unique, 0x10000086, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x6a5e7c | branch((ram, 0x6a5e8c, 1)) |  | (ram, 0x6a5e8c, 1) | inferred |
| 16 | 0x6a5e80 | (ram, 0x328d60, 8)((unique, 0x10000066, 8), (unique, 0x1000006e, 8)) |  | (ram, 0x328d60, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | inferred |
| 17 | 0x6a5e80 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6a5e80 | (unique, 0x1000006e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x6a5e84 | (unique, 0x10000076, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000076, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6a5e84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 21 | 0x6a5e84 | (register, 0x4000, 8) = cast((unique, 0x10000076, 8)) | (register, 0x4000, 8) | (unique, 0x10000076, 8) | inferred |
| 22 | 0x6a5e8c | (ram, 0x31e0d0, 8)((unique, 0x1000008e, 8), (register, 0x8, 8)) |  | (ram, 0x31e0d0, 8), (unique, 0x1000008e, 8), (register, 0x8, 8) | inferred |
| 23 | 0x6a5e8c | (register, 0x4000, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x6a5e8c | (unique, 0x1000008e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6a5e9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5e40\n0x6a5e60"]
    BB1["Block 1\n0x6a5e64\n0x6a5e68"]
    BB2["Block 2\n0x6a5e80\n0x6a5e88"]
    BB3["Block 3\n0x6a5e6c\n0x6a5e7c"]
    BB4["Block 4\n0x6a5e8c\n0x6a5e9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a5e40 | 0x6a5e60 | 0 | 2 |
| 1 | 0x6a5e64 | 0x6a5e68 | 1 | 2 |
| 2 | 0x6a5e80 | 0x6a5e88 | 1 | 1 |
| 3 | 0x6a5e6c | 0x6a5e7c | 2 | 1 |
| 4 | 0x6a5e8c | 0x6a5e9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6a5e40\n0x6a5e63"]
    BB1["Block 1\n0x6a5e64\n0x6a5e6b"]
    BB2["Block 2\n0x6a5e6c\n0x6a5e7f"]
    BB3["Block 3\n0x6a5e80\n0x6a5e8b"]
    BB4["Block 4\n0x6a5e8c\n0x6a5e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a5e40 | 0x6a5e63 | 9 |
| 1 | 0x6a5e64 | 0x6a5e6b | 2 |
| 2 | 0x6a5e6c | 0x6a5e7f | 5 |
| 3 | 0x6a5e80 | 0x6a5e8b | 3 |
| 4 | 0x6a5e8c | 0x6a5e9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDebugVisualiser * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x328d60, 8) |
| call_arg | callee: (ram, 0x31e0d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VisualiseHitSidesToPlayer["VisualiseHitSidesToPlayer"]
    FindPlayerPed_callee["FindPlayerPed"]
    VisualiseHitSidesToPlayer -->|"call"| FindPlayerPed_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    VisualiseHitSidesToPlayer -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    VisualiseHitSidesToPlayer -->|"call"| ComputeEntityHitSide_callee
    ComputeEntityDirs_callee["ComputeEntityDirs"]
    VisualiseHitSidesToPlayer -->|"call"| ComputeEntityDirs_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6a5e58` | No | Yes | FindPlayerPed |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x6a5e70` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x6a5e80` | No | Yes | ComputeEntityHitSide |
| `ComputeEntityDirs` | `CPedGeometryAnalyser` | `0x31e0d0` | `0x6a5e8c` | No | Yes | ComputeEntityDirs |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d200` | — | — | INDIRECTION | No | Yes |
| `0x8e3d00` | — | — | DATA | No | Yes |

## Class Context: `CPedDebugVisualiser`

```mermaid
classDiagram
    class CPedDebugVisualiser {
        undefined ?
        VisualisePedsNearPlayer()
        VisualiseNearbyAttractors()
        VisualiseAttractorsInPtrList()
        VisualiseOneAttractor()
        SetRenderStates()
    }
    note "No inheritance relations found"
```

