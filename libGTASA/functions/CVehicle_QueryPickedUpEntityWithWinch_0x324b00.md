# Function: `QueryPickedUpEntityWithWinch`

> **Qualified Name:** `CVehicle::QueryPickedUpEntityWithWinch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324b00` |
| **Signature** | `CPhysical * QueryPickedUpEntityWithWinch(CVehicle * this)` |
| **Return Type** | `CPhysical *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324b00` .. `0x324b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324b00
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPhysical * QueryPickedUpEntityWithWinch(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: QueryPickedUpEntityWithWinch @ 0x7b14b4 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPhysical * __thiscall CVehicle::QueryPickedUpEntityWithWinch(CVehicle *this)

{
  CPhysical *pCVar1;
  
  pCVar1 = QueryPickedUpEntityWithWinch(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7b14b4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicle * | (register, 0x4000, 8) |
| pCVar1 | CPhysical * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324b00 | — |
| stmt_0 | StmtNode | call | 0x324b0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7b14b4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324b0c | (register, 0x4000, 8) = (ram, 0x7b14b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7b14b4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324b0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b00\n0x324b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324b00 | 0x324b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324b00\n0x324b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324b00 | 0x324b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b14b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    QueryPickedUpEntityWithWinch["QueryPickedUpEntityWithWinch"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> QueryPickedUpEntityWithWinch
    QueryPickedUpEntityWithWinch_callee["QueryPickedUpEntityWithWinch"]
    QueryPickedUpEntityWithWinch -->|"call"| QueryPickedUpEntityWithWinch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `QueryPickedUpEntityWithWinch` | `CVehicle` | `0x7b14b4` | `0x324b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd904` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CVehicle::QueryPickedUpEntityWithWinch | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
