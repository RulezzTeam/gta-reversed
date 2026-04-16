# Function: `emu_DistanceFogSetDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b2c0` |
| **Signature** | `void emu_DistanceFogSetDirty(GLboolean dirty)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b2c0` .. `0x32b2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b2c0
 * Signature: void emu_DistanceFogSetDirty(GLboolean dirty)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_DistanceFogSetDirty @ 0x352cd4 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

void emu_DistanceFogSetDirty(GLboolean dirty)

{
  emu_DistanceFogSetDirty(dirty);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b2cc` | **CALL** | `` | `(ram, 0x352cd4, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32b2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dirty | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dirty | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b2c0 | — |
| stmt_0 | StmtNode | call | 0x32b2cc | 0 |
| expr_1 | ExprNode | None (ram, 0x352cd4, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32b2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b2cc | (ram, 0x352cd4, 8)((register, 0x4000, 1)) |  | (ram, 0x352cd4, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32b2cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2c0\n0x32b2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b2c0 | 0x32b2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2c0\n0x32b2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b2c0 | 0x32b2cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dirty | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352cd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogSetDirty["emu_DistanceFogSetDirty"]
    Select_caller["Select"]
    Select_caller --> emu_DistanceFogSetDirty
    emu_DistanceFogSetDirty_callee["emu_DistanceFogSetDirty"]
    emu_DistanceFogSetDirty -->|"call"| emu_DistanceFogSetDirty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_DistanceFogSetDirty` | `—` | `0x352cd4` | `0x32b2cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353718` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_DistanceFogSetDirty | — | DATA | Yes | Yes |
