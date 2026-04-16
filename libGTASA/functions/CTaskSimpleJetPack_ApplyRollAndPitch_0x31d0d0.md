# Function: `ApplyRollAndPitch`

> **Qualified Name:** `CTaskSimpleJetPack::ApplyRollAndPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d0d0` |
| **Signature** | `void ApplyRollAndPitch(CTaskSimpleJetPack * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d0d0` .. `0x31d0df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d0d0
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void ApplyRollAndPitch(CTaskSimpleJetPack * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyRollAndPitch @ 0x74bd1c | CTaskSimpleJetPack
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskSimpleJetPack::ApplyRollAndPitch(CTaskSimpleJetPack *this,CPed *pPed)

{
  ApplyRollAndPitch(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d0dc` | **CALL** | `` | `(ram, 0x74bd1c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31d0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleJetPack * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d0d0 | — |
| stmt_0 | StmtNode | call | 0x31d0dc | 0 |
| expr_1 | ExprNode | None (ram, 0x74bd1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d0dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d0dc | (ram, 0x74bd1c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x74bd1c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31d0dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0d0\n0x31d0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d0d0 | 0x31d0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0d0\n0x31d0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d0d0 | 0x31d0df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74bd1c, 8) |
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
| `ApplyRollAndPitch` | `CTaskSimpleJetPack` | `0x74bd1c` | `0x31d0dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c2c4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | DATA | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
