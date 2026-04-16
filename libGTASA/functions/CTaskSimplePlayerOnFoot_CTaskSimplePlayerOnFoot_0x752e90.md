# Function: `CTaskSimplePlayerOnFoot`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752e90` |
| **Signature** | `void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x752e90` .. `0x752ee7` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:60
DWARF DIE: 102e0b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752e90
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 */

/* TaskPlayer.cpp:60
   DWARF DIE: 102e0b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this) */

void __thiscall CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot *this)

{
  UInt32 UVar1;
  int32 iVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayerOnFoot_0093acb0;
  iVar2 = CAnimManager::GetAnimationBlockIndex("playidles");
  this->m_nPlayerIdlesAnimBlock = iVar2;
  this->m_fControlSprint = 0.0;
  UVar1 = CTimer::m_FrameCounter;
  this->m_lastLookAtEntity = (CEntity *)0x0;
  this->m_nLastFrameProcessed = UVar1;
  this->m_nFightIdleMoveCount = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752ea0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000066, 8)` | Direct function call |
| 1 | `0x752ea0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x752ea0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x752eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 4 | `0x752eb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x752eb8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x93acb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x752eb8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x752eb8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752eb8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x752eb8` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 10 | `0x752ebc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000012, 8)` | Direct function call |
| 11 | `0x752ebc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x752ebc` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x85db08, 8)` | Direct copy/assignment of a value |
| 13 | `0x752ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 14 | `0x752ec0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x752ec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x752ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x752ec4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x752ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x752ec4` | **COPY** | `(unique, 0x10000062, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 20 | `0x752ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x752ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x752ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x752ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000062, 4)` | Store value to memory address |
| 24 | `0x752ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x752ed8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x752ed8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x752ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x752ed8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x752ee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x752ee4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 40 | 42 | 2 |
| UVar1 | (unique, 0x10000062, 4) | ? | — | 59 | 125 | 66 |
| this | (register, 0x4000, 8) | ? | — | 117 | 126 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752e90 | — |
| stmt_0 | StmtNode | call | 0x752ea0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x752ea0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x752ea0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x752eb8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x752eb8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x752eb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x93acb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x752eb8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x752eb8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752eb8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752eb8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_20 | StmtNode | call | 0x752ebc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000012, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x752ebc | 11 |
| expr_23 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x752ebc | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (const, 0x85db08, 8) | — | — |
| stmt_26 | StmtNode | store | 0x752ec0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x752ec0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x752ec0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | store | 0x752ec4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x752ec4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x752ec4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752ec4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 4) (ram, 0xcdc590, 4) | — | — |
| stmt_40 | StmtNode | store | 0x752ed4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x752ed4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x752ed4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | store | 0x752ed8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000062, 4) | — | — |
| stmt_48 | StmtNode | store | 0x752ed8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x752ed8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x752ed8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x752ed8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x752ed8 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | return | 0x752ee4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752ee4 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752ea0 | (ram, 0x32b7f0, 8)((unique, 0x10000066, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000066, 8) | inferred |
| 1 | 0x752ea0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12, 4) | inferred |
| 2 | 0x752ea0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x752eb8 | *((unique, 0x1000005a, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x1000006e, 8) | exact |
| 4 | 0x752eb8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x26, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x26, 4) | inferred |
| 5 | 0x752eb8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x93acb0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x93acb0, 8) | inferred |
| 6 | 0x752eb8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x752eb8 | (unique, 0x10000052, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x752eb8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 9 | 0x752eb8 | (unique, 0x1000006e, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000001a, 8) | inferred |
| 10 | 0x752ebc | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000012, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000012, 8) | inferred |
| 11 | 0x752ebc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x28, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x28, 4) | inferred |
| 12 | 0x752ebc | (unique, 0x10000012, 8) = copy((const, 0x85db08, 8)) | (unique, 0x10000012, 8) | (const, 0x85db08, 8) | inferred |
| 13 | 0x752ec0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 14 | 0x752ec0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a, 4) | inferred |
| 15 | 0x752ec0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x752ec4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 17 | 0x752ec4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x752ec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 19 | 0x752ec4 | (unique, 0x10000062, 4) = copy((ram, 0xcdc590, 4)) | (unique, 0x10000062, 4) | (ram, 0xcdc590, 4) | inferred |
| 20 | 0x752ed4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x752ed4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x36, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x36, 4) | inferred |
| 22 | 0x752ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 23 | 0x752ed8 | *((unique, 0xef00, 8)) = (unique, 0x10000062, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000062, 4) | exact |
| 24 | 0x752ed8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 25 | 0x752ed8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x752ed8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x752ed8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 28 | 0x752ed8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x752ee4 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x752ee4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752e90\n0x752ee4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752e90 | 0x752ee4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752e90\n0x752ee7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752e90 | 0x752ee7 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePlayerOnFoot["CTaskSimplePlayerOnFoot"]
    CTaskSimplePlayerOnFoot_caller["CTaskSimplePlayerOnFoot"]
    CTaskSimplePlayerOnFoot_caller --> CTaskSimplePlayerOnFoot
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimplePlayerOnFoot -->|"call"| CTaskSimple_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    CTaskSimplePlayerOnFoot -->|"call"| GetAnimationBlockIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimplePlayerOnFoot` | `CTaskSimplePlayerOnFoot` | `0x328e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x752ea0` | No | Yes | CTaskSimple |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x752ebc` | No | Yes | GetAnimationBlockIndex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457f8` | — | — | DATA | No | Yes |
| `0x328e9c` | CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | COMPUTED_CALL | Yes | Yes |
| `0x883bc8` | — | — | INDIRECTION | No | Yes |
| `0x8feff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayerOnFoot::CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
