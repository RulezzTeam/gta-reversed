# Function: `emu_TexturingSetEnhancedDetail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f840` |
| **Signature** | `void emu_TexturingSetEnhancedDetail(GLboolean with)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f840` .. `0x32f84f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f840
 * Signature: void emu_TexturingSetEnhancedDetail(GLboolean with)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_TexturingSetEnhancedDetail @ 0x34fef0 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_TexturingSetEnhancedDetail(GLboolean with)

{
  emu_TexturingSetEnhancedDetail(with);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f84c` | **CALL** | `` | `(ram, 0x34fef0, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32f84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| with | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| with | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f840 | — |
| stmt_0 | StmtNode | call | 0x32f84c | 0 |
| expr_1 | ExprNode | None (ram, 0x34fef0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32f84c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f84c | (ram, 0x34fef0, 8)((register, 0x4000, 1)) |  | (ram, 0x34fef0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32f84c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f840\n0x32f84c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f840 | 0x32f84c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f840\n0x32f84f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f840 | 0x32f84f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | with | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fef0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_TexturingSetEnhancedDetail["emu_TexturingSetEnhancedDetail"]
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> emu_TexturingSetEnhancedDetail
    emu_TexturingSetEnhancedDetail_callee["emu_TexturingSetEnhancedDetail"]
    emu_TexturingSetEnhancedDetail -->|"call"| emu_TexturingSetEnhancedDetail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTextureEnhancements` | `—` | `0x341688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_TexturingSetEnhancedDetail` | `—` | `0x34fef0` | `0x32f84c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3416bc` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3416dc` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3417f8` | HandleTextureEnhancements | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | emu_TexturingSetEnhancedDetail | — | DATA | Yes | Yes |
