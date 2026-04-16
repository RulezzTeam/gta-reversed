# Function: `GetSurfaceHardnessVolumeOffset`

> **Qualified Name:** `CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ea0` |
| **Signature** | `float GetSurfaceHardnessVolumeOffset(UInt8 Surface)` |
| **Return Type** | `float` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ea0` .. `0x323eaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ea0
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: float GetSurfaceHardnessVolumeOffset(UInt8 Surface)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSurfaceHardnessVolumeOffset @ 0x56fbfc | CAECollisionAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 */

float CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset(UInt8 Surface)

{
  float fVar1;
  
  fVar1 = GetSurfaceHardnessVolumeOffset(Surface);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323eac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56fbfc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x323eac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Surface | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Surface | typedef UInt8 uchar | 1 |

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
| block_0 | BlockNode | B0 | 0x323ea0 | — |
| stmt_0 | StmtNode | call | 0x323eac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56fbfc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x323eac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323eac | (register, 0x5000, 4) = (ram, 0x56fbfc, 8)((register, 0x4000, 1)) | (register, 0x5000, 4) | (ram, 0x56fbfc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x323eac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ea0\n0x323eac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ea0 | 0x323eac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ea0\n0x323eaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ea0 | 0x323eaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Surface | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56fbfc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSurfaceHardnessVolumeOffset["GetSurfaceHardnessVolumeOffset"]
    HandlePedHit_caller["HandlePedHit"]
    HandlePedHit_caller --> GetSurfaceHardnessVolumeOffset
    GetSurfaceHardnessVolumeOffset_callee["GetSurfaceHardnessVolumeOffset"]
    GetSurfaceHardnessVolumeOffset -->|"call"| GetSurfaceHardnessVolumeOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandlePedHit` | `CAEPedAudioEntity` | `0x574114` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSurfaceHardnessVolumeOffset` | `CAECollisionAudioEntity` | `0x56fbfc` | `0x323eac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574440` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5744a0` | CAEPedAudioEntity::HandlePedHit | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset | CAECollisionAudioEntity | DATA | Yes | Yes |

## Class Context: `CAECollisionAudioEntity`

```mermaid
classDiagram
    class CAECollisionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ReportGlassCollisionEvent()
        InitialisePostLoading()
        ReportBulletHit()
        GetSurfaceHardnessVolumeOffset()
        ReportWaterSplash()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f598`
