# Function: `emu_SetCameraBasedNormals`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3297c0` |
| **Signature** | `void emu_SetCameraBasedNormals(GLboolean enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3297c0` .. `0x3297cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3297c0
 * Signature: void emu_SetCameraBasedNormals(GLboolean enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetCameraBasedNormals @ 0x352b4c | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_SetCameraBasedNormals(GLboolean enabled)

{
  emu_SetCameraBasedNormals(enabled);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3297cc` | **CALL** | `` | `(ram, 0x352b4c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3297cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3297c0 | — |
| stmt_0 | StmtNode | call | 0x3297cc | 0 |
| expr_1 | ExprNode | None (ram, 0x352b4c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3297cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3297cc | (ram, 0x352b4c, 8)((register, 0x4000, 1)) |  | (ram, 0x352b4c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3297cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3297c0\n0x3297cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3297c0 | 0x3297cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3297c0\n0x3297cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3297c0 | 0x3297cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352b4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetCameraBasedNormals["emu_SetCameraBasedNormals"]
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> emu_SetCameraBasedNormals
    emu_SetCameraBasedNormals_callee["emu_SetCameraBasedNormals"]
    emu_SetCameraBasedNormals -->|"call"| emu_SetCameraBasedNormals_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTextureEnhancements` | `—` | `0x341688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetCameraBasedNormals` | `—` | `0x352b4c` | `0x3297cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3416f8` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34181c` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34183c` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | emu_SetCameraBasedNormals | — | DATA | Yes | Yes |
