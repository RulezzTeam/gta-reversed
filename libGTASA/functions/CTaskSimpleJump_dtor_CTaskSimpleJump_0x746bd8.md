# Function: `~CTaskSimpleJump`

> **Qualified Name:** `CTaskSimpleJump::~CTaskSimpleJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746bd8` |
| **Signature** | `void ~CTaskSimpleJump(CTaskSimpleJump * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x746bd8` .. `0x746c2f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1864
DWARF DIE: ffc00f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleJump(CTaskSimpleJump * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746bd8
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: void ~CTaskSimpleJump(CTaskSimpleJump * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 */

/* TaskJumpFall.cpp:1864
   DWARF DIE: ffc00f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleJump(CTaskSimpleJump * this) */

void __thiscall CTaskSimpleJump::~CTaskSimpleJump(CTaskSimpleJump *this)

{
  CAnimBlendAssociation *this_00;
  CEntity *this_01;
  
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746bec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x746bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 3 | `0x746bf8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x93a578, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x746bf8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x746bf8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x746bf8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x746bf8` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 8 | `0x746bfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x746bfc` | **CBRANCH** | `` | `(ram, 0x746c10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x746c0c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (...` | Direct function call |
| 11 | `0x746c0c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x746c14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x746c14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x746c18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x746c18` | **CBRANCH** | `` | `(ram, 0x746c20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x746c1c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x746c2c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 18 | `0x746c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x746c2c` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 45 | 4 |
| this | (register, 0x4000, 8) | ? | — | 126 | 132 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJump * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746bd8 | — |
| block_1 | BlockNode | B1 | 0x746c00 | — |
| block_2 | BlockNode | B2 | 0x746c10 | — |
| block_3 | BlockNode | B3 | 0x746c1c | — |
| block_4 | BlockNode | B4 | 0x746c20 | — |
| stmt_0 | StmtNode | load | 0x746bec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746bec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | store | 0x746bf8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x746bf8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x93a578, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746bf8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746bf8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x746bf8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x746bf8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000025, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x746bfc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x746bfc | 9 |
| expr_19 | ExprNode | None (ram, 0x746c10, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x746c0c | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x746c0c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | load | 0x746c14 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x746c14 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x746c18 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x746c18 | 15 |
| expr_31 | ExprNode | None (ram, 0x746c20, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x746c1c | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x746c2c | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_36 | StmtNode | return | 0x746c2c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x746c2c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746bec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x746bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x746bf8 | *((unique, 0x1000004d, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 3 | 0x746bf8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x93a578, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x93a578, 8) | inferred |
| 4 | 0x746bf8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x746bf8 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 6 | 0x746bf8 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 7 | 0x746bf8 | (unique, 0x10000055, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000025, 8) | inferred |
| 8 | 0x746bfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x746bfc | if ((unique, 0x31600, 1)) goto (ram, 0x746c10, 1) |  | (ram, 0x746c10, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x746c0c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8),... | inferred |
| 11 | 0x746c0c | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x746c14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x746c14 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x746c18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x746c18 | if ((unique, 0x31600, 1)) goto (ram, 0x746c20, 1) |  | (ram, 0x746c20, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x746c1c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x746c2c | (ram, 0x330470, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000005d, 8) | inferred |
| 18 | 0x746c2c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x746c2c | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x746bd8\n0x746bfc"]
    BB1["Block 1\n0x746c00\n0x746c0c"]
    BB2["Block 2\n0x746c10\n0x746c18"]
    BB3["Block 3\n0x746c1c\n0x746c1c"]
    BB4["Block 4\n0x746c20\n0x746c2c"]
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
| 0 | 0x746bd8 | 0x746bfc | 0 | 2 |
| 1 | 0x746c00 | 0x746c0c | 1 | 1 |
| 2 | 0x746c10 | 0x746c18 | 2 | 2 |
| 3 | 0x746c1c | 0x746c1c | 1 | 1 |
| 4 | 0x746c20 | 0x746c2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x746bd8\n0x746bff"]
    BB1["Block 1\n0x746c00\n0x746c0f"]
    BB2["Block 2\n0x746c10\n0x746c1b"]
    BB3["Block 3\n0x746c1c\n0x746c1f"]
    BB4["Block 4\n0x746c20\n0x746c2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746bd8 | 0x746bff | 10 |
| 1 | 0x746c00 | 0x746c0f | 4 |
| 2 | 0x746c10 | 0x746c1b | 3 |
| 3 | 0x746c1c | 0x746c1f | 1 |
| 4 | 0x746c20 | 0x746c2f | 4 |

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
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x746c0c` | No | Yes | SetFinishCallback |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x746c1c` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x746c2c` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835c0` | — | — | INDIRECTION | No | Yes |
| `0x8fd5b0` | — | — | DATA | No | Yes |
| `0x93a578` | — | — | DATA | No | Yes |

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
