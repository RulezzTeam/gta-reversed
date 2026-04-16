# Function: `GetPlayerRelationshipRecorder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ad10` |
| **Signature** | `CPlayerRelationshipRecorder * GetPlayerRelationshipRecorder(void)` |
| **Return Type** | `CPlayerRelationshipRecorder *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ad10` .. `0x32ad1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ad10
 * Signature: CPlayerRelationshipRecorder * GetPlayerRelationshipRecorder(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayerRelationshipRecorder @ 0x6d6bb4 | (global)
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPlayerRelationshipRecorder * GetPlayerRelationshipRecorder(void)

{
  CPlayerRelationshipRecorder *pCVar1;
  
  pCVar1 = GetPlayerRelationshipRecorder();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ad1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d6bb4, 8)` | Direct function call |
| 1 | `0x32ad1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPlayerRelationshipRecorder * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ad10 | — |
| stmt_0 | StmtNode | call | 0x32ad1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d6bb4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ad1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ad1c | (register, 0x4000, 8) = (ram, 0x6d6bb4, 8)() | (register, 0x4000, 8) | (ram, 0x6d6bb4, 8) | inferred |
| 1 | 0x32ad1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad10\n0x32ad1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ad10 | 0x32ad1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ad10\n0x32ad1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ad10 | 0x32ad1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6bb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayerRelationshipRecorder["GetPlayerRelationshipRecorder"]
    Process_caller["Process"]
    Process_caller --> GetPlayerRelationshipRecorder
    _CPedIntelligence_caller["~CPedIntelligence"]
    _CPedIntelligence_caller --> GetPlayerRelationshipRecorder
    GetPlayerRelationshipRecorder_callee["GetPlayerRelationshipRecorder"]
    GetPlayerRelationshipRecorder -->|"call"| GetPlayerRelationshipRecorder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x6bd87c` |
| `~CPedIntelligence` | `CPedIntelligence` | `0x6bc714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayerRelationshipRecorder` | `—` | `0x6d6bb4` | `0x32ad1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bc72c` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd8e8` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | GetPlayerRelationshipRecorder | — | DATA | Yes | Yes |
