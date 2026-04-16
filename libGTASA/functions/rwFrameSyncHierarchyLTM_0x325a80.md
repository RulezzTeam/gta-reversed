# Function: `_rwFrameSyncHierarchyLTM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325a80` |
| **Signature** | `void _rwFrameSyncHierarchyLTM(RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325a80` .. `0x325a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325a80
 * Signature: void _rwFrameSyncHierarchyLTM(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFrameSyncHierarchyLTM @ 0x373850 | (global)
 * TYPE: RwFrame * | RwFrame
 */

void _rwFrameSyncHierarchyLTM(RwFrame *frame)

{
  _rwFrameSyncHierarchyLTM(frame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325a8c` | **CALL** | `` | `(ram, 0x373850, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x325a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325a80 | — |
| stmt_0 | StmtNode | call | 0x325a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x373850, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x325a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325a8c | (ram, 0x373850, 8)((register, 0x4000, 8)) |  | (ram, 0x373850, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x325a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a80\n0x325a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325a80 | 0x325a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325a80\n0x325a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325a80 | 0x325a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwFrameSyncHierarchyLTM["_rwFrameSyncHierarchyLTM"]
    RwFrameGetLTM_caller["RwFrameGetLTM"]
    RwFrameGetLTM_caller --> _rwFrameSyncHierarchyLTM
    _rwFrameSyncHierarchyLTM_callee["_rwFrameSyncHierarchyLTM"]
    _rwFrameSyncHierarchyLTM -->|"call"| _rwFrameSyncHierarchyLTM_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x36fe10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFrameSyncHierarchyLTM` | `—` | `0x373850` | `0x325a8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36fe2c` | RwFrameGetLTM | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | _rwFrameSyncHierarchyLTM | — | DATA | Yes | Yes |
