# Function: `RQSetDescription`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324620` |
| **Signature** | `void RQSetDescription(RQVertexBufferDescription * desc)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324620` .. `0x32462f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324620
 * Signature: void RQSetDescription(RQVertexBufferDescription * desc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQSetDescription @ 0x368b18 | (global)
 * TYPE: RQVertexBufferDescription * | RQVertexBufferDescription
 */

void RQSetDescription(RQVertexBufferDescription *desc)

{
  RQSetDescription(desc);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32462c` | **CALL** | `` | `(ram, 0x368b18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32462c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| desc | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| desc | RQVertexBufferDescription * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324620 | — |
| stmt_0 | StmtNode | call | 0x32462c | 0 |
| expr_1 | ExprNode | None (ram, 0x368b18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32462c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32462c | (ram, 0x368b18, 8)((register, 0x4000, 8)) |  | (ram, 0x368b18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32462c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324620\n0x32462c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324620 | 0x32462c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324620\n0x32462f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324620 | 0x32462f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | desc | RQVertexBufferDescription * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368b18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQSetDescription["RQSetDescription"]
    SetupVertexState_caller["SetupVertexState"]
    SetupVertexState_caller --> RQSetDescription
    emu_glEndInternal_caller["emu_glEndInternal"]
    emu_glEndInternal_caller --> RQSetDescription
    RQSetDescription_callee["RQSetDescription"]
    RQSetDescription -->|"call"| RQSetDescription_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupVertexState` | `ArrayState` | `0x3509e4` |
| `emu_glEndInternal` | `—` | `0x3484ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQSetDescription` | `—` | `0x368b18` | `0x32462c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3486e4` | emu_glEndInternal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350ab0` | ArrayState::SetupVertexState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RQSetDescription | — | DATA | Yes | Yes |
