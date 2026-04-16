# Function: `ReportGlassCollisionEvent`

> **Qualified Name:** `CAECollisionAudioEntity::ReportGlassCollisionEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3197b0` |
| **Signature** | `void ReportGlassCollisionEvent(CAECollisionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3197b0` .. `0x3197bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3197b0
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportGlassCollisionEvent(CAECollisionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, UInt32 PlayDelayMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportGlassCollisionEvent @ 0x56f3a4 | CAECollisionAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CVector * | CVector
 */

void __thiscall
CAECollisionAudioEntity::ReportGlassCollisionEvent
          (CAECollisionAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition,
          UInt32 PlayDelayMs)

{
  ReportGlassCollisionEvent(this,AudioEvent,vPosition,PlayDelayMs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3197bc` | **CALL** | `` | `(ram, 0x56f3a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3197bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| PlayDelayMs | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| PlayDelayMs | typedef UInt32 dword | 1 |
| this | CAECollisionAudioEntity * | 1 |
| vPosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3197b0 | — |
| stmt_0 | StmtNode | call | 0x3197bc | 0 |
| expr_1 | ExprNode | None (ram, 0x56f3a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3197bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3197bc | (ram, 0x56f3a4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x56f3a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3197bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3197b0\n0x3197bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3197b0 | 0x3197bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3197b0\n0x3197bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3197b0 | 0x3197bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | PlayDelayMs | typedef UInt32 dword |
| parameter | this | CAECollisionAudioEntity * |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f3a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportGlassCollisionEvent["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller --> ReportGlassCollisionEvent
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent -->|"call"| ReportGlassCollisionEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x59b378` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAECollisionAudioEntity` | `0x56f3a4` | `0x3197bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b380` | CAudioEngine::ReportGlassCollisionEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAECollisionAudioEntity::ReportGlassCollisionEvent | CAECollisionAudioEntity | DATA | Yes | Yes |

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
