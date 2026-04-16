# Function: `RecordRelationshipWithPlayer`

> **Qualified Name:** `CPlayerRelationshipRecorder::RecordRelationshipWithPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324460` |
| **Signature** | `void RecordRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324460` .. `0x32446f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324460
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: void RecordRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RecordRelationshipWithPlayer @ 0x6d70e0 | CPlayerRelationshipRecorder
 * TYPE: CPed * | CPed
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPlayerRelationshipRecorder::RecordRelationshipWithPlayer
          (CPlayerRelationshipRecorder *this,CPed *pPed)

{
  RecordRelationshipWithPlayer(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32446c` | **CALL** | `` | `(ram, 0x6d70e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32446c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerRelationshipRecorder * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324460 | — |
| stmt_0 | StmtNode | call | 0x32446c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d70e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32446c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32446c | (ram, 0x6d70e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6d70e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32446c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324460\n0x32446c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324460 | 0x32446c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324460\n0x32446f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324460 | 0x32446f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPlayerRelationshipRecorder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d70e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RecordRelationshipWithPlayer["RecordRelationshipWithPlayer"]
    Process_caller["Process"]
    Process_caller --> RecordRelationshipWithPlayer
    RecordRelationshipWithPlayer_callee["RecordRelationshipWithPlayer"]
    RecordRelationshipWithPlayer -->|"call"| RecordRelationshipWithPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x6bd87c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RecordRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x6d70e0` | `0x32446c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd8f0` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPlayerRelationshipRecorder::RecordRelationshipWithPlayer | CPlayerRelationshipRecorder | DATA | Yes | Yes |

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

