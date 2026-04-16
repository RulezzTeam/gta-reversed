# Function: `ReportObjectDestruction`

> **Qualified Name:** `CAECollisionAudioEntity::ReportObjectDestruction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324430` |
| **Signature** | `void ReportObjectDestruction(CAECollisionAudioEntity * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324430` .. `0x32443f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324430
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportObjectDestruction(CAECollisionAudioEntity * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportObjectDestruction @ 0x56f0fc | CAECollisionAudioEntity
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CAECollisionAudioEntity::ReportObjectDestruction(CAECollisionAudioEntity *this,CEntity *pEntity)

{
  ReportObjectDestruction(this,pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32443c` | **CALL** | `` | `(ram, 0x56f0fc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32443c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECollisionAudioEntity * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324430 | — |
| stmt_0 | StmtNode | call | 0x32443c | 0 |
| expr_1 | ExprNode | None (ram, 0x56f0fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32443c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32443c | (ram, 0x56f0fc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56f0fc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32443c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324430\n0x32443c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324430 | 0x32443c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324430\n0x32443f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324430 | 0x32443f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECollisionAudioEntity * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f0fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportObjectDestruction["ReportObjectDestruction"]
    ReportObjectDestruction_caller["ReportObjectDestruction"]
    ReportObjectDestruction_caller --> ReportObjectDestruction
    ReportObjectDestruction_callee["ReportObjectDestruction"]
    ReportObjectDestruction -->|"call"| ReportObjectDestruction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportObjectDestruction` | `CAudioEngine` | `0x59b370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportObjectDestruction` | `CAECollisionAudioEntity` | `0x56f0fc` | `0x32443c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b374` | CAudioEngine::ReportObjectDestruction | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAECollisionAudioEntity::ReportObjectDestruction | CAECollisionAudioEntity | DATA | Yes | Yes |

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
