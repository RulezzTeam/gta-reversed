# Function: `ReportWaterSplash`

> **Qualified Name:** `CAECollisionAudioEntity::ReportWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324390` |
| **Signature** | `void ReportWaterSplash(CAECollisionAudioEntity * this, CVector vPosition, float fForcedVolumeOffsetdB)` |
| **Return Type** | `void` |
| **Namespace** | `CAECollisionAudioEntity` |
| **Class** | `CAECollisionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324390` .. `0x32439f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324390
 * Qualified namespace: CAECollisionAudioEntity
 * Class / struct (namespace): CAECollisionAudioEntity
 * Signature: void ReportWaterSplash(CAECollisionAudioEntity * this, CVector vPosition, float fForcedVolumeOffsetdB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportWaterSplash @ 0x56f818 | CAECollisionAudioEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CAECollisionAudioEntity * | CAECollisionAudioEntity
 */

void __thiscall
CAECollisionAudioEntity::ReportWaterSplash
          (CAECollisionAudioEntity *this,CVector vPosition,float fForcedVolumeOffsetdB)

{
  ReportWaterSplash(this,vPosition,fForcedVolumeOffsetdB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32439c` | **CALL** | `` | `(ram, 0x56f818, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32439c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| fForcedVolumeOffsetdB | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fForcedVolumeOffsetdB | float | 1 |
| this | CAECollisionAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324390 | — |
| stmt_0 | StmtNode | call | 0x32439c | 0 |
| expr_1 | ExprNode | None (ram, 0x56f818, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32439c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32439c | (ram, 0x56f818, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x56f818, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32439c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324390\n0x32439c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324390 | 0x32439c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324390\n0x32439f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324390 | 0x32439f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fForcedVolumeOffsetdB | float |
| parameter | this | CAECollisionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f818, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportWaterSplash["ReportWaterSplash"]
    ReportWaterSplash_caller["ReportWaterSplash"]
    ReportWaterSplash_caller --> ReportWaterSplash
    ReportWaterSplash_callee["ReportWaterSplash"]
    ReportWaterSplash -->|"call"| ReportWaterSplash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportWaterSplash` | `CAudioEngine` | `0x59b38c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportWaterSplash` | `CAECollisionAudioEntity` | `0x56f818` | `0x32439c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b390` | CAudioEngine::ReportWaterSplash | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAECollisionAudioEntity::ReportWaterSplash | CAECollisionAudioEntity | DATA | Yes | Yes |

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
