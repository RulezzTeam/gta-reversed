# Function: `emu_ArraysDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3505d8` |
| **Signature** | `void emu_ArraysDelete(u_native arrayRef)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x3505d8` .. `0x35060f` |

## Function Metadata

**Comment:**

ImplArrays.cpp:416
DWARF DIE: 56edd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3505d8
 * Signature: void emu_ArraysDelete(u_native arrayRef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ArrayState @ 0x3508e0 | ArrayState
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ImplArrays.cpp:416
   DWARF DIE: 56edd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ArraysDelete(u_native arrayRef)

{
  if (arrayRef != 0) {
    ArrayState::~ArrayState((ArrayState *)arrayRef);
    operator_delete((void *)arrayRef);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3505e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3505e8` | **CBRANCH** | `` | `(ram, 0x350604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3505f0` | **CALL** | `` | `(ram, 0x3508e0, 8), (unique, 0x10000013, 8)` | Direct function call |
| 3 | `0x3505f0` | **CAST** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x350600` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 5 | `0x350600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x350600` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x35060c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| arrayRef | (register, 0x4000, 8) | ? | — | 17 | 69 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| arrayRef | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3505d8 | — |
| block_1 | BlockNode | B1 | 0x350604 | — |
| block_2 | BlockNode | B2 | 0x3505ec | — |
| stmt_0 | StmtNode | assignment | 0x3505e8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3505e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x350604, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3505f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3508e0, 8), (unique, 0x10000013, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3505f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x350600 | 4 |
| expr_9 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_10 | StmtNode | return | 0x350600 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x350600 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x35060c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3505e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3505e8 | if ((unique, 0x31600, 1)) goto (ram, 0x350604, 1) |  | (ram, 0x350604, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3505f0 | (ram, 0x3508e0, 8)((unique, 0x10000013, 8)) |  | (ram, 0x3508e0, 8), (unique, 0x10000013, 8) | inferred |
| 3 | 0x3505f0 | (unique, 0x10000013, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x350600 | (ram, 0x3209a0, 8)((unique, 0x1000001b, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000001b, 8) | inferred |
| 5 | 0x350600 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x350600 | (unique, 0x1000001b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x35060c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3505d8\n0x3505e8"]
    BB1["Block 1\n0x350604\n0x35060c"]
    BB2["Block 2\n0x3505ec\n0x350600"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3505d8 | 0x3505e8 | 0 | 2 |
| 1 | 0x350604 | 0x35060c | 1 | 0 |
| 2 | 0x3505ec | 0x350600 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3505d8\n0x3505eb"]
    BB1["Block 1\n0x3505ec\n0x350603"]
    BB2["Block 2\n0x350604\n0x35060f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3505d8 | 0x3505eb | 5 |
| 1 | 0x3505ec | 0x350603 | 6 |
| 2 | 0x350604 | 0x35060f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | arrayRef | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3508e0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysDelete["emu_ArraysDelete"]
    emu_ArraysDelete_caller["emu_ArraysDelete"]
    emu_ArraysDelete_caller --> emu_ArraysDelete
    _ArrayState_callee["~ArrayState"]
    emu_ArraysDelete -->|"call"| _ArrayState_callee
    operator_delete_callee["operator.delete"]
    emu_ArraysDelete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysDelete` | `—` | `0x320250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ArrayState` | `ArrayState` | `0x3508e0` | `0x3505f0` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x350600` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411d8` | — | — | DATA | No | Yes |
| `0x32025c` | emu_ArraysDelete | — | COMPUTED_CALL | Yes | Yes |
| `0x867800` | — | — | INDIRECTION | No | Yes |
| `0x88ac30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_ArraysDelete | — | WRITE | Yes | Yes |
