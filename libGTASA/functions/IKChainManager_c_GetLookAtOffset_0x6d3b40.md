# Function: `GetLookAtOffset`

> **Qualified Name:** `IKChainManager_c::GetLookAtOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3b40` |
| **Signature** | `void GetLookAtOffset(IKChainManager_c * this, CPed * pPed, CVector * pOffset)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6d3b40` .. `0x6d3b93` |

## Function Metadata

**Comment:**

IKChain.cpp:1095
DWARF DIE: e57f7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetLookAtOffset(IKChainManager_c * this, CPed * pPed, CVector * pOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d3b40
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void GetLookAtOffset(IKChainManager_c * this, CPed * pPed, CVector * pOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetTaskAtSlot @ 0x320c60 | CTaskSimpleIKManager
 * CALLEE: GetLookAtOffset @ 0x3315c0 | CTaskSimpleIKLookAt
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskSimpleIKManager * | CTaskSimpleIKManager
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* IKChain.cpp:1095
   DWARF DIE: e57f7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetLookAtOffset(IKChainManager_c * this, CPed * pPed, CVector *
   pOffset) */

void __thiscall
IKChainManager_c::GetLookAtOffset(IKChainManager_c *this,CPed *pPed,CVector *pOffset)

{
  CTaskSimpleIKManager *this_00;
  CTaskSimpleIKChain *this_01;
  CVector CVar1;
  
                    /* Unresolved local var: CTaskSimpleIKManager * pIKManagerTask@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryIK(CPedIntelligence * this) */
  this_00 = (CTaskSimpleIKManager *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,5);
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleIKLookAt * pTaskIKLookAt@[???] */
  if ((this_00 == (CTaskSimpleIKManager *)0x0) ||
     (this_01 = CTaskSimpleIKManager::GetTaskAtSlot(this_00,0), this_01 == (CTaskSimpleIKChain *)0x0
     )) {
    (pOffset->super_RwV3d).z = 0.0;
    (pOffset->super_RwV3d).x = 0.0;
    (pOffset->super_RwV3d).y = 0.0;
  }
  else {
    CVar1 = CTaskSimpleIKLookAt::GetLookAtOffset((CTaskSimpleIKLookAt *)this_01);
    (pOffset->super_RwV3d).x = CVar1.super_RwV3d.x;
    (pOffset->super_RwV3d).y = CVar1.super_RwV3d.y;
    (pOffset->super_RwV3d).z = CVar1.super_RwV3d.z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d3b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d3b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d3b5c` | **CALL** | `(unique, 0x100000b3, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 4 | `0x6d3b5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 5 | `0x6d3b60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6d3b60` | **CBRANCH** | `` | `(ram, 0x6d3b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d3b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x6d3b6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6d3b6c` | **CBRANCH** | `` | `(ram, 0x6d3b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d3b70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3315c0, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 11 | `0x6d3b70` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x6d3b70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6d3b70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x6d3b70` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6d3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x6d3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x6d3b74` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d3b74` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d3b74` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d3b74` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 22 | `0x6d3b78` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d3b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d3b7c` | **BRANCH** | `` | `(ram, 0x6d3b88, 1)` | Unconditional jump to target address |
| 25 | `0x6d3b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6d3b80` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d3b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d3b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x6d3b84` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d3b84` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d3b84` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d3b84` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d3b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x6d3b90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 38 | 72 | 34 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 180 | 151 |
| this_01 | (register, 0x4000, 8) | ? | — | 34 | 181 | 147 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 161 | 161 | 0 |
| pOffset | (register, 0x4010, 8) | ? | — | 163 | 177 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChainManager_c * | 1 |
| pPed | CPed * | 1 |
| pOffset | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d3b40 | — |
| block_1 | BlockNode | B1 | 0x6d3b64 | — |
| block_2 | BlockNode | B2 | 0x6d3b80 | — |
| block_3 | BlockNode | B3 | 0x6d3b70 | — |
| block_4 | BlockNode | B4 | 0x6d3b88 | — |
| stmt_0 | StmtNode | load | 0x6d3b4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d3b4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d3b58 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6d3b5c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b3, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5... | — | — |
| stmt_8 | StmtNode | assignment | 0x6d3b5c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d3b60 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6d3b60 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d3b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6d3b68 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d3b6c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6d3b6c | 9 |
| expr_19 | ExprNode | None (ram, 0x6d3b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6d3b70 | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3315c0, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d3b70 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d3b70 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d3b70 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d3b70 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6d3b74 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6d3b74 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d3b74 | 17 |
| expr_35 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d3b74 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d3b74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d3b74 | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6d3b78 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d3b78 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d3b78 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6d3b7c | 24 |
| expr_49 | ExprNode | None (ram, 0x6d3b88, 1) | — | — |
| stmt_50 | StmtNode | store | 0x6d3b80 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d3b80 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d3b80 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6d3b84 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d3b84 | 29 |
| expr_59 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d3b84 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d3b84 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d3b84 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6d3b84 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x6d3b90 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d3b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d3b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x6d3b58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6d3b5c | (unique, 0x100000b3, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (unique, 0x100000b3, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 4 | 0x6d3b5c | (register, 0x4000, 8) = cast((unique, 0x100000b3, 8)) | (register, 0x4000, 8) | (unique, 0x100000b3, 8) | inferred |
| 5 | 0x6d3b60 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d3b60 | if ((unique, 0x31600, 1)) goto (ram, 0x6d3b80, 1) |  | (ram, 0x6d3b80, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6d3b68 | (register, 0x4000, 8) = (ram, 0x320c60, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x320c60, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6d3b6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d3b6c | if ((unique, 0x31600, 1)) goto (ram, 0x6d3b80, 1) |  | (ram, 0x6d3b80, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6d3b70 | (VARIABLE, 0x0, 12) = (ram, 0x3315c0, 8)((unique, 0x100000bb, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3315c0, 8), (unique, 0x100000bb, 8) | inferred |
| 11 | 0x6d3b70 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 12 | 0x6d3b70 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 13 | 0x6d3b70 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 14 | 0x6d3b70 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6d3b74 | *((unique, 0x10000073, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5000, 4) | exact |
| 16 | 0x6d3b74 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x6d3b74 | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6d3b74 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d3b74 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d3b74 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 21 | 0x6d3b78 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 22 | 0x6d3b78 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d3b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6d3b7c | branch((ram, 0x6d3b88, 1)) |  | (ram, 0x6d3b88, 1) | inferred |
| 25 | 0x6d3b80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x6d3b80 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d3b80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6d3b84 | *((unique, 0x1000009b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0x0, 4) | exact |
| 29 | 0x6d3b84 | (unique, 0x10000093, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d3b84 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d3b84 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d3b84 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6d3b84 | *((unique, 0x100000ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 4) | exact |
| 34 | 0x6d3b90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b40\n0x6d3b60"]
    BB1["Block 1\n0x6d3b64\n0x6d3b6c"]
    BB2["Block 2\n0x6d3b80\n0x6d3b84"]
    BB3["Block 3\n0x6d3b70\n0x6d3b7c"]
    BB4["Block 4\n0x6d3b88\n0x6d3b90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3b40 | 0x6d3b60 | 0 | 2 |
| 1 | 0x6d3b64 | 0x6d3b6c | 1 | 2 |
| 2 | 0x6d3b80 | 0x6d3b84 | 2 | 1 |
| 3 | 0x6d3b70 | 0x6d3b7c | 1 | 1 |
| 4 | 0x6d3b88 | 0x6d3b90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3b40\n0x6d3b63"]
    BB1["Block 1\n0x6d3b64\n0x6d3b6f"]
    BB2["Block 2\n0x6d3b70\n0x6d3b7f"]
    BB3["Block 3\n0x6d3b80\n0x6d3b87"]
    BB4["Block 4\n0x6d3b88\n0x6d3b93"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d3b40 | 0x6d3b63 | 9 |
| 1 | 0x6d3b64 | 0x6d3b6f | 3 |
| 2 | 0x6d3b70 | 0x6d3b7f | 4 |
| 3 | 0x6d3b80 | 0x6d3b87 | 2 |
| 4 | 0x6d3b88 | 0x6d3b93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChainManager_c * |
| parameter | pPed | CPed * |
| parameter | pOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320c60, 8) |
| call_arg | callee: (ram, 0x3315c0, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLookAtOffset["GetLookAtOffset"]
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetLookAtOffset -->|"call"| GetTaskSecondary_callee
    GetTaskAtSlot_callee["GetTaskAtSlot"]
    GetLookAtOffset -->|"call"| GetTaskAtSlot_callee
    GetLookAtOffset_callee["GetLookAtOffset"]
    GetLookAtOffset -->|"call"| GetLookAtOffset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6d3b5c` | No | Yes | GetTaskSecondary |
| `GetTaskAtSlot` | `CTaskSimpleIKManager` | `0x320c60` | `0x6d3b68` | No | Yes | GetTaskAtSlot |
| `GetLookAtOffset` | `CTaskSimpleIKLookAt` | `0x3315c0` | `0x6d3b70` | No | Yes | GetLookAtOffset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e768` | — | — | INDIRECTION | No | Yes |
| `0x8e9650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IKChainManager_c::GetLookAtOffset | IKChainManager_c | WRITE | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

