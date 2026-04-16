# Function: `~CTaskSimpleClimb`

> **Qualified Name:** `CTaskSimpleClimb::~CTaskSimpleClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747c84` |
| **Signature** | `void ~CTaskSimpleClimb(CTaskSimpleClimb * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x747c84` .. `0x747cdf` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2425
DWARF DIE: ffd103
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleClimb(CTaskSimpleClimb * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x747c84
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void ~CTaskSimpleClimb(CTaskSimpleClimb * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CEntity * | CEntity
 */

/* TaskJumpFall.cpp:2425
   DWARF DIE: ffd103
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleClimb(CTaskSimpleClimb * this) */

void __thiscall CTaskSimpleClimb::~CTaskSimpleClimb(CTaskSimpleClimb *this)

{
  CEntity *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleClimb_0093a658;
  this_00 = this->m_pClimbEnt;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pClimbEnt);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 1 | `0x747ca4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93a658, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x747ca4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x747ca4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x747ca4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x747ca4` | **CAST** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 6 | `0x747ca8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x747ca8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x747cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x747cac` | **CBRANCH** | `` | `(ram, 0x747cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x747cb0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x747cb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x747cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x747cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x747cb8` | **CBRANCH** | `` | `(ram, 0x747cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x747cc8` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (...` | Direct function call |
| 16 | `0x747cc8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x747ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x747ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x747cdc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000065, 8)` | Direct function call |
| 20 | `0x747cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x747cdc` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 130 | 137 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x747c84 | — |
| block_1 | BlockNode | B1 | 0x747cb0 | — |
| block_2 | BlockNode | B2 | 0x747cb4 | — |
| block_3 | BlockNode | B3 | 0x747cbc | — |
| block_4 | BlockNode | B4 | 0x747cd0 | — |
| stmt_0 | StmtNode | store | 0x747ca4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x747ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93a658, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x747ca4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x747ca4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x747ca4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x747ca4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000025, 8) | — | — |
| stmt_12 | StmtNode | load | 0x747ca8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x747ca8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x747cac | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x747cac | 9 |
| expr_19 | ExprNode | None (ram, 0x747cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x747cb0 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x747cb4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x747cb4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x747cb8 | 14 |
| expr_29 | ExprNode | None (ram, 0x747cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x747cc8 | 15 |
| expr_31 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x747cc8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_34 | StmtNode | store | 0x747ccc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x747ccc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | call | 0x747cdc | 19 |
| expr_39 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000065, 8) | — | — |
| stmt_40 | StmtNode | return | 0x747cdc | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x747cdc | 21 |
| expr_43 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x747ca4 | *((unique, 0x10000055, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x1000005d, 8) | exact |
| 1 | 0x747ca4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93a658, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93a658, 8) | inferred |
| 2 | 0x747ca4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x747ca4 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x747ca4 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x747ca4 | (unique, 0x1000005d, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000025, 8) | inferred |
| 6 | 0x747ca8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x747ca8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x747cac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x747cac | if ((unique, 0x31600, 1)) goto (ram, 0x747cb4, 1) |  | (ram, 0x747cb4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x747cb0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x747cb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x747cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x747cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x747cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x747cd0, 1) |  | (ram, 0x747cd0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x747cc8 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8),... | inferred |
| 16 | 0x747cc8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 17 | 0x747ccc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x747ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x747cdc | (ram, 0x330470, 8)((unique, 0x10000065, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000065, 8) | inferred |
| 20 | 0x747cdc | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x747cdc | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x747c84\n0x747cac"]
    BB1["Block 1\n0x747cb0\n0x747cb0"]
    BB2["Block 2\n0x747cb4\n0x747cb8"]
    BB3["Block 3\n0x747cbc\n0x747ccc"]
    BB4["Block 4\n0x747cd0\n0x747cdc"]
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
| 0 | 0x747c84 | 0x747cac | 0 | 2 |
| 1 | 0x747cb0 | 0x747cb0 | 1 | 1 |
| 2 | 0x747cb4 | 0x747cb8 | 2 | 2 |
| 3 | 0x747cbc | 0x747ccc | 1 | 1 |
| 4 | 0x747cd0 | 0x747cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x747c84\n0x747caf"]
    BB1["Block 1\n0x747cb0\n0x747cb3"]
    BB2["Block 2\n0x747cb4\n0x747cbb"]
    BB3["Block 3\n0x747cbc\n0x747ccf"]
    BB4["Block 4\n0x747cd0\n0x747cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x747c84 | 0x747caf | 11 |
| 1 | 0x747cb0 | 0x747cb3 | 1 |
| 2 | 0x747cb4 | 0x747cbb | 2 |
| 3 | 0x747cbc | 0x747ccf | 5 |
| 4 | 0x747cd0 | 0x747cdf | 4 |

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
| parameter | this | CTaskSimpleClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000055, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleClimb["~CTaskSimpleClimb"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleClimb -->|"call"| CleanUpOldReference_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskSimpleClimb -->|"call"| SetDeleteCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleClimb -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x747cb0` | No | Yes | CleanUpOldReference |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x747cc8` | No | Yes | SetDeleteCallback |
| `~CTask` | `CTask` | `0x330470` | `0x747cdc` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883648` | — | — | INDIRECTION | No | Yes |
| `0x8fd810` | — | — | DATA | No | Yes |
| `0x93a658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleClimb::~CTaskSimpleClimb | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
