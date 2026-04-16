# Function: `AddAudioEvent`

> **Qualified Name:** `CAEExplosionAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3259d0` |
| **Signature** | `void AddAudioEvent(CAEExplosionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB)` |
| **Return Type** | `void` |
| **Namespace** | `CAEExplosionAudioEntity` |
| **Class** | `CAEExplosionAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3259d0` .. `0x3259df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3259d0
 * Qualified namespace: CAEExplosionAudioEntity
 * Class / struct (namespace): CAEExplosionAudioEntity
 * Signature: void AddAudioEvent(CAEExplosionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x57087c | CAEExplosionAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CAEExplosionAudioEntity * | CAEExplosionAudioEntity
 */

void __thiscall
CAEExplosionAudioEntity::AddAudioEvent
          (CAEExplosionAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition,
          float fVolumeOffsetdB)

{
  AddAudioEvent(this,AudioEvent,vPosition,fVolumeOffsetdB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3259dc` | **CALL** | `` | `(ram, 0x57087c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3259dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| fVolumeOffsetdB | float | 1 |
| vPosition | CVector * | 1 |
| this | CAEExplosionAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3259d0 | — |
| stmt_0 | StmtNode | call | 0x3259dc | 0 |
| expr_1 | ExprNode | None (ram, 0x57087c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3259dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3259dc | (ram, 0x57087c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (ram, 0x57087c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3259dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259d0\n0x3259dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3259d0 | 0x3259dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3259d0\n0x3259df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3259d0 | 0x3259df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fVolumeOffsetdB | float |
| parameter | vPosition | CVector * |
| parameter | this | CAEExplosionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57087c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x57087c` | `0x3259dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fd7b0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd6c0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5826a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582bb8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEExplosionAudioEntity`

```mermaid
classDiagram
    class CAEExplosionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int8 m_nLastExplosionFrequencyIndex
        AddAudioEvent()
        AddAudioEvent()
        virtual UpdateParameters()
        StaticInitialise()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5c8`
