# Function: `AreSwatRequired`

> **Qualified Name:** `CWanted::AreSwatRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326ef0` |
| **Signature** | `bool AreSwatRequired(CWanted * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326ef0` .. `0x326eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326ef0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool AreSwatRequired(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSwatRequired @ 0x606070 | CWanted
 * TYPE: bool | bool
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CWanted::AreSwatRequired(CWanted *this)

{
  bool bVar1;
  
  bVar1 = AreSwatRequired(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326efc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x606070, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x326efc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x326ef0 | — |
| stmt_0 | StmtNode | call | 0x326efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x606070, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x326efc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326efc | (register, 0x4000, 1) = (ram, 0x606070, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x606070, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326efc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x326efc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ef0\n0x326efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ef0 | 0x326efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ef0\n0x326eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326ef0 | 0x326eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606070, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSwatRequired["AreSwatRequired"]
    ChoosePoliceCarModel_caller["ChoosePoliceCarModel"]
    ChoosePoliceCarModel_caller --> AreSwatRequired
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> AreSwatRequired
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> AreSwatRequired
    AreSwatRequired_callee["AreSwatRequired"]
    AreSwatRequired -->|"call"| AreSwatRequired_callee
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
| `AreSwatRequired` | `CWanted` | `0x606070` | `0x326efc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492e28` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4adcf0` | CCarCtrl::ChoosePoliceCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edf14` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWanted::AreSwatRequired | CWanted | DATA | Yes | Yes |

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

