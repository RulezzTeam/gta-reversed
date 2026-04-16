# Function: `~CTaskSimpleJump`

> **Qualified Name:** `CTaskSimpleJump::~CTaskSimpleJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746c30` |
| **Signature** | `void ~CTaskSimpleJump(CTaskSimpleJump * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x746c30` .. `0x746c8f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1864
DWARF DIE: ffc04c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleJump(CTaskSimpleJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746c30
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: void ~CTaskSimpleJump(CTaskSimpleJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 * TYPE: CEntity * | CEntity
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskJumpFall.cpp:1864
   DWARF DIE: ffc04c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleJump(CTaskSimpleJump * this) */

void __thiscall CTaskSimpleJump::~CTaskSimpleJump(CTaskSimpleJump *this)

{
  CAnimBlendAssociation *this_00;
  CEntity *this_01;
  
                    /* Begin: inline void ~CTaskSimpleJump(CTaskSimpleJump * this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleJump_0093a578;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  this_01 = this->m_pClimbEnt;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&this->m_pClimbEnt);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746c44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x746c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 3 | `0x746c50` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x93a578, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x746c50` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x746c50` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x746c50` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x746c50` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 8 | `0x746c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x746c54` | **CBRANCH** | `` | `(ram, 0x746c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x746c64` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 11 | `0x746c64` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x746c6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x746c6c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x746c70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x746c70` | **CBRANCH** | `` | `(ram, 0x746c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x746c74` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x746c7c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000066, 8)` | Direct function call |
| 18 | `0x746c7c` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x746c8c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x746c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 59 | 148 | 89 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 45 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJump * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746c30 | — |
| block_1 | BlockNode | B1 | 0x746c58 | — |
| block_2 | BlockNode | B2 | 0x746c68 | — |
| block_3 | BlockNode | B3 | 0x746c74 | — |
| block_4 | BlockNode | B4 | 0x746c78 | — |
| stmt_0 | StmtNode | load | 0x746c44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746c44 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | store | 0x746c50 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x746c50 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x93a578, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746c50 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746c50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x746c50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x746c50 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x746c54 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x746c54 | 9 |
| expr_19 | ExprNode | None (ram, 0x746c68, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x746c64 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x746c64 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | load | 0x746c6c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x746c6c | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x746c70 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x746c70 | 15 |
| expr_31 | ExprNode | None (ram, 0x746c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x746c74 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x746c7c | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000066, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x746c7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x746c8c | 19 |
| expr_39 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x746c8c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746c44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x746c44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x746c50 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 3 | 0x746c50 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x93a578, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x93a578, 8) | inferred |
| 4 | 0x746c50 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x746c50 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x746c50 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x746c50 | (unique, 0x1000005e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8) | inferred |
| 8 | 0x746c54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x746c54 | if ((unique, 0x31600, 1)) goto (ram, 0x746c68, 1) |  | (ram, 0x746c68, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x746c64 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 11 | 0x746c64 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x746c6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x746c6c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x746c70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x746c70 | if ((unique, 0x31600, 1)) goto (ram, 0x746c78, 1) |  | (ram, 0x746c78, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x746c74 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x746c7c | (ram, 0x330470, 8)((unique, 0x10000066, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000066, 8) | inferred |
| 18 | 0x746c7c | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x746c8c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x746c8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x746c30\n0x746c54"]
    BB1["Block 1\n0x746c58\n0x746c64"]
    BB2["Block 2\n0x746c68\n0x746c70"]
    BB3["Block 3\n0x746c74\n0x746c74"]
    BB4["Block 4\n0x746c78\n0x746c8c"]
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
| 0 | 0x746c30 | 0x746c54 | 0 | 2 |
| 1 | 0x746c58 | 0x746c64 | 1 | 1 |
| 2 | 0x746c68 | 0x746c70 | 2 | 2 |
| 3 | 0x746c74 | 0x746c74 | 1 | 1 |
| 4 | 0x746c78 | 0x746c8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x746c30\n0x746c57"]
    BB1["Block 1\n0x746c58\n0x746c67"]
    BB2["Block 2\n0x746c68\n0x746c73"]
    BB3["Block 3\n0x746c74\n0x746c77"]
    BB4["Block 4\n0x746c78\n0x746c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746c30 | 0x746c57 | 10 |
| 1 | 0x746c58 | 0x746c67 | 4 |
| 2 | 0x746c68 | 0x746c73 | 3 |
| 3 | 0x746c74 | 0x746c77 | 1 |
| 4 | 0x746c78 | 0x746c8f | 6 |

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
| parameter | this | CTaskSimpleJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleJump["~CTaskSimpleJump"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleJump -->|"call"| SetFinishCallback_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleJump -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleJump -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleJump -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x746c64` | No | Yes | SetFinishCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x746c74` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x746c7c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x746c8c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835c8` | — | — | INDIRECTION | No | Yes |
| `0x8fd5d0` | — | — | DATA | No | Yes |
| `0x93a580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
