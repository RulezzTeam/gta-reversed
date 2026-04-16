# Function: `~CTaskSimpleCarOpenLockedDoorFromOutside`

> **Qualified Name:** `CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70e930` |
| **Signature** | `void ~CTaskSimpleCarOpenLockedDoorFromOutside(CTaskSimpleCarOpenLockedDoorFromOutside * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Class** | `CTaskSimpleCarOpenLockedDoorFromOutside` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x70e930` .. `0x70e98f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:1112
DWARF DIE: f1e5c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarOpenLockedDoorFromOutside(CTaskSimpleCarOpenLockedDoorFromOutside * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70e930
 * Qualified namespace: CTaskSimpleCarOpenLockedDoorFromOutside
 * Class / struct (namespace): CTaskSimpleCarOpenLockedDoorFromOutside
 * Signature: void ~CTaskSimpleCarOpenLockedDoorFromOutside(CTaskSimpleCarOpenLockedDoorFromOutside * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarOpenLockedDoorFromOutside * | CTaskSimpleCarOpenLockedDoorFromOutside
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:1112
   DWARF DIE: f1e5c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleCarOpenLockedDoorFromOutside(CTaskSimpleCarOpenLockedDoorFromOutside * this) */

void __thiscall
CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside
          (CTaskSimpleCarOpenLockedDoorFromOutside *this)

{
  CVehicle *this_00;
  
                    /* Begin: inline void
                       ~CTaskSimpleCarOpenLockedDoorFromOutside(CTaskSimpleCarOpenLockedDoorFromOutside
                       * this) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarOpenLockedDoorFromOutside_00936d68;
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
| 0 | `0x70e950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 1 | `0x70e950` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x936d68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x70e950` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70e950` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70e950` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70e950` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 6 | `0x70e954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x70e954` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70e958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x70e958` | **CBRANCH** | `` | `(ram, 0x70e960, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x70e95c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8)` | Direct function call |
| 11 | `0x70e95c` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x70e95c` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x70e960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x70e960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70e964` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x70e964` | **CBRANCH** | `` | `(ram, 0x70e978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x70e974` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 18 | `0x70e974` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70e97c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000076, 8)` | Direct function call |
| 20 | `0x70e97c` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x70e98c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x70e98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 148 | 117 |
| this | (register, 0x4000, 8) | ? | — | 59 | 150 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarOpenLockedDoorFromOutside * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70e930 | — |
| block_1 | BlockNode | B1 | 0x70e95c | — |
| block_2 | BlockNode | B2 | 0x70e960 | — |
| block_3 | BlockNode | B3 | 0x70e968 | — |
| block_4 | BlockNode | B4 | 0x70e978 | — |
| stmt_0 | StmtNode | store | 0x70e950 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70e950 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x936d68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70e950 | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70e950 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70e950 | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70e950 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70e954 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70e954 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70e958 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x70e958 | 9 |
| expr_19 | ExprNode | None (ram, 0x70e960, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x70e95c | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70e95c | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70e95c | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70e960 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70e960 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70e964 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x70e964 | 16 |
| expr_33 | ExprNode | None (ram, 0x70e978, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x70e974 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x70e974 | 18 |
| expr_37 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_38 | StmtNode | call | 0x70e97c | 19 |
| expr_39 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000076, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70e97c | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x70e98c | 21 |
| expr_43 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x70e98c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70e950 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 1 | 0x70e950 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x936d68, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x936d68, 8) | inferred |
| 2 | 0x70e950 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70e950 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 4 | 0x70e950 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70e950 | (unique, 0x1000005e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8) | inferred |
| 6 | 0x70e954 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x70e954 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x70e958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70e958 | if ((unique, 0x31600, 1)) goto (ram, 0x70e960, 1) |  | (ram, 0x70e960, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x70e95c | (ram, 0x32e120, 8)((unique, 0x10000066, 8), (unique, 0x1000006e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000066, 8), (unique, 0x1000006e, 8) | inferred |
| 11 | 0x70e95c | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x70e95c | (unique, 0x1000006e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x70e960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x70e960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x70e964 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70e964 | if ((unique, 0x31600, 1)) goto (ram, 0x70e978, 1) |  | (ram, 0x70e978, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x70e974 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 18 | 0x70e974 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 19 | 0x70e97c | (ram, 0x330470, 8)((unique, 0x10000076, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000076, 8) | inferred |
| 20 | 0x70e97c | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x70e98c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x70e98c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70e930\n0x70e958"]
    BB1["Block 1\n0x70e95c\n0x70e95c"]
    BB2["Block 2\n0x70e960\n0x70e964"]
    BB3["Block 3\n0x70e968\n0x70e974"]
    BB4["Block 4\n0x70e978\n0x70e98c"]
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
| 0 | 0x70e930 | 0x70e958 | 0 | 2 |
| 1 | 0x70e95c | 0x70e95c | 1 | 1 |
| 2 | 0x70e960 | 0x70e964 | 2 | 2 |
| 3 | 0x70e968 | 0x70e974 | 1 | 1 |
| 4 | 0x70e978 | 0x70e98c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x70e930\n0x70e95b"]
    BB1["Block 1\n0x70e95c\n0x70e95f"]
    BB2["Block 2\n0x70e960\n0x70e967"]
    BB3["Block 3\n0x70e968\n0x70e977"]
    BB4["Block 4\n0x70e978\n0x70e98f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70e930 | 0x70e95b | 11 |
| 1 | 0x70e95c | 0x70e95f | 1 |
| 2 | 0x70e960 | 0x70e967 | 2 |
| 3 | 0x70e968 | 0x70e977 | 4 |
| 4 | 0x70e978 | 0x70e98f | 6 |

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
| parameter | this | CTaskSimpleCarOpenLockedDoorFromOutsi... |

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
    _CTaskSimpleCarOpenLockedDoorFromOutside["~CTaskSimpleCarOpenLockedDoorFromOutside"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleCarOpenLockedDoorFromOutside -->|"call"| CleanUpOldReference_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleCarOpenLockedDoorFromOutside -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarOpenLockedDoorFromOutside -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleCarOpenLockedDoorFromOutside -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x70e95c` | No | Yes | CleanUpOldReference |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x70e974` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x70e97c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x70e98c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880f38` | — | — | INDIRECTION | No | Yes |
| `0x8f37e0` | — | — | DATA | No | Yes |
| `0x936d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarOpenLockedDoorFromOutside::~CTaskSimpleCarOpenLockedDoorFromOutside | CTaskSimpleCarOpenLockedDoorFromOutside | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarOpenLockedDoorFromOutside`

```mermaid
classDiagram
    class CTaskSimpleCarOpenLockedDoorFromOutside {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarOpenLockedDoorFromOutside()
        CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual ~CTaskSimpleCarOpenLockedDoorFromOutside()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936d58`
