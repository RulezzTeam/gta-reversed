# Function: `PitchForSlope`

> **Qualified Name:** `CPedIK::PitchForSlope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327050` |
| **Signature** | `void PitchForSlope(CPedIK * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIK` |
| **Class** | `CPedIK` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327050` .. `0x32705f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327050
 * Qualified namespace: CPedIK
 * Class / struct (namespace): CPedIK
 * Signature: void PitchForSlope(CPedIK * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PitchForSlope @ 0x6b4c1c | CPedIK
 * TYPE: CPedIK * | CPedIK
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPedIK::PitchForSlope(CPedIK *this)

{
  PitchForSlope(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32705c` | **CALL** | `` | `(ram, 0x6b4c1c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32705c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPedIK * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327050 | — |
| stmt_0 | StmtNode | call | 0x32705c | 0 |
| expr_1 | ExprNode | None (ram, 0x6b4c1c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32705c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32705c | (ram, 0x6b4c1c, 8)((register, 0x4000, 8)) |  | (ram, 0x6b4c1c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32705c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327050\n0x32705c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327050 | 0x32705c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327050\n0x32705f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327050 | 0x32705f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIK * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b4c1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PitchForSlope["PitchForSlope"]
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> PitchForSlope
    PitchForSlope_callee["PitchForSlope"]
    PitchForSlope -->|"call"| PitchForSlope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PitchForSlope` | `CPedIK` | `0x6b4c1c` | `0x32705c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c324` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedIK::PitchForSlope | CPedIK | DATA | Yes | Yes |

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

