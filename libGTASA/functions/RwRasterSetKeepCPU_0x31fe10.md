# Function: `RwRasterSetKeepCPU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe10` |
| **Signature** | `void RwRasterSetKeepCPU(bool keep)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe10` .. `0x31fe1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe10
 * Signature: void RwRasterSetKeepCPU(bool keep)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterSetKeepCPU @ 0x33fd20 | (global)
 * TYPE: bool | bool
 */

void RwRasterSetKeepCPU(bool keep)

{
  RwRasterSetKeepCPU(keep);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe1c` | **CALL** | `` | `(ram, 0x33fd20, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31fe1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| keep | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| keep | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fe10 | — |
| stmt_0 | StmtNode | call | 0x31fe1c | 0 |
| expr_1 | ExprNode | None (ram, 0x33fd20, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31fe1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe1c | (ram, 0x33fd20, 8)((register, 0x4000, 1)) |  | (ram, 0x33fd20, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31fe1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe10\n0x31fe1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe10 | 0x31fe1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe10\n0x31fe1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe10 | 0x31fe1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | keep | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x33fd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RwRasterSetKeepCPU["RwRasterSetKeepCPU"]
    CopyTexture_caller["CopyTexture"]
    CopyTexture_caller --> RwRasterSetKeepCPU
    RwRasterSetKeepCPU_callee["RwRasterSetKeepCPU"]
    RwRasterSetKeepCPU -->|"call"| RwRasterSetKeepCPU_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CopyTexture` | `CClothesBuilder` | `0x643950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterSetKeepCPU` | `—` | `0x33fd20` | `0x31fe1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643974` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643990` | CClothesBuilder::CopyTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwRasterSetKeepCPU | — | DATA | Yes | Yes |
