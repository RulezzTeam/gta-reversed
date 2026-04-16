# Function: `~CTaskSimpleIKLookAt`

> **Qualified Name:** `CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7648` |
| **Signature** | `void ~CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6f7648` .. `0x6f76a3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5316
DWARF DIE: ee25d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7648
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: void ~CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIKChain @ 0x32ed10 | IKChainManager_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CEntity * * | CEntity
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5316
   DWARF DIE: ee25d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this) */

void __thiscall CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt(CTaskSimpleIKLookAt *this)

{
  CEntity *this_00;
  IKChain_c *pIKChain;
  CEntity **ppAddress;
  
                    /* Begin: inline void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this) */
  pIKChain = (this->super_CTaskSimpleIKChain).m_pIKChain;
  (this->super_CTaskSimpleIKChain).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKChain_00935530;
  if (pIKChain != (IKChain_c *)0x0) {
    IKChainManager_c::RemoveIKChain(&g_ikChainMan,pIKChain);
  }
  ppAddress = &(this->super_CTaskSimpleIKChain).m_pEntity;
  this_00 = *ppAddress;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,ppAddress);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f765c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f765c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f765c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f7668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | Store value to memory address |
| 4 | `0x6f7668` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x935530, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7668` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7668` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7668` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f7668` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f7668` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 10 | `0x6f766c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6f766c` | **CBRANCH** | `` | `(ram, 0x6f767c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f7678` | **CALL** | `` | `(ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x6f7678` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f7680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 15 | `0x6f7680` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7680` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000004e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f7684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6f7684` | **CBRANCH** | `` | `(ram, 0x6f768c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f7688` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x6f7690` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 21 | `0x6f7690` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x6f76a0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6f76a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4008, 8) | ? | — | 40 | 142 | 102 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |
| pIKChain | (register, 0x4008, 8) | ? | — | 19 | 37 | 18 |
| this | (register, 0x4000, 8) | ? | — | 58 | 146 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7648 | — |
| block_1 | BlockNode | B1 | 0x6f7670 | — |
| block_2 | BlockNode | B2 | 0x6f767c | — |
| block_3 | BlockNode | B3 | 0x6f7688 | — |
| block_4 | BlockNode | B4 | 0x6f768c | — |
| stmt_0 | StmtNode | load | 0x6f765c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f765c | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f765c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f7668 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7668 | 4 |
| expr_9 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x935530, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7668 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7668 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7668 | 7 |
| expr_15 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7668 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7668 | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000026, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f766c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f766c | 11 |
| expr_23 | ExprNode | None (ram, 0x6f767c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f7678 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7678 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f7680 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7680 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7680 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004e, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f7684 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6f7684 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f768c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6f7688 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f7690 | 20 |
| expr_41 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7690 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6f76a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6f76a0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f765c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f765c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f765c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f7668 | *((unique, 0x1000007e, 8)) = (unique, 0x10000086, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | exact |
| 4 | 0x6f7668 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x935530, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x935530, 8) | inferred |
| 5 | 0x6f7668 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f7668 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f7668 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f7668 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f7668 | (unique, 0x10000086, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000026, 8) | inferred |
| 10 | 0x6f766c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f766c | if ((unique, 0x31600, 1)) goto (ram, 0x6f767c, 1) |  | (ram, 0x6f767c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f7678 | (ram, 0x32ed10, 8)((unique, 0x1000002e, 8), (register, 0x4008, 8)) |  | (ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6f7678 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x6f7680 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 15 | 0x6f7680 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f7680 | (register, 0x4008, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (unique, 0x1000004e, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6f7684 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f7684 | if ((unique, 0x31600, 1)) goto (ram, 0x6f768c, 1) |  | (ram, 0x6f768c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6f7688 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6f7690 | (ram, 0x330470, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000008e, 8) | inferred |
| 21 | 0x6f7690 | (unique, 0x1000008e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x6f76a0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6f76a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7648\n0x6f766c"]
    BB1["Block 1\n0x6f7670\n0x6f7678"]
    BB2["Block 2\n0x6f767c\n0x6f7684"]
    BB3["Block 3\n0x6f7688\n0x6f7688"]
    BB4["Block 4\n0x6f768c\n0x6f76a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7648 | 0x6f766c | 0 | 2 |
| 1 | 0x6f7670 | 0x6f7678 | 1 | 1 |
| 2 | 0x6f767c | 0x6f7684 | 2 | 2 |
| 3 | 0x6f7688 | 0x6f7688 | 1 | 1 |
| 4 | 0x6f768c | 0x6f76a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7648\n0x6f766f"]
    BB1["Block 1\n0x6f7670\n0x6f767b"]
    BB2["Block 2\n0x6f767c\n0x6f7687"]
    BB3["Block 3\n0x6f7688\n0x6f768b"]
    BB4["Block 4\n0x6f768c\n0x6f76a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7648 | 0x6f766f | 10 |
| 1 | 0x6f7670 | 0x6f767b | 3 |
| 2 | 0x6f767c | 0x6f7687 | 3 |
| 3 | 0x6f7688 | 0x6f768b | 1 |
| 4 | 0x6f768c | 0x6f76a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007e, 8) |
| call_arg | callee: (ram, 0x32ed10, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleIKLookAt["~CTaskSimpleIKLookAt"]
    RemoveIKChain_callee["RemoveIKChain"]
    _CTaskSimpleIKLookAt -->|"call"| RemoveIKChain_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleIKLookAt -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleIKLookAt -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleIKLookAt -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x32ed10` | `0x6f7678` | No | Yes | RemoveIKChain |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f7688` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6f7690` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f76a0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd70` | — | — | INDIRECTION | No | Yes |
| `0x8ef098` | — | — | DATA | No | Yes |
| `0x9355a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | WRITE | Yes | Yes |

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
