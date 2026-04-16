# Function: `GetVal`

> **Qualified Name:** `FxInterpInfo32_c::GetVal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324c30` |
| **Signature** | `void GetVal(FxInterpInfo32_c * this, float * values, float t)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfo32_c` |
| **Class** | `FxInterpInfo32_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324c30` .. `0x324c3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324c30
 * Qualified namespace: FxInterpInfo32_c
 * Class / struct (namespace): FxInterpInfo32_c
 * Signature: void GetVal(FxInterpInfo32_c * this, float * values, float t)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x53d40c | FxInterpInfo32_c
 * TYPE: float | float
 * TYPE: FxInterpInfo32_c * | FxInterpInfo32_c
 */

void __thiscall FxInterpInfo32_c::GetVal(FxInterpInfo32_c *this,float *values,float t)

{
  GetVal(this,values,t);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c3c` | **CALL** | `` | `(ram, 0x53d40c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| values | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | float | 1 |
| this | FxInterpInfo32_c * | 1 |
| values | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324c30 | — |
| stmt_0 | StmtNode | call | 0x324c3c | 0 |
| expr_1 | ExprNode | None (ram, 0x53d40c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324c3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c3c | (ram, 0x53d40c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x53d40c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324c3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c30\n0x324c3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c30 | 0x324c3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c30\n0x324c3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324c30 | 0x324c3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | float |
| parameter | this | FxInterpInfo32_c * |
| parameter | values | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d40c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetVal["GetVal"]
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetValue_caller["GetValue"]
    GetValue_caller --> GetVal
    GetVal_callee["GetVal"]
    GetVal -->|"call"| GetVal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetValue` | `FxInfoEmSpeed_c` | `0x53aa6c` |
| `GetValue` | `FxInfoFriction_c` | `0x53b1dc` |
| `GetValue` | `FxInfoAttractPt_c` | `0x53b2c0` |
| `GetValue` | `FxInfoForce_c` | `0x53b0fc` |
| `GetValue` | `FxInfoEmDir_c` | `0x53ab14` |
| `GetValue` | `FxInfoAttractLine_c` | `0x53b410` |
| `GetValue` | `FxInfoAnimTexture_c` | `0x53c1cc` |
| `GetValue` | `FxInfoGroundCollide_c` | `0x53b5ac` |
| `GetValue` | `FxInfoJitter_c` | `0x53b964` |
| `GetValue` | `FxInfoNoise_c` | `0x53af0c` |
| `GetValue` | `FxInfoWind_c` | `0x53b860` |
| `GetValue` | `FxInfoSize_c` | `0x53bd30` |
| `GetValue` | `FxInfoEmSize_c` | `0x53a99c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x53d40c` | `0x324c3c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a9b8` | FxInfoEmSize_c::GetValue | FxInfoEmSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aa88` | FxInfoEmSpeed_c::GetValue | FxInfoEmSpeed_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ab30` | FxInfoEmDir_c::GetValue | FxInfoEmDir_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53af48` | FxInfoNoise_c::GetValue | FxInfoNoise_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b130` | FxInfoForce_c::GetValue | FxInfoForce_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b210` | FxInfoFriction_c::GetValue | FxInfoFriction_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b2f4` | FxInfoAttractPt_c::GetValue | FxInfoAttractPt_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b444` | FxInfoAttractLine_c::GetValue | FxInfoAttractLine_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b668` | FxInfoGroundCollide_c::GetValue | FxInfoGroundCollide_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b894` | FxInfoWind_c::GetValue | FxInfoWind_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b9a0` | FxInfoJitter_c::GetValue | FxInfoJitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bd60` | FxInfoSize_c::GetValue | FxInfoSize_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c1f8` | FxInfoAnimTexture_c::GetValue | FxInfoAnimTexture_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | FxInterpInfo32_c::GetVal | FxInterpInfo32_c | DATA | Yes | Yes |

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
