# Function: `IsPlayerRemotePlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331890` |
| **Signature** | `bool IsPlayerRemotePlane(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331890` .. `0x33189f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331890
 * Signature: bool IsPlayerRemotePlane(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerRemotePlane @ 0x5f03bc | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IsPlayerRemotePlane(void)

{
  bool bVar1;
  
  bVar1 = IsPlayerRemotePlane();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33189c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f03bc, 8)` | Direct function call |
| 1 | `0x33189c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331890 | — |
| stmt_0 | StmtNode | call | 0x33189c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5f03bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33189c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33189c | (register, 0x4000, 1) = (ram, 0x5f03bc, 8)() | (register, 0x4000, 1) | (ram, 0x5f03bc, 8) | inferred |
| 1 | 0x33189c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331890\n0x33189c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331890 | 0x33189c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331890\n0x33189f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331890 | 0x33189f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f03bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerRemotePlane["IsPlayerRemotePlane"]
    ConstructRenderList_caller["ConstructRenderList"]
    ConstructRenderList_caller --> IsPlayerRemotePlane
    IsPlayerRemotePlane_callee["IsPlayerRemotePlane"]
    IsPlayerRemotePlane -->|"call"| IsPlayerRemotePlane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructRenderList` | `CRenderer` | `0x5f4a48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerRemotePlane` | `—` | `0x5f03bc` | `0x33189c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4b14` | CRenderer::ConstructRenderList | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | IsPlayerRemotePlane | — | DATA | Yes | Yes |
