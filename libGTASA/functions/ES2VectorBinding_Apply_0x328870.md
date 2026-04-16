# Function: `Apply`

> **Qualified Name:** `ES2VectorBinding::Apply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328870` |
| **Signature** | `void Apply(ES2VectorBinding * this, uint id)` |
| **Return Type** | `void` |
| **Namespace** | `ES2VectorBinding` |
| **Class** | `ES2VectorBinding` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328870` .. `0x32887f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328870
 * Qualified namespace: ES2VectorBinding
 * Class / struct (namespace): ES2VectorBinding
 * Signature: void Apply(ES2VectorBinding * this, uint id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Apply @ 0x363178 | ES2VectorBinding
 * TYPE: ES2VectorBinding * | ES2VectorBinding
 * TYPE: uint | uint
 */

void __thiscall ES2VectorBinding::Apply(ES2VectorBinding *this,uint id)

{
  Apply(this,id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32887c` | **CALL** | `` | `(ram, 0x363178, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32887c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2VectorBinding * | 1 |
| id | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328870 | — |
| stmt_0 | StmtNode | call | 0x32887c | 0 |
| expr_1 | ExprNode | None (ram, 0x363178, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32887c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32887c | (ram, 0x363178, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x363178, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32887c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328870\n0x32887c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328870 | 0x32887c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328870\n0x32887f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328870 | 0x32887f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2VectorBinding * |
| parameter | id | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x363178, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Apply["Apply"]
    Select_caller["Select"]
    Select_caller --> Apply
    Apply_callee["Apply"]
    Apply -->|"call"| Apply_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `ES2Shader` | `0x362590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Apply` | `ES2VectorBinding` | `0x363178` | `0x32887c` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x362608` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362614` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362620` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36262c` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362638` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362644` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362650` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36265c` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362668` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362674` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362680` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36268c` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362698` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626a4` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626b0` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626bc` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626c8` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626d4` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626e0` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626ec` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3626f8` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362704` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362710` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36271c` | ES2Shader::Select | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | ES2VectorBinding::Apply | ES2VectorBinding | DATA | Yes | Yes |

## Class Context: `ES2VectorBinding`

```mermaid
classDiagram
    class ES2VectorBinding {
        ES2RQShaderBinding super_ES2RQShaderBinding
        RQVector value
        uint numVals
        Apply()
        Apply()
    }
    note "No inheritance relations found"
```

