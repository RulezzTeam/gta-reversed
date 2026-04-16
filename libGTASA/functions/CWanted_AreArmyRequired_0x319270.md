# Function: `AreArmyRequired`

> **Qualified Name:** `CWanted::AreArmyRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319270` |
| **Signature** | `bool AreArmyRequired(CWanted * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319270` .. `0x31927f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319270
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool AreArmyRequired(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreArmyRequired @ 0x6060b0 | CWanted
 * TYPE: bool | bool
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CWanted::AreArmyRequired(CWanted *this)

{
  bool bVar1;
  
  bVar1 = AreArmyRequired(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31927c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6060b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31927c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31927c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319270 | — |
| stmt_0 | StmtNode | call | 0x31927c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6060b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31927c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31927c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31927c | (register, 0x4000, 1) = (ram, 0x6060b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6060b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31927c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31927c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319270\n0x31927c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319270 | 0x31927c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319270\n0x31927f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319270 | 0x31927f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6060b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreArmyRequired["AreArmyRequired"]
    ChoosePoliceCarModel_caller["ChoosePoliceCarModel"]
    ChoosePoliceCarModel_caller --> AreArmyRequired
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> AreArmyRequired
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> AreArmyRequired
    AreArmyRequired_callee["AreArmyRequired"]
    AreArmyRequired -->|"call"| AreArmyRequired_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChoosePoliceCarModel` | `CCarCtrl` | `0x4adcd8` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreArmyRequired` | `CWanted` | `0x6060b0` | `0x31927c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x493160` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4add94` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edee4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWanted::AreArmyRequired | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

