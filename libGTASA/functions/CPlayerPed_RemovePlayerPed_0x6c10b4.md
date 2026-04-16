# Function: `RemovePlayerPed`

> **Qualified Name:** `CPlayerPed::RemovePlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c10b4` |
| **Signature** | `void RemovePlayerPed(int32 nPlayerNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6c10b4` .. `0x6c113f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:333
DWARF DIE: e138e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c10b4
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void RemovePlayerPed(int32 nPlayerNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:333
   DWARF DIE: e138e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlayerPed::RemovePlayerPed(int32 nPlayerNum)

{
  CPlayerPed *pEntity;
  CVehicle *pCVar1;
  CPlayerInfo *pCVar2;
  
                    /* Unresolved local var: CPed * pPed@[???] */
  pCVar2 = CWorld::Players + nPlayerNum;
  pEntity = pCVar2->pPed;
  if (pEntity != (CPlayerPed *)0x0) {
    pCVar1 = (pEntity->super_CPed).m_pMyVehicle;
    if ((pCVar1 != (CVehicle *)0x0) && ((CPlayerPed *)pCVar1->pDriver == pEntity)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      (pCVar1->super_CPhysical).super_CEntity.m_info =
           (CEntityInfo)((byte)(pCVar1->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
      ((pEntity->super_CPed).m_pMyVehicle)->m_fGasPedal = 0.0;
      ((pEntity->super_CPed).m_pMyVehicle)->m_fBrakePedal = 0.1;
      pEntity = pCVar2->pPed;
    }
    CWorld::Remove((CEntity *)pEntity);
    if (pCVar2->pPed != (CPlayerPed *)0x0) {
      (**(code **)((long)(pCVar2->pPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                         _vptr_CPlaceable + 8))();
    }
    pCVar2->pPed = (CPlayerPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c10cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c10cc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c10cc` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6c10d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 4 | `0x6c10d0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c10d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x6c10d4` | **CBRANCH** | `` | `(ram, 0x6c1134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c10d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6c10d8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c10d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c10dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6c10dc` | **CBRANCH** | `` | `(ram, 0x6c1118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c10e0` | **LOAD** | `(unique, 0x10000161, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6c10e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c10e0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 15 | `0x6c10e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x6c10e8` | **CBRANCH** | `` | `(ram, 0x6c1118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6c10ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6c10ec` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c10ec` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c10ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c10f4` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000169, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x6c10f4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001f, 1), (const, 0x18, 1)` | Bitwise OR |
| 23 | `0x6c10f4` | **CAST** | `(unique, 0x10000169, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x6c10f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000016a, 1)` | Store value to memory address |
| 25 | `0x6c10f8` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c10f8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c10f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c10f8` | **CAST** | `(unique, 0x1000016a, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 29 | `0x6c10fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6c10fc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c10fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c1108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6c1108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c110c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6c110c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c110c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c1110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 38 | `0x6c1110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c1114` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 40 | `0x6c1114` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c1118` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 42 | `0x6c1118` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6c1118` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x6c111c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 45 | `0x6c111c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c1120` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6c1120` | **CBRANCH** | `` | `(ram, 0x6c1130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6c1124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 49 | `0x6c1124` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c1124` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c1124` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c1124` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c1124` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c1128` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Integer addition |
| 55 | `0x6c1128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6c1128` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x6c1128` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 58 | `0x6c112c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x6c1130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x6c1130` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6c113c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 29 | 278 | 249 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 256 | 266 | 10 |
| pEntity | (register, 0x4000, 8) | ? | — | 202 | 297 | 95 |
| pEntity | (register, 0x4000, 8) | ? | — | 25 | 271 | 246 |
| pEntity | (register, 0x4000, 8) | ? | — | 76 | 202 | 126 |
| nPlayerNum | (register, 0x4000, 4) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPlayerNum | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | 0x6c1118 | CAST@0x6c1118 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 23

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c10b4 | — |
| block_1 | BlockNode | B1 | 0x6c10d8 | — |
| block_2 | BlockNode | B2 | 0x6c10e0 | — |
| block_3 | BlockNode | B3 | 0x6c10ec | — |
| block_4 | BlockNode | B4 | 0x6c1118 | — |
| block_5 | BlockNode | B5 | 0x6c1124 | — |
| block_6 | BlockNode | B6 | 0x6c1130 | — |
| block_7 | BlockNode | B7 | 0x6c1134 | — |
| stmt_0 | StmtNode | assignment | 0x6c10cc | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c10cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c10cc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_6 | StmtNode | load | 0x6c10d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c10d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c10d4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6c10d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c1134, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6c10d8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c10d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c10d8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c10dc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6c10dc | 11 |
| expr_23 | ExprNode | None (ram, 0x6c1118, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6c10e0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000161, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c10e0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c10e0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x10000161, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c10e4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6c10e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6c1118, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6c10ec | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c10ec | 18 |
| expr_37 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c10ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c10ec | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c10f4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000169, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c10f4 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001f, 1), (const, 0x18, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c10f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000169, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | store | 0x6c10f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000016a, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c10f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c10f8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c10f8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0x5a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c10f8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000016a, 1) (unique, 0x74700, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6c10fc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c10fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c10fc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x708, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6c1108 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c1108 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x608, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6c110c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c110c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c110c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x708, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6c1110 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c1110 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60c, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6c1114 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c1114 | 40 |
| expr_81 | ExprNode | (unique, 0x10000071, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6c1118 | 41 |
| expr_83 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c1118 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x6c1118 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6c111c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c111c | 45 |
| expr_91 | ExprNode | (unique, 0x10000079, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c1120 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6c1120 | 47 |
| expr_95 | ExprNode | None (ram, 0x6c1130, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6c1124 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c1124 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c1124 | 50 |
| expr_101 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c1124 | 51 |
| expr_103 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c1124 | 52 |
| expr_105 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c1124 | 53 |
| expr_107 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c1128 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6c1128 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c1128 | 56 |
| expr_113 | ExprNode | (unique, 0x10000173, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c1128 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6c112c | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6c1130 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c1130 | 60 |
| expr_121 | ExprNode | (unique, 0x10000081, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x6c113c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c10cc | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6c10cc | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 2 | 0x6c10cc | (register, 0x4098, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (register, 0x4098, 8) | (unique, 0x10000029, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 3 | 0x6c10d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 4 | 0x6c10d0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c10d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c10d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1134, 1) |  | (ram, 0x6c1134, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6c10d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6c10d8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c10d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x708, 8) | inferred |
| 10 | 0x6c10dc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c10dc | if ((unique, 0x31600, 1)) goto (ram, 0x6c1118, 1) |  | (ram, 0x6c1118, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6c10e0 | (unique, 0x10000161, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000161, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6c10e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 14 | 0x6c10e0 | (register, 0x4048, 8) = cast((unique, 0x10000161, 8)) | (register, 0x4048, 8) | (unique, 0x10000161, 8) | inferred |
| 15 | 0x6c10e4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6c10e8 | if ((register, 0x108, 1)) goto (ram, 0x6c1118, 1) |  | (ram, 0x6c1118, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6c10ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6c10ec | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c10ec | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c10ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x6c10f4 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000169, 1), (const, 0x7, 1)) | (unique, 0x1000001f, 1) | (unique, 0x10000169, 1), (const, 0x7, 1) | inferred |
| 22 | 0x6c10f4 | (unique, 0x74700, 1) = int_or((unique, 0x1000001f, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001f, 1), (const, 0x18, 1) | inferred |
| 23 | 0x6c10f4 | (unique, 0x10000169, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000169, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x6c10f8 | *((unique, 0xbc00, 8)) = (unique, 0x1000016a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000016a, 1) | exact |
| 25 | 0x6c10f8 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c10f8 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6c10f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0x5a, 8) | inferred |
| 28 | 0x6c10f8 | (unique, 0x1000016a, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000016a, 1) | (unique, 0x74700, 1) | inferred |
| 29 | 0x6c10fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6c10fc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c10fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x708, 8) | inferred |
| 32 | 0x6c1108 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x6c1108 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x608, 8) | inferred |
| 34 | 0x6c110c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6c110c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6c110c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x708, 8) | inferred |
| 37 | 0x6c1110 | *((unique, 0xc000, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dcccccd, 4) | exact |
| 38 | 0x6c1110 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60c, 8) | inferred |
| 39 | 0x6c1114 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 40 | 0x6c1114 | (unique, 0x10000071, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c1118 | (ram, 0x32e6a0, 8)((unique, 0x1000016b, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000016b, 8) | inferred |
| 42 | 0x6c1118 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6c1118 | (unique, 0x1000016b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x6c111c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 45 | 0x6c111c | (unique, 0x10000079, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c1120 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c1120 | if ((unique, 0x31600, 1)) goto (ram, 0x6c1130, 1) |  | (ram, 0x6c1130, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x6c1124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 49 | 0x6c1124 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6c1124 | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c1124 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6c1124 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6c1124 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6c1128 | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x8, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | exact |
| 55 | 0x6c1128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6c1128 | (unique, 0x10000173, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000173, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x6c1128 | (unique, 0xc200, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8) | inferred |
| 58 | 0x6c112c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 59 | 0x6c1130 | *((unique, 0x10000081, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 8) | exact |
| 60 | 0x6c1130 | (unique, 0x10000081, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6c113c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c10b4\n0x6c10d4"]
    BB1["Block 1\n0x6c10d8\n0x6c10dc"]
    BB2["Block 2\n0x6c10e0\n0x6c10e8"]
    BB3["Block 3\n0x6c10ec\n0x6c1114"]
    BB4["Block 4\n0x6c1118\n0x6c1120"]
    BB5["Block 5\n0x6c1124\n0x6c112c"]
    BB6["Block 6\n0x6c1130\n0x6c1130"]
    BB7["Block 7\n0x6c1134\n0x6c113c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c10b4 | 0x6c10d4 | 0 | 2 |
| 1 | 0x6c10d8 | 0x6c10dc | 1 | 2 |
| 2 | 0x6c10e0 | 0x6c10e8 | 1 | 2 |
| 3 | 0x6c10ec | 0x6c1114 | 1 | 1 |
| 4 | 0x6c1118 | 0x6c1120 | 3 | 2 |
| 5 | 0x6c1124 | 0x6c112c | 1 | 1 |
| 6 | 0x6c1130 | 0x6c1130 | 2 | 1 |
| 7 | 0x6c1134 | 0x6c113c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c10b4\n0x6c10d7"]
    BB1["Block 1\n0x6c10d8\n0x6c10df"]
    BB2["Block 2\n0x6c10e0\n0x6c10eb"]
    BB3["Block 3\n0x6c10ec\n0x6c1117"]
    BB4["Block 4\n0x6c1118\n0x6c1123"]
    BB5["Block 5\n0x6c1124\n0x6c112f"]
    BB6["Block 6\n0x6c1130\n0x6c1133"]
    BB7["Block 7\n0x6c1134\n0x6c113f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c10b4 | 0x6c10d7 | 9 |
| 1 | 0x6c10d8 | 0x6c10df | 2 |
| 2 | 0x6c10e0 | 0x6c10eb | 3 |
| 3 | 0x6c10ec | 0x6c1117 | 11 |
| 4 | 0x6c1118 | 0x6c1123 | 3 |
| 5 | 0x6c1124 | 0x6c112f | 3 |
| 6 | 0x6c1130 | 0x6c1133 | 1 |
| 7 | 0x6c1134 | 0x6c113f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPlayerNum | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePlayerPed["RemovePlayerPed"]
    RemovePlayerPed_caller["RemovePlayerPed"]
    RemovePlayerPed_caller --> RemovePlayerPed
    Remove_callee["Remove"]
    RemovePlayerPed -->|"call"| Remove_callee
    None_callee[""]
    RemovePlayerPed --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePlayerPed` | `CPlayerPed` | `0x32b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6c1118` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6c112c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c48` | — | — | DATA | No | Yes |
| `0x32b73c` | CPlayerPed::RemovePlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87dff8` | — | — | INDIRECTION | No | Yes |
| `0x8e7698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::RemovePlayerPed | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
