# Function: `~CTaskSimpleIKPointArm`

> **Qualified Name:** `CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7a74` |
| **Signature** | `void ~CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKPointArm` |
| **Class** | `CTaskSimpleIKPointArm` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6f7a74` .. `0x6f7acf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5516
DWARF DIE: ee2a9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7a74
 * Qualified namespace: CTaskSimpleIKPointArm
 * Class / struct (namespace): CTaskSimpleIKPointArm
 * Signature: void ~CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIKChain @ 0x32ed10 | IKChainManager_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleIKPointArm * | CTaskSimpleIKPointArm
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKPointArm": ignoring overlapping field "m_armId" */
/* TaskBasic.cpp:5516
   DWARF DIE: ee2a9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleIKPointArm(CTaskSimpleIKPointArm * this) */

void __thiscall CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm(CTaskSimpleIKPointArm *this)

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
| 0 | `0x6f7a88` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f7a88` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f7a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | Store value to memory address |
| 4 | `0x6f7a94` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x935530, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7a94` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7a94` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7a94` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f7a94` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f7a94` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 10 | `0x6f7a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6f7a98` | **CBRANCH** | `` | `(ram, 0x6f7aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f7aa4` | **CALL** | `` | `(ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x6f7aa4` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f7aac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 15 | `0x6f7aac` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f7aac` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000004e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f7ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6f7ab0` | **CBRANCH** | `` | `(ram, 0x6f7ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6f7ab4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x6f7abc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000008e, 8)` | Direct function call |
| 21 | `0x6f7abc` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x6f7acc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6f7acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 58 | 146 | 88 |
| pIKChain | (register, 0x4008, 8) | ? | — | 19 | 37 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |
| ppAddress | (register, 0x4008, 8) | ? | — | 40 | 142 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKPointArm * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7a74 | — |
| block_1 | BlockNode | B1 | 0x6f7a9c | — |
| block_2 | BlockNode | B2 | 0x6f7aa8 | — |
| block_3 | BlockNode | B3 | 0x6f7ab4 | — |
| block_4 | BlockNode | B4 | 0x6f7ab8 | — |
| stmt_0 | StmtNode | load | 0x6f7a88 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f7a88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f7a88 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f7a94 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7a94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x935530, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7a94 | 5 |
| expr_11 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7a94 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7a94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f7a94 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f7a94 | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000026, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f7a98 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f7a98 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f7aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f7aa4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7aa4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6f7aac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f7aac | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f7aac | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (unique, 0x1000004e, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f7ab0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6f7ab0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f7ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6f7ab4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f7abc | 20 |
| expr_41 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f7abc | 21 |
| expr_43 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6f7acc | 22 |
| expr_45 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6f7acc | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f7a88 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f7a88 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f7a88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f7a94 | *((unique, 0x1000007e, 8)) = (unique, 0x10000086, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | exact |
| 4 | 0x6f7a94 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x935530, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x935530, 8) | inferred |
| 5 | 0x6f7a94 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f7a94 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f7a94 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f7a94 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f7a94 | (unique, 0x10000086, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000026, 8) | inferred |
| 10 | 0x6f7a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f7a98 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7aa8, 1) |  | (ram, 0x6f7aa8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f7aa4 | (ram, 0x32ed10, 8)((unique, 0x1000002e, 8), (register, 0x4008, 8)) |  | (ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6f7aa4 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x6f7aac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 15 | 0x6f7aac | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f7aac | (register, 0x4008, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (unique, 0x1000004e, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6f7ab0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f7ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7ab8, 1) |  | (ram, 0x6f7ab8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6f7ab4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6f7abc | (ram, 0x330470, 8)((unique, 0x1000008e, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000008e, 8) | inferred |
| 21 | 0x6f7abc | (unique, 0x1000008e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x6f7acc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6f7acc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7a74\n0x6f7a98"]
    BB1["Block 1\n0x6f7a9c\n0x6f7aa4"]
    BB2["Block 2\n0x6f7aa8\n0x6f7ab0"]
    BB3["Block 3\n0x6f7ab4\n0x6f7ab4"]
    BB4["Block 4\n0x6f7ab8\n0x6f7acc"]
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
| 0 | 0x6f7a74 | 0x6f7a98 | 0 | 2 |
| 1 | 0x6f7a9c | 0x6f7aa4 | 1 | 1 |
| 2 | 0x6f7aa8 | 0x6f7ab0 | 2 | 2 |
| 3 | 0x6f7ab4 | 0x6f7ab4 | 1 | 1 |
| 4 | 0x6f7ab8 | 0x6f7acc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7a74\n0x6f7a9b"]
    BB1["Block 1\n0x6f7a9c\n0x6f7aa7"]
    BB2["Block 2\n0x6f7aa8\n0x6f7ab3"]
    BB3["Block 3\n0x6f7ab4\n0x6f7ab7"]
    BB4["Block 4\n0x6f7ab8\n0x6f7acf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7a74 | 0x6f7a9b | 10 |
| 1 | 0x6f7a9c | 0x6f7aa7 | 3 |
| 2 | 0x6f7aa8 | 0x6f7ab3 | 3 |
| 3 | 0x6f7ab4 | 0x6f7ab7 | 1 |
| 4 | 0x6f7ab8 | 0x6f7acf | 6 |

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
| parameter | this | CTaskSimpleIKPointArm * |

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
    _CTaskSimpleIKPointArm["~CTaskSimpleIKPointArm"]
    RemoveIKChain_callee["RemoveIKChain"]
    _CTaskSimpleIKPointArm -->|"call"| RemoveIKChain_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleIKPointArm -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleIKPointArm -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleIKPointArm -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x32ed10` | `0x6f7aa4` | No | Yes | RemoveIKChain |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f7ab4` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6f7abc` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f7acc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fda8` | — | — | INDIRECTION | No | Yes |
| `0x8ef198` | — | — | DATA | No | Yes |
| `0x935618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKPointArm`

```mermaid
classDiagram
    class CTaskSimpleIKPointArm {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        int32 m_armId
        CTaskSimpleIKPointArm()
        UpdatePointArmInfo()
        CTaskSimpleIKPointArm()
        virtual ~CTaskSimpleIKPointArm()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935600`
