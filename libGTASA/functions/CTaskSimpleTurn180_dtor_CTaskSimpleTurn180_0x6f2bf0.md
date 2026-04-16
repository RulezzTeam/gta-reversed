# Function: `~CTaskSimpleTurn180`

> **Qualified Name:** `CTaskSimpleTurn180::~CTaskSimpleTurn180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2bf0` |
| **Signature** | `void ~CTaskSimpleTurn180(CTaskSimpleTurn180 * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTurn180` |
| **Class** | `CTaskSimpleTurn180` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6f2bf0` .. `0x6f2c3f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2189
DWARF DIE: eda53d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleTurn180(CTaskSimpleTurn180 * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f2bf0
 * Qualified namespace: CTaskSimpleTurn180
 * Class / struct (namespace): CTaskSimpleTurn180
 * Signature: void ~CTaskSimpleTurn180(CTaskSimpleTurn180 * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleTurn180 * | CTaskSimpleTurn180
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskBasic.cpp:2189
   DWARF DIE: eda53d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleTurn180(CTaskSimpleTurn180 * this) */

void __thiscall CTaskSimpleTurn180::~CTaskSimpleTurn180(CTaskSimpleTurn180 *this)

{
  CAnimBlendAssociation *this_00;
  
                    /* Begin: inline void ~CTaskSimpleTurn180(CTaskSimpleTurn180 * this) */
  this_00 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleTurn180_00934c20;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2c04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f2c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f2c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8)` | Store value to memory address |
| 3 | `0x6f2c10` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x934c20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f2c10` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f2c10` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f2c10` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f2c10` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 8 | `0x6f2c14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f2c14` | **CBRANCH** | `` | `(ram, 0x6f2c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f2c24` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 11 | `0x6f2c24` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f2c2c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000054, 8)` | Direct function call |
| 13 | `0x6f2c2c` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x6f2c3c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6f2c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 52 | 114 | 62 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleTurn180 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f2bf0 | — |
| block_1 | BlockNode | B1 | 0x6f2c18 | — |
| block_2 | BlockNode | B2 | 0x6f2c28 | — |
| stmt_0 | StmtNode | load | 0x6f2c04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f2c04 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f2c10 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f2c10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x934c20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f2c10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f2c10 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f2c10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f2c10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f2c14 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f2c14 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f2c28, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f2c24 | 10 |
| expr_21 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x6f2c24 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6f2c2c | 12 |
| expr_25 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000054, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f2c2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f2c3c | 14 |
| expr_29 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6f2c3c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f2c04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f2c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f2c10 | *((unique, 0x10000044, 8)) = (unique, 0x1000004c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x1000004c, 8) | exact |
| 3 | 0x6f2c10 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x934c20, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x934c20, 8) | inferred |
| 4 | 0x6f2c10 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f2c10 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f2c10 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f2c10 | (unique, 0x1000004c, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000024, 8) | inferred |
| 8 | 0x6f2c14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f2c14 | if ((unique, 0x31600, 1)) goto (ram, 0x6f2c28, 1) |  | (ram, 0x6f2c28, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f2c24 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 11 | 0x6f2c24 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 12 | 0x6f2c2c | (ram, 0x330470, 8)((unique, 0x10000054, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000054, 8) | inferred |
| 13 | 0x6f2c2c | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6f2c3c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6f2c3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2bf0\n0x6f2c14"]
    BB1["Block 1\n0x6f2c18\n0x6f2c24"]
    BB2["Block 2\n0x6f2c28\n0x6f2c3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2bf0 | 0x6f2c14 | 0 | 2 |
| 1 | 0x6f2c18 | 0x6f2c24 | 1 | 1 |
| 2 | 0x6f2c28 | 0x6f2c3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2bf0\n0x6f2c17"]
    BB1["Block 1\n0x6f2c18\n0x6f2c27"]
    BB2["Block 2\n0x6f2c28\n0x6f2c3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f2bf0 | 0x6f2c17 | 10 |
| 1 | 0x6f2c18 | 0x6f2c27 | 4 |
| 2 | 0x6f2c28 | 0x6f2c3f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleTurn180 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleTurn180["~CTaskSimpleTurn180"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleTurn180 -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleTurn180 -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleTurn180 -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f2c24` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6f2c2c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f2c3c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f8a0` | — | — | INDIRECTION | No | Yes |
| `0x8ede10` | — | — | DATA | No | Yes |
| `0x934c28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleTurn180::~CTaskSimpleTurn180 | CTaskSimpleTurn180 | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleTurn180`

```mermaid
classDiagram
    class CTaskSimpleTurn180 {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleTurn180()
        CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ~CTaskSimpleTurn180()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934c10`
