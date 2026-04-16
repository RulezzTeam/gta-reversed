# Function: `GetDopplerRelativeFrequency`

> **Qualified Name:** `CAEAudioEnvironment::GetDopplerRelativeFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326ae0` |
| **Signature** | `float GetDopplerRelativeFrequency(float fOldDistance, float fNewDistance, UInt32 TimeOldDistanceUpdated, UInt32 TimeNewDistanceUpdated, float fDopplerScale)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326ae0` .. `0x326aef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326ae0
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: float GetDopplerRelativeFrequency(float fOldDistance, float fNewDistance, UInt32 TimeOldDistanceUpdated, UInt32 TimeNewDistanceUpdated, float fDopplerScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDopplerRelativeFrequency @ 0x56c208 | CAEAudioEnvironment
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

float CAEAudioEnvironment::GetDopplerRelativeFrequency
                (float fOldDistance,float fNewDistance,UInt32 TimeOldDistanceUpdated,
                UInt32 TimeNewDistanceUpdated,float fDopplerScale)

{
  float fVar1;
  
  fVar1 = GetDopplerRelativeFrequency
                    (fOldDistance,fNewDistance,TimeOldDistanceUpdated,TimeNewDistanceUpdated,
                     fDopplerScale);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326aec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56c208, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x326aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fDopplerScale | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| TimeNewDistanceUpdated | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fOldDistance | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| TimeOldDistanceUpdated | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| fNewDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDopplerScale | float | 1 |
| TimeNewDistanceUpdated | typedef UInt32 dword | 1 |
| fOldDistance | float | 1 |
| TimeOldDistanceUpdated | typedef UInt32 dword | 1 |
| fNewDistance | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fOldDistance | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326ae0 | — |
| stmt_0 | StmtNode | call | 0x326aec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56c208, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326aec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326aec | (register, 0x5000, 4) = (ram, 0x56c208, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x56c208, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x326aec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ae0\n0x326aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ae0 | 0x326aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ae0\n0x326aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326ae0 | 0x326aef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDopplerScale | float |
| parameter | TimeNewDistanceUpdated | typedef UInt32 dword |
| parameter | fOldDistance | float |
| parameter | TimeOldDistanceUpdated | typedef UInt32 dword |
| parameter | fNewDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c208, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDopplerRelativeFrequency["GetDopplerRelativeFrequency"]
    GetRelativePlaybackFrequencyWithDoppler_caller["GetRelativePlaybackFrequencyWithDoppler"]
    GetRelativePlaybackFrequencyWithDoppler_caller --> GetDopplerRelativeFrequency
    Service_caller["Service"]
    Service_caller --> GetDopplerRelativeFrequency
    GetDopplerRelativeFrequency_callee["GetDopplerRelativeFrequency"]
    GetDopplerRelativeFrequency -->|"call"| GetDopplerRelativeFrequency_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRelativePlaybackFrequencyWithDoppler` | `CAESound` | `0x583cbc` |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDopplerRelativeFrequency` | `CAEAudioEnvironment` | `0x56c208` | `0x326aec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583ce4` | CAESound::GetRelativePlaybackFrequencyWithDoppler | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584610` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584890` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEAudioEnvironment::GetDopplerRelativeFrequency | CAEAudioEnvironment | DATA | Yes | Yes |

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

