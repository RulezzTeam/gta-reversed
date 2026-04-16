# Function: `Process`

> **Qualified Name:** `CPlayerInfo::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b1d0` |
| **Signature** | `void Process(CPlayerInfo * this, Int32 PlayerNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b1d0` .. `0x32b1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b1d0
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void Process(CPlayerInfo * this, Int32 PlayerNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x5ed8b0 | CPlayerInfo
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlayerInfo::Process(CPlayerInfo *this,Int32 PlayerNumber)

{
  Process(this,PlayerNumber);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b1dc` | **CALL** | `` | `(ram, 0x5ed8b0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32b1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayerNumber | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerNumber | typedef Int32 sdword | 1 |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b1d0 | — |
| stmt_0 | StmtNode | call | 0x32b1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5ed8b0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b1dc | (ram, 0x5ed8b0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5ed8b0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32b1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b1d0\n0x32b1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b1d0 | 0x32b1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b1d0\n0x32b1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b1d0 | 0x32b1df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerNumber | typedef Int32 sdword |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ed8b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` | `0x32b1dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c62c` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c650` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPlayerInfo::Process | CPlayerInfo | DATA | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

