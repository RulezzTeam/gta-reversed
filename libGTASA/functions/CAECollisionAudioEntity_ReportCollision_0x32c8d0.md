# Function: `ReportCollision`

> **Qualified Name:** `CAECollisionAudioEntity::ReportCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c8d0` |
| **Signature** | `void ReportCollision(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c8d0` .. `0x32c8df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c8d0
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportCollision(CAECollisionAudioEntity * this, CEntity * pEntityA, CEntity * pEntityB, UInt8 SurfaceA, UInt8 SurfaceB, CVector * vPosition, CVector * pvNormal, float fImpulseMagnitude, float fRelVelSqr, Bool8 bForceOneShot, Bool8 bForceLooping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportCollision @ 0x56df34 | CAECollisionAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void __thiscall
CAECollisionAudioEntity::ReportCollision
          (CAECollisionAudioEntity *this,CEntity *pEntityA,CEntity *pEntityB,UInt8 SurfaceA,
          UInt8 SurfaceB,CVector *vPosition,CVector *pvNormal,float fImpulseMagnitude,
          float fRelVelSqr,Bool8 bForceOneShot,Bool8 bForceLooping)

{
  ReportCollision(this,pEntityA,pEntityB,SurfaceA,SurfaceB,vPosition,pvNormal,fImpulseMagnitude,
                  fRelVelSqr,bForceOneShot,bForceLooping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c8dc` | **CALL** | `` | `(ram, 0x56df34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c8dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntityA | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| SurfaceA | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pEntityB | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| SurfaceB | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pvNormal | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| bForceOneShot | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| fRelVelSqr | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bForceLooping | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityA | CEntity * | 1 |
| this | CAECollisionAudioEntity * | 1 |
| SurfaceA | typedef UInt8 uchar | 1 |
| pEntityB | CEntity * | 1 |
| vPosition | CVector * | 1 |
| SurfaceB | typedef UInt8 uchar | 1 |
| fImpulseMagnitude | float | 1 |
| pvNormal | CVector * | 1 |
| bForceOneShot | typedef Bool8 uchar | 1 |
| fRelVelSqr | float | 1 |
| bForceLooping | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c8d0 | — |
| stmt_0 | StmtNode | call | 0x32c8dc | 0 |
| expr_1 | ExprNode | None (ram, 0x56df34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c8dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c8dc | (ram, 0x56df34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4038, 1), (stack, 0x0, 1)) |  | (ram, 0x56df34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c8dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bForceLooping | typedef Bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8d0\n0x32c8dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c8d0 | 0x32c8dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8d0\n0x32c8df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c8d0 | 0x32c8df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityA | CEntity * |
| parameter | this | CAECollisionAudioEntity * |
| parameter | SurfaceA | typedef UInt8 uchar |
| parameter | pEntityB | CEntity * |
| parameter | vPosition | CVector * |
| parameter | SurfaceB | typedef UInt8 uchar |
| parameter | fImpulseMagnitude | float |
| parameter | pvNormal | CVector * |
| parameter | bForceOneShot | typedef Bool8 uchar |
| parameter | fRelVelSqr | float |
| parameter | bForceLooping | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56df34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCollision["ReportCollision"]
    ReportCollision_caller["ReportCollision"]
    ReportCollision_caller --> ReportCollision
    ReportCollision_callee["ReportCollision"]
    ReportCollision -->|"call"| ReportCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCollision` | `CAudioEngine` | `0x59b358` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportCollision` | `CAECollisionAudioEntity` | `0x56df34` | `0x32c8dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b364` | CAudioEngine::ReportCollision | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAECollisionAudioEntity::ReportCollision | CAECollisionAudioEntity | DATA | Yes | Yes |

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
