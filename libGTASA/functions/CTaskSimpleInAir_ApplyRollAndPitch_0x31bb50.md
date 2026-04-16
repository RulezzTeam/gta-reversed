# Function: `ApplyRollAndPitch`

> **Qualified Name:** `CTaskSimpleInAir::ApplyRollAndPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb50` |
| **Signature** | `void ApplyRollAndPitch(CTaskSimpleInAir * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb50` .. `0x31bb5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb50
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: void ApplyRollAndPitch(CTaskSimpleInAir * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyRollAndPitch @ 0x745d98 | CTaskSimpleInAir
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleInAir::ApplyRollAndPitch(CTaskSimpleInAir *this,CPed *pPed)

{
  ApplyRollAndPitch(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb5c` | **CALL** | `` | `(ram, 0x745d98, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31bb5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleInAir * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bb50 | — |
| stmt_0 | StmtNode | call | 0x31bb5c | 0 |
| expr_1 | ExprNode | None (ram, 0x745d98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bb5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb5c | (ram, 0x745d98, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x745d98, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31bb5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb50\n0x31bb5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb50 | 0x31bb5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb50\n0x31bb5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb50 | 0x31bb5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleInAir * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745d98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyRollAndPitch["ApplyRollAndPitch"]
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> ApplyRollAndPitch
    ApplyRollAndPitch_callee["ApplyRollAndPitch"]
    ApplyRollAndPitch -->|"call"| ApplyRollAndPitch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyRollAndPitch` | `CTaskSimpleInAir` | `0x745d98` | `0x31bb5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c2ec` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTaskSimpleInAir::ApplyRollAndPitch | CTaskSimpleInAir | DATA | Yes | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
