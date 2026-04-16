# Function: `SetMaterialDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324720` |
| **Signature** | `void SetMaterialDirty(bool withValue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324720` .. `0x32472f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324720
 * Signature: void SetMaterialDirty(bool withValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMaterialDirty @ 0x34ce68 | (global)
 * TYPE: bool | bool
 */

void SetMaterialDirty(bool withValue)

{
  SetMaterialDirty(withValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32472c` | **CALL** | `` | `(ram, 0x34ce68, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32472c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withValue | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withValue | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324720 | — |
| stmt_0 | StmtNode | call | 0x32472c | 0 |
| expr_1 | ExprNode | None (ram, 0x34ce68, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32472c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32472c | (ram, 0x34ce68, 8)((register, 0x4000, 1)) |  | (ram, 0x34ce68, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32472c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324720\n0x32472c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324720 | 0x32472c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324720\n0x32472f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324720 | 0x32472f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withValue | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ce68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMaterialDirty["SetMaterialDirty"]
    Select_caller["Select"]
    Select_caller --> SetMaterialDirty
    SetMaterialDirty_callee["SetMaterialDirty"]
    SetMaterialDirty -->|"call"| SetMaterialDirty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMaterialDirty` | `—` | `0x34ce68` | `0x32472c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353c50` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | SetMaterialDirty | — | DATA | Yes | Yes |
