# Function: `Load`

> **Qualified Name:** `FxInterpInfo32_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323e60` |
| **Signature** | `void Load(FxInterpInfo32_c * this, u_native fileId)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo32_c` |
| **Class** | `FxInterpInfo32_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323e60` .. `0x323e6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323e60
 * Qualified namespace: FxInterpInfo32_c
 * Class / struct (namespace): FxInterpInfo32_c
 * Signature: void Load(FxInterpInfo32_c * this, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x65b1d4 | FxInterpInfo32_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: FxInterpInfo32_c * | FxInterpInfo32_c
 */

void __thiscall FxInterpInfo32_c::Load(FxInterpInfo32_c *this,u_native fileId)

{
  Load(this,fileId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323e6c` | **CALL** | `` | `(ram, 0x65b1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fileId | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fileId | typedef u_native ulong | 1 |
| this | FxInterpInfo32_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323e60 | — |
| stmt_0 | StmtNode | call | 0x323e6c | 0 |
| expr_1 | ExprNode | None (ram, 0x65b1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323e6c | (ram, 0x65b1d4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x65b1d4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323e6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e60\n0x323e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323e60 | 0x323e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e60\n0x323e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323e60 | 0x323e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fileId | typedef u_native ulong |
| parameter | this | FxInterpInfo32_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65b1d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxInfoAttractPt_c` | `0x53b2b8` |
| `Load` | `FxInfoAnimTexture_c` | `0x53c1c4` |
| `Load` | `FxInfoAttractLine_c` | `0x53b408` |
| `Load` | `FxInfoGroundCollide_c` | `0x53b5a4` |
| `Load` | `FxInfoEmDir_c` | `0x53ab0c` |
| `Load` | `FxInfoSize_c` | `0x53bd18` |
| `Load` | `FxInfoNoise_c` | `0x53af04` |
| `Load` | `FxInfoForce_c` | `0x53b0f4` |
| `Load` | `FxInfoEmSpeed_c` | `0x53aa64` |
| `Load` | `FxInfoEmSize_c` | `0x53a994` |
| `Load` | `FxInfoJitter_c` | `0x53b95c` |
| `Load` | `FxInfoFriction_c` | `0x53b1d4` |
| `Load` | `FxInfoWind_c` | `0x53b858` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `FxInterpInfo32_c` | `0x65b1d4` | `0x323e6c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a998` | FxInfoEmSize_c::Load | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aa68` | FxInfoEmSpeed_c::Load | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ab10` | FxInfoEmDir_c::Load | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53af08` | FxInfoNoise_c::Load | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b0f8` | FxInfoForce_c::Load | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b1d8` | FxInfoFriction_c::Load | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b2bc` | FxInfoAttractPt_c::Load | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b40c` | FxInfoAttractLine_c::Load | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b5a8` | FxInfoGroundCollide_c::Load | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b85c` | FxInfoWind_c::Load | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b960` | FxInfoJitter_c::Load | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bd2c` | FxInfoSize_c::Load | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c1c8` | FxInfoAnimTexture_c::Load | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | FxInterpInfo32_c::Load | FxInterpInfo32_c | DATA | Yes | Yes |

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
