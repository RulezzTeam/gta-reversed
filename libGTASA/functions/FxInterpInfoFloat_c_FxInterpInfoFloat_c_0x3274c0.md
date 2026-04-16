# Function: `FxInterpInfoFloat_c`

> **Qualified Name:** `FxInterpInfoFloat_c::FxInterpInfoFloat_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3274c0` |
| **Signature** | `void FxInterpInfoFloat_c(FxInterpInfoFloat_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3274c0` .. `0x3274cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3274c0
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: void FxInterpInfoFloat_c(FxInterpInfoFloat_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfoFloat_c @ 0x53ce58 | FxInterpInfoFloat_c
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 */

void __thiscall FxInterpInfoFloat_c::FxInterpInfoFloat_c(FxInterpInfoFloat_c *this)

{
  FxInterpInfoFloat_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3274cc` | **CALL** | `` | `(ram, 0x53ce58, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3274cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInterpInfoFloat_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3274c0 | — |
| stmt_0 | StmtNode | call | 0x3274cc | 0 |
| expr_1 | ExprNode | None (ram, 0x53ce58, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3274cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3274cc | (ram, 0x53ce58, 8)((register, 0x4000, 8)) |  | (ram, 0x53ce58, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3274cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274c0\n0x3274cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3274c0 | 0x3274cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3274c0\n0x3274cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3274c0 | 0x3274cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoFloat_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ce58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInterpInfoFloat_c["FxInterpInfoFloat_c"]
    FxInfoEmPos_c_caller["FxInfoEmPos_c"]
    FxInfoEmPos_c_caller --> FxInterpInfoFloat_c
    FxInfoRotSpeed_c_caller["FxInfoRotSpeed_c"]
    FxInfoRotSpeed_c_caller --> FxInterpInfoFloat_c
    FxInfoFloat_c_caller["FxInfoFloat_c"]
    FxInfoFloat_c_caller --> FxInterpInfoFloat_c
    AddFxInfo_caller["AddFxInfo"]
    AddFxInfo_caller --> FxInterpInfoFloat_c
    FxInfoEmRotation_c_caller["FxInfoEmRotation_c"]
    FxInfoEmRotation_c_caller --> FxInterpInfoFloat_c
    FxInfoDir_c_caller["FxInfoDir_c"]
    FxInfoDir_c_caller --> FxInterpInfoFloat_c
    FxInfoEmWeather_c_caller["FxInfoEmWeather_c"]
    FxInfoEmWeather_c_caller --> FxInterpInfoFloat_c
    FxInfoEmAngle_c_caller["FxInfoEmAngle_c"]
    FxInfoEmAngle_c_caller --> FxInterpInfoFloat_c
    FxInfoEmRate_c_caller["FxInfoEmRate_c"]
    FxInfoEmRate_c_caller --> FxInterpInfoFloat_c
    FxInfoFlat_c_caller["FxInfoFlat_c"]
    FxInfoFlat_c_caller --> FxInterpInfoFloat_c
    FxInterpInfoFloat_c_callee["FxInterpInfoFloat_c"]
    FxInterpInfoFloat_c -->|"call"| FxInterpInfoFloat_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxInfoEmPos_c` | `FxInfoEmPos_c` | `0x53acac` |
| `FxInfoRotSpeed_c` | `FxInfoRotSpeed_c` | `0x53ba88` |
| `FxInfoFloat_c` | `FxInfoFloat_c` | `0x53bb38` |
| `AddFxInfo` | `FxInfoManager_c` | `0x539bac` |
| `FxInfoEmRotation_c` | `FxInfoEmRotation_c` | `0x53adfc` |
| `FxInfoDir_c` | `FxInfoDir_c` | `0x53c080` |
| `FxInfoEmWeather_c` | `FxInfoEmWeather_c` | `0x53ad5c` |
| `FxInfoEmAngle_c` | `FxInfoEmAngle_c` | `0x53ab5c` |
| `FxInfoEmRate_c` | `FxInfoEmRate_c` | `0x53a804` |
| `FxInfoFlat_c` | `FxInfoFlat_c` | `0x53bf80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfoFloat_c` | `FxInterpInfoFloat_c` | `0x53ce58` | `0x3274cc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x539df0` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539e44` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f0c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a55c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a828` | FxInfoEmRate_c::FxInfoEmRate_c | FxInfoEmRate_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ab80` | FxInfoEmAngle_c::FxInfoEmAngle_c | FxInfoEmAngle_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53acd0` | FxInfoEmPos_c::FxInfoEmPos_c | FxInfoEmPos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ad80` | FxInfoEmWeather_c::FxInfoEmWeather_c | FxInfoEmWeather_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ae20` | FxInfoEmRotation_c::FxInfoEmRotation_c | FxInfoEmRotation_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53baac` | FxInfoRotSpeed_c::FxInfoRotSpeed_c | FxInfoRotSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bb5c` | FxInfoFloat_c::FxInfoFloat_c | FxInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfa4` | FxInfoFlat_c::FxInfoFlat_c | FxInfoFlat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c0a4` | FxInfoDir_c::FxInfoDir_c | FxInfoDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539c30` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a05c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a30c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a35c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FxInterpInfoFloat_c::FxInterpInfoFloat_c | FxInterpInfoFloat_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
