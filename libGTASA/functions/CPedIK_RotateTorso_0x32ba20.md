# Function: `RotateTorso`

> **Qualified Name:** `CPedIK::RotateTorso`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba20` |
| **Signature** | `void RotateTorso(CPedIK * this, AnimBlendFrameData * pFrameData, LimbOrientation * torso, bool bCancelRoll)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba20` .. `0x32ba2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba20
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void RotateTorso(CPedIK * this, AnimBlendFrameData * pFrameData, LimbOrientation * torso, bool bCancelRoll)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RotateTorso @ 0x6b4a0c | CPedIK
 * TYPE: CPedIK * | CPedIK
 * TYPE: LimbOrientation * | LimbOrientation
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPedIK::RotateTorso(CPedIK *this,AnimBlendFrameData *pFrameData,LimbOrientation *torso,
                   bool bCancelRoll)

{
  RotateTorso(this,pFrameData,torso,bCancelRoll);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba2c` | **CALL** | `` | `(ram, 0x6b4a0c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ba2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| torso | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pFrameData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCancelRoll | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIK * | 1 |
| torso | LimbOrientation * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |
| bCancelRoll | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba20 | — |
| stmt_0 | StmtNode | call | 0x32ba2c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b4a0c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ba2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba2c | (ram, 0x6b4a0c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x6b4a0c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ba2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba20\n0x32ba2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba20 | 0x32ba2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba20\n0x32ba2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba20 | 0x32ba2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIK * |
| parameter | torso | LimbOrientation * |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | bCancelRoll | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b4a0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateTorso["RotateTorso"]
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> RotateTorso
    RotateTorso_callee["RotateTorso"]
    RotateTorso -->|"call"| RotateTorso_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x7587bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RotateTorso` | `CPedIK` | `0x6b4a0c` | `0x32ba2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7587f8` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedIK::RotateTorso | CPedIK | DATA | Yes | Yes |

## Class Context: `CPedIK`

```mermaid
classDiagram
    class CPedIK {
        CPed * m_pPed
        LimbOrientation m_torsoOrien
        float m_fSlopePitch
        float m_fSlopePitchLimitMult
        float m_fSlopeRoll
        CPedIK()
        PointGunInDirection()
        PitchForSlope()
        RotateTorso()
        PointGunAtPosition()
    }
    note "No inheritance relations found"
```

