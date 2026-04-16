# Function: `RenderSunReflection`

> **Qualified Name:** `CCoronas::RenderSunReflection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e0e0` |
| **Signature** | `void RenderSunReflection(CCoronas * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e0e0` .. `0x31e0ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e0e0
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RenderSunReflection(CCoronas * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderSunReflection @ 0x7c6958 | CCoronas
 * TYPE: CCoronas * | CCoronas
 */

void __thiscall CCoronas::RenderSunReflection(CCoronas *this)

{
  RenderSunReflection(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e0ec` | **CALL** | `` | `(ram, 0x7c6958, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCoronas * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e0e0 | — |
| stmt_0 | StmtNode | call | 0x31e0ec | 0 |
| expr_1 | ExprNode | None (ram, 0x7c6958, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e0ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e0ec | (ram, 0x7c6958, 8)((register, 0x4000, 8)) |  | (ram, 0x7c6958, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e0ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0e0\n0x31e0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e0e0 | 0x31e0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0e0\n0x31e0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e0e0 | 0x31e0ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCoronas * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c6958, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderSunReflection["RenderSunReflection"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> RenderSunReflection
    RenderSunReflection_callee["RenderSunReflection"]
    RenderSunReflection -->|"call"| RenderSunReflection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderSunReflection` | `CCoronas` | `0x7c6958` | `0x31e0ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d884c` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCoronas::RenderSunReflection | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

