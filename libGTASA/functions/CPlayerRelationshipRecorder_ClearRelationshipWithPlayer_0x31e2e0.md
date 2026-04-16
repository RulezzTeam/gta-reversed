# Function: `ClearRelationshipWithPlayer`

> **Qualified Name:** `CPlayerRelationshipRecorder::ClearRelationshipWithPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e2e0` |
| **Signature** | `void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e2e0` .. `0x31e2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e2e0
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearRelationshipWithPlayer @ 0x6d6df0 | CPlayerRelationshipRecorder
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPlayerRelationshipRecorder::ClearRelationshipWithPlayer
          (CPlayerRelationshipRecorder *this,CPed *pPed)

{
  ClearRelationshipWithPlayer(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e2ec` | **CALL** | `` | `(ram, 0x6d6df0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerRelationshipRecorder * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e2e0 | — |
| stmt_0 | StmtNode | call | 0x31e2ec | 0 |
| expr_1 | ExprNode | None (ram, 0x6d6df0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e2ec | (ram, 0x6d6df0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d6df0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e2ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2e0\n0x31e2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e2e0 | 0x31e2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e2e0\n0x31e2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e2e0 | 0x31e2ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerRelationshipRecorder * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6df0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearRelationshipWithPlayer["ClearRelationshipWithPlayer"]
    _CPedIntelligence_caller["~CPedIntelligence"]
    _CPedIntelligence_caller --> ClearRelationshipWithPlayer
    ClearRelationshipWithPlayer_callee["ClearRelationshipWithPlayer"]
    ClearRelationshipWithPlayer -->|"call"| ClearRelationshipWithPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPedIntelligence` | `CPedIntelligence` | `0x6bc714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x6d6df0` | `0x31e2ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc734` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPlayerRelationshipRecorder::ClearRelationshipWithPlayer | CPlayerRelationshipRecorder | DATA | Yes | Yes |

## Class Context: `CPlayerRelationshipRecorder`

```mermaid
classDiagram
    class CPlayerRelationshipRecorder {
        CPlayerRelationshipRecord[16] m_records
        ClearRelationshipWithPlayer()
        RecordRelationshipWithPlayer()
        CPlayerRelationshipRecorder()
        Flush()
        ~CPlayerRelationshipRecorder()
    }
    note "No inheritance relations found"
```

