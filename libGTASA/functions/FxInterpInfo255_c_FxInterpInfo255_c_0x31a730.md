# Function: `FxInterpInfo255_c`

> **Qualified Name:** `FxInterpInfo255_c::FxInterpInfo255_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a730` |
| **Signature** | `void FxInterpInfo255_c(FxInterpInfo255_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo255_c` |
| **Class** | `FxInterpInfo255_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a730` .. `0x31a73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a730
 * Qualified namespace: FxInterpInfo255_c
 * Class / struct (namespace): FxInterpInfo255_c
 * Signature: void FxInterpInfo255_c(FxInterpInfo255_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfo255_c @ 0x53d5d4 | FxInterpInfo255_c
 * TYPE: FxInterpInfo255_c * | FxInterpInfo255_c
 */

void __thiscall FxInterpInfo255_c::FxInterpInfo255_c(FxInterpInfo255_c *this)

{
  FxInterpInfo255_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a73c` | **CALL** | `` | `(ram, 0x53d5d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31a73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInterpInfo255_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a730 | — |
| stmt_0 | StmtNode | call | 0x31a73c | 0 |
| expr_1 | ExprNode | None (ram, 0x53d5d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a73c | (ram, 0x53d5d4, 8)((register, 0x4000, 8)) |  | (ram, 0x53d5d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31a73c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a730\n0x31a73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a730 | 0x31a73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a730\n0x31a73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a730 | 0x31a73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo255_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d5d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInterpInfo255_c["FxInterpInfo255_c"]
    AddFxInfo_caller["AddFxInfo"]
    AddFxInfo_caller --> FxInterpInfo255_c
    FxInfoHeatHaze_c_caller["FxInfoHeatHaze_c"]
    FxInfoHeatHaze_c_caller --> FxInterpInfo255_c
    FxInfoSpriteRect_c_caller["FxInfoSpriteRect_c"]
    FxInfoSpriteRect_c_caller --> FxInterpInfo255_c
    FxInterpInfo255_c_callee["FxInterpInfo255_c"]
    FxInterpInfo255_c -->|"call"| FxInterpInfo255_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFxInfo` | `FxInfoManager_c` | `0x539bac` |
| `FxInfoHeatHaze_c` | `FxInfoHeatHaze_c` | `0x53be5c` |
| `FxInfoSpriteRect_c` | `FxInfoSpriteRect_c` | `0x53bdac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfo255_c` | `FxInterpInfo255_c` | `0x53d5d4` | `0x31a73c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bdd0` | FxInfoSpriteRect_c::FxInfoSpriteRect_c | FxInfoSpriteRect_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53be80` | FxInfoHeatHaze_c::FxInfoHeatHaze_c | FxInfoHeatHaze_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a238` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a274` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxInterpInfo255_c::FxInterpInfo255_c | FxInterpInfo255_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfo255_c`

```mermaid
classDiagram
    class FxInterpInfo255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        int16 * * m_keys
        FxInterpInfo255_c()
        Load()
        GetVal()
        FxInterpInfo255_c()
        virtual ~FxInterpInfo255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca98`
