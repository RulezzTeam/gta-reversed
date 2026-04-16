# Function: `ReportBulletHit`

> **Qualified Name:** `CAECollisionAudioEntity::ReportBulletHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320b40` |
| **Signature** | `void ReportBulletHit(CAECollisionAudioEntity * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320b40` .. `0x320b4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320b40
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportBulletHit(CAECollisionAudioEntity * this, CEntity * pHitEntity, UInt8 HitSurface, CVector * vPosition, float fAngleOfIncidence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportBulletHit @ 0x56edb8 | CAECollisionAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

void __thiscall
CAECollisionAudioEntity::ReportBulletHit
          (CAECollisionAudioEntity *this,CEntity *pHitEntity,UInt8 HitSurface,CVector *vPosition,
          float fAngleOfIncidence)

{
  ReportBulletHit(this,pHitEntity,HitSurface,vPosition,fAngleOfIncidence);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b4c` | **CALL** | `` | `(ram, 0x56edb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHitEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| HitSurface | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| fAngleOfIncidence | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHitEntity | CEntity * | 1 |
| vPosition | CVector * | 1 |
| HitSurface | typedef UInt8 uchar | 1 |
| fAngleOfIncidence | float | 1 |
| this | CAECollisionAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320b40 | — |
| stmt_0 | StmtNode | call | 0x320b4c | 0 |
| expr_1 | ExprNode | None (ram, 0x56edb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320b4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b4c | (ram, 0x56edb8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x5000, 4)) |  | (ram, 0x56edb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320b4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b40\n0x320b4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b40 | 0x320b4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b40\n0x320b4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320b40 | 0x320b4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHitEntity | CEntity * |
| parameter | vPosition | CVector * |
| parameter | HitSurface | typedef UInt8 uchar |
| parameter | fAngleOfIncidence | float |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56edb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportBulletHit["ReportBulletHit"]
    ReportBulletHit_caller["ReportBulletHit"]
    ReportBulletHit_caller --> ReportBulletHit
    ReportBulletHit_callee["ReportBulletHit"]
    ReportBulletHit -->|"call"| ReportBulletHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportBulletHit` | `CAudioEngine` | `0x59b368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportBulletHit` | `CAECollisionAudioEntity` | `0x56edb8` | `0x320b4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b36c` | CAudioEngine::ReportBulletHit | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAECollisionAudioEntity::ReportBulletHit | CAECollisionAudioEntity | DATA | Yes | Yes |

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
