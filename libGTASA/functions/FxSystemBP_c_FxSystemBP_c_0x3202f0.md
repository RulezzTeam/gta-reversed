# Function: `FxSystemBP_c`

> **Qualified Name:** `FxSystemBP_c::FxSystemBP_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3202f0` |
| **Signature** | `void FxSystemBP_c(FxSystemBP_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3202f0` .. `0x3202ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3202f0
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: void FxSystemBP_c(FxSystemBP_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxSystemBP_c @ 0x53edc8 | FxSystemBP_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 */

void __thiscall FxSystemBP_c::FxSystemBP_c(FxSystemBP_c *this)

{
  FxSystemBP_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3202fc` | **CALL** | `` | `(ram, 0x53edc8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3202fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxSystemBP_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3202f0 | — |
| stmt_0 | StmtNode | call | 0x3202fc | 0 |
| expr_1 | ExprNode | None (ram, 0x53edc8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3202fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3202fc | (ram, 0x53edc8, 8)((register, 0x4000, 8)) |  | (ram, 0x53edc8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3202fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202f0\n0x3202fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3202f0 | 0x3202fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3202f0\n0x3202ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3202f0 | 0x3202ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystemBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53edc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxSystemBP_c["FxSystemBP_c"]
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> FxSystemBP_c
    LoadFxSystemBP_caller["LoadFxSystemBP"]
    LoadFxSystemBP_caller --> FxSystemBP_c
    FxSystemBP_c_callee["FxSystemBP_c"]
    FxSystemBP_c -->|"call"| FxSystemBP_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadFxSystemBP` | `FxManager_c` | `0x659890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxSystemBP_c` | `FxSystemBP_c` | `0x53edc8` | `0x3202fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6597e4` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6598f0` | FxManager_c::LoadFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | FxSystemBP_c::FxSystemBP_c | FxSystemBP_c | DATA | Yes | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```

