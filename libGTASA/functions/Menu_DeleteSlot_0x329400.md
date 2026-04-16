# Function: `Menu_DeleteSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329400` |
| **Signature** | `bool Menu_DeleteSlot(int slotIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329400` .. `0x32940f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329400
 * Signature: bool Menu_DeleteSlot(int slotIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_DeleteSlot @ 0x468464 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

bool Menu_DeleteSlot(int slotIndex)

{
  bool bVar1;
  
  bVar1 = Menu_DeleteSlot(slotIndex);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32940c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x468464, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32940c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32940c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| slotIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slotIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329400 | — |
| stmt_0 | StmtNode | call | 0x32940c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x468464, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32940c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32940c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32940c | (register, 0x4000, 1) = (ram, 0x468464, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x468464, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32940c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32940c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329400\n0x32940c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329400 | 0x32940c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329400\n0x32940f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329400 | 0x32940f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slotIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468464, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Menu_DeleteSlot["Menu_DeleteSlot"]
    ConfirmDelete_caller["ConfirmDelete"]
    ConfirmDelete_caller --> Menu_DeleteSlot
    Menu_DeleteSlot_callee["Menu_DeleteSlot"]
    Menu_DeleteSlot -->|"call"| Menu_DeleteSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConfirmDelete` | `DeleteScreen::DeleteScreenSelection` | `0x4669c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_DeleteSlot` | `—` | `0x468464` | `0x32940c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4669cc` | DeleteScreen::DeleteScreenSelection::ConfirmDelete | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | Menu_DeleteSlot | — | DATA | Yes | Yes |
