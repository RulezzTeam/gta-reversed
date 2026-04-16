# Function: `Reset`

> **Qualified Name:** `CAECollisionAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bd20` |
| **Signature** | `void Reset(CAECollisionAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bd20` .. `0x32bd2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bd20
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void Reset(CAECollisionAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reset @ 0x56fa5c | CAECollisionAudioEntity
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

void __thiscall CAECollisionAudioEntity::Reset(CAECollisionAudioEntity *this)

{
  Reset(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bd2c` | **CALL** | `` | `(ram, 0x56fa5c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32bd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAECollisionAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bd20 | — |
| stmt_0 | StmtNode | call | 0x32bd2c | 0 |
| expr_1 | ExprNode | None (ram, 0x56fa5c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bd2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bd2c | (ram, 0x56fa5c, 8)((register, 0x4000, 8)) |  | (ram, 0x56fa5c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32bd2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd20\n0x32bd2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bd20 | 0x32bd2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bd20\n0x32bd2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bd20 | 0x32bd2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56fa5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Reset
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> Reset
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `ResetSoundEffects` | `CAudioEngine` | `0x59b0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reset` | `CAECollisionAudioEntity` | `0x56fa5c` | `0x32bd2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aef0` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b0ec` | CAudioEngine::ResetSoundEffects | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b204` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAECollisionAudioEntity::Reset | CAECollisionAudioEntity | DATA | Yes | Yes |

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
