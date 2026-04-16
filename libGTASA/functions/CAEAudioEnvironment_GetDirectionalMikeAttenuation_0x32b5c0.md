# Function: `GetDirectionalMikeAttenuation`

> **Qualified Name:** `CAEAudioEnvironment::GetDirectionalMikeAttenuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b5c0` |
| **Signature** | `float GetDirectionalMikeAttenuation(CVector * RelativePosition)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b5c0` .. `0x32b5cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b5c0
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: float GetDirectionalMikeAttenuation(CVector * RelativePosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDirectionalMikeAttenuation @ 0x56c510 | CAEAudioEnvironment
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

float CAEAudioEnvironment::GetDirectionalMikeAttenuation(CVector *RelativePosition)

{
  float fVar1;
  
  fVar1 = GetDirectionalMikeAttenuation(RelativePosition);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b5cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56c510, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b5cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| RelativePosition | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RelativePosition | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b5c0 | — |
| stmt_0 | StmtNode | call | 0x32b5cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56c510, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b5cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b5cc | (register, 0x5000, 4) = (ram, 0x56c510, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x56c510, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b5cc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5c0\n0x32b5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b5c0 | 0x32b5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b5c0\n0x32b5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b5c0 | 0x32b5cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RelativePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c510, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDirectionalMikeAttenuation["GetDirectionalMikeAttenuation"]
    Service_caller["Service"]
    Service_caller --> GetDirectionalMikeAttenuation
    CalculateVolume_caller["CalculateVolume"]
    CalculateVolume_caller --> GetDirectionalMikeAttenuation
    GetDirectionalMikeAttenuation_callee["GetDirectionalMikeAttenuation"]
    GetDirectionalMikeAttenuation -->|"call"| GetDirectionalMikeAttenuation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x583e18` |
| `CalculateVolume` | `CAESound` | `0x583c08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDirectionalMikeAttenuation` | `CAEAudioEnvironment` | `0x56c510` | `0x32b5cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583c60` | CAESound::CalculateVolume | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5842cc` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEAudioEnvironment::GetDirectionalMikeAttenuation | CAEAudioEnvironment | DATA | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

