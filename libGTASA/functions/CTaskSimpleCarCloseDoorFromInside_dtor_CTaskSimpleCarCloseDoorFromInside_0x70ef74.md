# Function: `~CTaskSimpleCarCloseDoorFromInside`

> **Qualified Name:** `CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ef74` |
| **Signature** | `void ~CTaskSimpleCarCloseDoorFromInside(CTaskSimpleCarCloseDoorFromInside * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarCloseDoorFromInside` |
| **Class** | `CTaskSimpleCarCloseDoorFromInside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x70ef74` .. `0x70efd3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1407
DWARF DIE: f1ebf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarCloseDoorFromInside(CTaskSimpleCarCloseDoorFromInside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ef74
 * Qualified namespace: CTaskSimpleCarCloseDoorFromInside
 * Class / struct (namespace): CTaskSimpleCarCloseDoorFromInside
 * Signature: void ~CTaskSimpleCarCloseDoorFromInside(CTaskSimpleCarCloseDoorFromInside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleCarCloseDoorFromInside * | CTaskSimpleCarCloseDoorFromInside
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1407
   DWARF DIE: f1ebf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleCarCloseDoorFromInside(CTaskSimpleCarCloseDoorFromInside * this) */

void __thiscall
CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside
          (CTaskSimpleCarCloseDoorFromInside *this)

{
  CVehicle *this_00;
  
                    /* Begin: inline void
                       ~CTaskSimpleCarCloseDoorFromInside(CTaskSimpleCarCloseDoorFromInside * this)
                        */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarCloseDoorFromInside_00936e38;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ef94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 1 | `0x70ef94` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x936e38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70ef94` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70ef94` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70ef94` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70ef94` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 6 | `0x70ef98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x70ef98` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ef9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70ef9c` | **CBRANCH** | `` | `(ram, 0x70efa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70efa0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 11 | `0x70efa0` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x70efa0` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x70efa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x70efa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70efa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x70efa8` | **CBRANCH** | `` | `(ram, 0x70efbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70efb8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 18 | `0x70efb8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70efc0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000076, 8)` | Direct function call |
| 20 | `0x70efc0` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x70efd0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x70efd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 150 | 91 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 148 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarCloseDoorFromInside * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ef74 | — |
| block_1 | BlockNode | B1 | 0x70efa0 | — |
| block_2 | BlockNode | B2 | 0x70efa4 | — |
| block_3 | BlockNode | B3 | 0x70efac | — |
| block_4 | BlockNode | B4 | 0x70efbc | — |
| stmt_0 | StmtNode | store | 0x70ef94 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70ef94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x936e38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70ef94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70ef94 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70ef94 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70ef94 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70ef98 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ef98 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70ef9c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70ef9c | 9 |
| expr_19 | ExprNode | None (ram, 0x70efa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70efa0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70efa0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70efa0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70efa4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70efa4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70efa8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x70efa8 | 16 |
| expr_33 | ExprNode | None (ram, 0x70efbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x70efb8 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x70efb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_38 | StmtNode | call | 0x70efc0 | 19 |
| expr_39 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000076, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70efc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x70efd0 | 21 |
| expr_43 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x70efd0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ef94 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 1 | 0x70ef94 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x936e38, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x936e38, 8) | inferred |
| 2 | 0x70ef94 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70ef94 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70ef94 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70ef94 | (unique, 0x1000005e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8) | inferred |
| 6 | 0x70ef98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x70ef98 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70ef9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70ef9c | if ((unique, 0x31600, 1)) goto (ram, 0x70efa4, 1) |  | (ram, 0x70efa4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70efa0 | (ram, 0x32e120, 8)((unique, 0x10000066, 8), (unique, 0x1000006e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | inferred |
| 11 | 0x70efa0 | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x70efa0 | (unique, 0x1000006e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x70efa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x70efa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x70efa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70efa8 | if ((unique, 0x31600, 1)) goto (ram, 0x70efbc, 1) |  | (ram, 0x70efbc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x70efb8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 18 | 0x70efb8 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 19 | 0x70efc0 | (ram, 0x330470, 8)((unique, 0x10000076, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000076, 8) | inferred |
| 20 | 0x70efc0 | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x70efd0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x70efd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70ef74\n0x70ef9c"]
    BB1["Block 1\n0x70efa0\n0x70efa0"]
    BB2["Block 2\n0x70efa4\n0x70efa8"]
    BB3["Block 3\n0x70efac\n0x70efb8"]
    BB4["Block 4\n0x70efbc\n0x70efd0"]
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
| 0 | 0x70ef74 | 0x70ef9c | 0 | 2 |
| 1 | 0x70efa0 | 0x70efa0 | 1 | 1 |
| 2 | 0x70efa4 | 0x70efa8 | 2 | 2 |
| 3 | 0x70efac | 0x70efb8 | 1 | 1 |
| 4 | 0x70efbc | 0x70efd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70ef74\n0x70ef9f"]
    BB1["Block 1\n0x70efa0\n0x70efa3"]
    BB2["Block 2\n0x70efa4\n0x70efab"]
    BB3["Block 3\n0x70efac\n0x70efbb"]
    BB4["Block 4\n0x70efbc\n0x70efd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ef74 | 0x70ef9f | 11 |
| 1 | 0x70efa0 | 0x70efa3 | 1 |
| 2 | 0x70efa4 | 0x70efab | 2 |
| 3 | 0x70efac | 0x70efbb | 4 |
| 4 | 0x70efbc | 0x70efd3 | 6 |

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
| parameter | this | CTaskSimpleCarCloseDoorFromInside * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarCloseDoorFromInside["~CTaskSimpleCarCloseDoorFromInside"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleCarCloseDoorFromInside -->|"call"| CleanUpOldReference_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleCarCloseDoorFromInside -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarCloseDoorFromInside -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCarCloseDoorFromInside -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x70efa0` | No | Yes | CleanUpOldReference |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70efb8` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x70efc0` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x70efd0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880fb8` | — | — | INDIRECTION | No | Yes |
| `0x8f39d0` | — | — | DATA | No | Yes |
| `0x936e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarCloseDoorFromInside::~CTaskSimpleCarCloseDoorFromInside | CTaskSimpleCarCloseDoorFromInside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarCloseDoorFromInside`

```mermaid
classDiagram
    class CTaskSimpleCarCloseDoorFromInside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarCloseDoorFromInside()
        CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual ~CTaskSimpleCarCloseDoorFromInside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936e28`
