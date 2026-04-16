# Function: `LIB_InputUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31db80` |
| **Signature** | `void LIB_InputUpdate(int fromApp)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31db80` .. `0x31db8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31db80
 * Signature: void LIB_InputUpdate(int fromApp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_InputUpdate @ 0x41e388 | (global)
 * TYPE: int | int
 */

void LIB_InputUpdate(int fromApp)

{
  LIB_InputUpdate(fromApp);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31db8c` | **CALL** | `` | `(ram, 0x41e388, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31db8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromApp | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromApp | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31db80 | — |
| stmt_0 | StmtNode | call | 0x31db8c | 0 |
| expr_1 | ExprNode | None (ram, 0x41e388, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31db8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31db8c | (ram, 0x41e388, 8)((register, 0x4000, 4)) |  | (ram, 0x41e388, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31db8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db80\n0x31db8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31db80 | 0x31db8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31db80\n0x31db8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31db80 | 0x31db8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromApp | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e388, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_InputUpdate["LIB_InputUpdate"]
    UpdateInput_caller["UpdateInput"]
    UpdateInput_caller --> LIB_InputUpdate
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> LIB_InputUpdate
    LIB_InputUpdate_callee["LIB_InputUpdate"]
    LIB_InputUpdate -->|"call"| LIB_InputUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateInput` | `—` | `0x80aba8` |
| `MainGameFunc` | `—` | `0x80abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_InputUpdate` | `—` | `0x41e388` | `0x31db8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80ad18` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80abac` | UpdateInput | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | LIB_InputUpdate | — | DATA | Yes | Yes |
