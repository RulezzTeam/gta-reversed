# Function: `CreateIKChain`

> **Qualified Name:** `CTaskSimpleIKLookAt::CreateIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f77b0` |
| **Signature** | `bool8 CreateIKChain(CTaskSimpleIKLookAt * this, CPed * pPed)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6f77b0` .. `0x6f7853` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5341
DWARF DIE: ee274b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CreateIKChain(CTaskSimpleIKLookAt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f77b0
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: bool8 CreateIKChain(CTaskSimpleIKLookAt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIKChain @ 0x31dbc0 | IKChainManager_c
 * CALLEE: ClampLimits @ 0x32da40 | IKChain_c
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5341
   DWARF DIE: ee274b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CreateIKChain(CTaskSimpleIKLookAt * this, CPed * pPed) */

bool8 __thiscall CTaskSimpleIKLookAt::CreateIKChain(CTaskSimpleIKLookAt *this,CPed *pPed)

{
  IKChain_c *this_00;
  
  (this->super_CTaskSimpleIKChain).m_pivotBoneTag = 4;
  this_00 = IKChainManager_c::AddIKChain
                      (&g_ikChainMan,"",0,pPed,
                       (int)(this->super_CTaskSimpleIKChain).m_effectorBoneTag,
                       (this->super_CTaskSimpleIKChain).m_effectorVec,4,
                       (this->super_CTaskSimpleIKChain).m_pEntity,
                       (this->super_CTaskSimpleIKChain).m_offsetBoneTag,
                       (this->super_CTaskSimpleIKChain).m_offsetPos,
                       (this->super_CTaskSimpleIKChain).m_speed,
                       (int)(char)(this->super_CTaskSimpleIKChain).field_0x6d);
  (this->super_CTaskSimpleIKChain).m_pIKChain = this_00;
  if (this_00 != (IKChain_c *)0x0) {
    IKChain_c::ClampLimits(this_00,5,'\0','\x01','\0',1);
  }
  return this_00 != (IKChain_c *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f77c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 1 | `0x6f77c8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f77c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000076, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f77d0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f77d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000086, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f77d4` | **LOAD** | `(unique, 0x1000004e, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x6f77d8` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f77d8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f77d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f77dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6f77dc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f77dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f77e0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f77e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b6, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f77e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x6f77e4` | **LOAD** | `(unique, 0x1000005a, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x6f77e4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f77e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c6, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f77e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x6f77e8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f77e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f77ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6f77ec` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f77ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f780c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000014f, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6f780c` | **CAST** | `(unique, 0x1000014f, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 26 | `0x6f7810` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dbc0, 8), (unique, 0x1000006e, 8), (unique, 0x10000066, 8),...` | Direct function call |
| 27 | `0x6f7810` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6f7810` | **COPY** | `(unique, 0x10000066, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 29 | `0x6f7810` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f7814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x6f7814` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f7814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f7818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6f7818` | **CBRANCH** | `` | `(ram, 0x6f783c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f7834` | **CALL** | `` | `(ram, 0x32da40, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0...` | Direct function call |
| 36 | `0x6f7838` | **BRANCH** | `` | `(ram, 0x6f7840, 1)` | Unconditional jump to target address |
| 37 | `0x6f7850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x6f7850` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 341 | 357 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 107 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 93 | 93 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 14

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f77b0 | — |
| block_1 | BlockNode | B1 | 0x6f781c | — |
| block_2 | BlockNode | B2 | 0x6f7840 | — |
| stmt_0 | StmtNode | store | 0x6f77c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f77c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f77c8 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000076, 8), (const, 0x22, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f77d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f77d0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000086, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f77d4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f77d8 | 6 |
| expr_13 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f77d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f77d8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f77dc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f77dc | 10 |
| expr_21 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f77dc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f77e0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f77e0 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b6, 8), (const, 0x44, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f77e4 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f77e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f77e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f77e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c6, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f77e8 | 18 |
| expr_37 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f77e8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f77e8 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d6, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f77ec | 21 |
| expr_43 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f77ec | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f77ec | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x6d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f780c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (unique, 0x1000014f, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f780c | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6f7810 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31dbc0, 8), (unique, 0x1000006e, 8), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x6f7810 | 27 |
| expr_55 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f7810 | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 8) (const, 0x856ffd, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f7810 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f7814 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f7814 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f7814 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7818 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6f7818 | 34 |
| expr_69 | ExprNode | None (ram, 0x6f783c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6f7834 | 35 |
| expr_71 | ExprNode | None (ram, 0x32da40, 8), (register, 0x4000, 8), (const, 0x5, 4), (const, 0x0,... | — | — |
| stmt_72 | StmtNode | branch | 0x6f7838 | 36 |
| expr_73 | ExprNode | None (ram, 0x6f7840, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6f7850 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f7850 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f77c8 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 1 | 0x6f77c8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f77c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000076, 8), (const, 0x22, 8) | inferred |
| 3 | 0x6f77d0 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f77d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000086, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6f77d4 | (unique, 0x1000004e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000004e, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x6f77d8 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f77d8 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f77d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x38, 8) | inferred |
| 9 | 0x6f77dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6f77dc | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f77dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x40, 8) | inferred |
| 12 | 0x6f77e0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f77e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b6, 8), (const, 0x44, 8) | inferred |
| 14 | 0x6f77e4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x6f77e4 | (unique, 0x1000005a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000005a, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x6f77e4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f77e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x50, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c6, 8), (const, 0x50, 8) | inferred |
| 18 | 0x6f77e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x6f77e8 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f77e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d6, 8), (const, 0x24, 8) | inferred |
| 21 | 0x6f77ec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6f77ec | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f77ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x6d, 8) | inferred |
| 24 | 0x6f780c | (register, 0x4048, 4) = int_sext((unique, 0x1000014f, 1)) | (register, 0x4048, 4) | (unique, 0x1000014f, 1) | inferred |
| 25 | 0x6f780c | (unique, 0x1000014f, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000014f, 1) | (unique, 0x4ab00, 1) | inferred |
| 26 | 0x6f7810 | (register, 0x4000, 8) = (ram, 0x31dbc0, 8)((unique, 0x1000006e, 8), (unique, 0x10000066, 8), (const, 0x0, 4), (register, 0x4008, 8), (register, 0x4020, 4), (unique, 0x1000004e, 12), (const, 0x4, 4), (register, 0x4030, 8), (unique, 0x48f00, 4), (unique, 0x1000005a, 12), (register, 0x50c0, 4), (register, 0x4048, 4)) | (register, 0x4000, 8) | (ram, 0x31dbc0, 8), (unique, 0x1000006e, 8), (unique, 0x10000066, 8... | inferred |
| 27 | 0x6f7810 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 28 | 0x6f7810 | (unique, 0x10000066, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000066, 8) | (const, 0x856ffd, 8) | inferred |
| 29 | 0x6f7810 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 30 | 0x6f7814 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 31 | 0x6f7814 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f7814 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6f7818 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6f7818 | if ((unique, 0x31600, 1)) goto (ram, 0x6f783c, 1) |  | (ram, 0x6f783c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6f7834 | (ram, 0x32da40, 8)((register, 0x4000, 8), (const, 0x5, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 4)) |  | (ram, 0x32da40, 8), (register, 0x4000, 8), (const, 0x5, 4), (const,... | inferred |
| 36 | 0x6f7838 | branch((ram, 0x6f7840, 1)) |  | (ram, 0x6f7840, 1) | inferred |
| 37 | 0x6f7850 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x6f7850 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f77b0\n0x6f7818"]
    BB1["Block 1\n0x6f781c\n0x6f7838"]
    BB2["Block 2\n0x6f7840\n0x6f7850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f77b0 | 0x6f7818 | 0 | 2 |
| 1 | 0x6f781c | 0x6f7838 | 1 | 1 |
| 2 | 0x6f7840 | 0x6f7850 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f77b0\n0x6f781b"]
    BB1["Block 1\n0x6f781c\n0x6f783b"]
    BB2["Block 2\n0x6f783c\n0x6f783f"]
    BB3["Block 3\n0x6f7840\n0x6f7853"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f77b0 | 0x6f781b | 27 |
| 1 | 0x6f781c | 0x6f783b | 8 |
| 2 | 0x6f783c | 0x6f783f | 1 |
| 3 | 0x6f7840 | 0x6f7853 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKLookAt * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31dbc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32da40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateIKChain["CreateIKChain"]
    AddIKChain_callee["AddIKChain"]
    CreateIKChain -->|"call"| AddIKChain_callee
    ClampLimits_callee["ClampLimits"]
    CreateIKChain -->|"call"| ClampLimits_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIKChain` | `IKChainManager_c` | `0x31dbc0` | `0x6f7810` | No | Yes | AddIKChain |
| `ClampLimits` | `IKChain_c` | `0x32da40` | `0x6f7834` | No | Yes | ClampLimits |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd80` | — | — | INDIRECTION | No | Yes |
| `0x8ef0e0` | — | — | DATA | No | Yes |
| `0x9355f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKLookAt`

```mermaid
classDiagram
    class CTaskSimpleIKLookAt {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        bool8 m_useTorso
        int8 m_priority
        undefined ?
        undefined ?
        GetLookAtEntity()
        CTaskSimpleIKLookAt()
        UpdateLookAtInfo()
        GetLookAtOffset()
        CTaskSimpleIKLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935590`
