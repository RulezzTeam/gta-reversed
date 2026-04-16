# Function: `FxInterpInfo32_c`

> **Qualified Name:** `FxInterpInfo32_c::FxInterpInfo32_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330d70` |
| **Signature** | `void FxInterpInfo32_c(FxInterpInfo32_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo32_c` |
| **Class** | `FxInterpInfo32_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330d70` .. `0x330d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330d70
 * Qualified namespace: FxInterpInfo32_c
 * Class / struct (namespace): FxInterpInfo32_c
 * Signature: void FxInterpInfo32_c(FxInterpInfo32_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxInterpInfo32_c @ 0x53d3ec | FxInterpInfo32_c
 * TYPE: FxInterpInfo32_c * | FxInterpInfo32_c
 */

void __thiscall FxInterpInfo32_c::FxInterpInfo32_c(FxInterpInfo32_c *this)

{
  FxInterpInfo32_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330d7c` | **CALL** | `` | `(ram, 0x53d3ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | FxInterpInfo32_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330d70 | — |
| stmt_0 | StmtNode | call | 0x330d7c | 0 |
| expr_1 | ExprNode | None (ram, 0x53d3ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330d7c | (ram, 0x53d3ec, 8)((register, 0x4000, 8)) |  | (ram, 0x53d3ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330d7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d70\n0x330d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330d70 | 0x330d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d70\n0x330d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330d70 | 0x330d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfo32_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d3ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxInterpInfo32_c["FxInterpInfo32_c"]
    FxInfoEmSpeed_c_caller["FxInfoEmSpeed_c"]
    FxInfoEmSpeed_c_caller --> FxInterpInfo32_c
    FxInfoEmDir_c_caller["FxInfoEmDir_c"]
    FxInfoEmDir_c_caller --> FxInterpInfo32_c
    AddFxInfo_caller["AddFxInfo"]
    AddFxInfo_caller --> FxInterpInfo32_c
    FxInfoEmSize_c_caller["FxInfoEmSize_c"]
    FxInfoEmSize_c_caller --> FxInterpInfo32_c
    FxInfoForce_c_caller["FxInfoForce_c"]
    FxInfoForce_c_caller --> FxInterpInfo32_c
    FxInfoSize_c_caller["FxInfoSize_c"]
    FxInfoSize_c_caller --> FxInterpInfo32_c
    FxInfoNoise_c_caller["FxInfoNoise_c"]
    FxInfoNoise_c_caller --> FxInterpInfo32_c
    FxInfoGroundCollide_c_caller["FxInfoGroundCollide_c"]
    FxInfoGroundCollide_c_caller --> FxInterpInfo32_c
    FxInfoAttractLine_c_caller["FxInfoAttractLine_c"]
    FxInfoAttractLine_c_caller --> FxInterpInfo32_c
    FxInfoWind_c_caller["FxInfoWind_c"]
    FxInfoWind_c_caller --> FxInterpInfo32_c
    FxInfoAnimTexture_c_caller["FxInfoAnimTexture_c"]
    FxInfoAnimTexture_c_caller --> FxInterpInfo32_c
    FxInfoJitter_c_caller["FxInfoJitter_c"]
    FxInfoJitter_c_caller --> FxInterpInfo32_c
    FxInfoAttractPt_c_caller["FxInfoAttractPt_c"]
    FxInfoAttractPt_c_caller --> FxInterpInfo32_c
    FxInfoFriction_c_caller["FxInfoFriction_c"]
    FxInfoFriction_c_caller --> FxInterpInfo32_c
    FxInterpInfo32_c_callee["FxInterpInfo32_c"]
    FxInterpInfo32_c -->|"call"| FxInterpInfo32_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FxInfoEmSpeed_c` | `FxInfoEmSpeed_c` | `0x53aa04` |
| `FxInfoEmDir_c` | `FxInfoEmDir_c` | `0x53aaac` |
| `AddFxInfo` | `FxInfoManager_c` | `0x539bac` |
| `FxInfoEmSize_c` | `FxInfoEmSize_c` | `0x53a934` |
| `FxInfoForce_c` | `FxInfoForce_c` | `0x53b094` |
| `FxInfoSize_c` | `FxInfoSize_c` | `0x53bcb8` |
| `FxInfoNoise_c` | `FxInfoNoise_c` | `0x53aea4` |
| `FxInfoGroundCollide_c` | `FxInfoGroundCollide_c` | `0x53b544` |
| `FxInfoAttractLine_c` | `FxInfoAttractLine_c` | `0x53b3a8` |
| `FxInfoWind_c` | `FxInfoWind_c` | `0x53b7f8` |
| `FxInfoAnimTexture_c` | `FxInfoAnimTexture_c` | `0x53c164` |
| `FxInfoJitter_c` | `FxInfoJitter_c` | `0x53b8fc` |
| `FxInfoAttractPt_c` | `FxInfoAttractPt_c` | `0x53b258` |
| `FxInfoFriction_c` | `FxInfoFriction_c` | `0x53b174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxInterpInfo32_c` | `FxInterpInfo32_c` | `0x53d3ec` | `0x330d7c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a158` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a958` | FxInfoEmSize_c::FxInfoEmSize_c | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aa28` | FxInfoEmSpeed_c::FxInfoEmSpeed_c | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aad0` | FxInfoEmDir_c::FxInfoEmDir_c | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aec8` | FxInfoNoise_c::FxInfoNoise_c | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b0b8` | FxInfoForce_c::FxInfoForce_c | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b198` | FxInfoFriction_c::FxInfoFriction_c | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b27c` | FxInfoAttractPt_c::FxInfoAttractPt_c | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b3cc` | FxInfoAttractLine_c::FxInfoAttractLine_c | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b568` | FxInfoGroundCollide_c::FxInfoGroundCollide_c | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b81c` | FxInfoWind_c::FxInfoWind_c | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b920` | FxInfoJitter_c::FxInfoJitter_c | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bcdc` | FxInfoSize_c::FxInfoSize_c | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c188` | FxInfoAnimTexture_c::FxInfoAnimTexture_c | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f9c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539fdc` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a01c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539d14` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a39c` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a3dc` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a420` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a468` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a4b8` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a508` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a1f4` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FxInterpInfo32_c::FxInterpInfo32_c | FxInterpInfo32_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfo32_c`

```mermaid
classDiagram
    class FxInterpInfo32_c {
        FxInterpInfo_c super_FxInterpInfo_c
        int16 * * m_keys
        Load()
        GetVal()
        FxInterpInfo32_c()
        FxInterpInfo32_c()
        virtual ~FxInterpInfo32_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca70`
