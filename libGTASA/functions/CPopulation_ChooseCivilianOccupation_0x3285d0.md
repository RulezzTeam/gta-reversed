# Function: `ChooseCivilianOccupation`

> **Qualified Name:** `CPopulation::ChooseCivilianOccupation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3285d0` |
| **Signature** | `int32 ChooseCivilianOccupation(bool bMustBeMale, bool bMustBeFemale, Int32 MustHaveAnimGroup, Int32 AvoidThisOccupation, Int32 compatibleWithThisPedStat, bool bOnlyOnFoots, bool bTestForUsedOccupations, bool bAtAttractor, char * pAttractorScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3285d0` .. `0x3285df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3285d0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: int32 ChooseCivilianOccupation(bool bMustBeMale, bool bMustBeFemale, Int32 MustHaveAnimGroup, Int32 AvoidThisOccupation, Int32 compatibleWithThisPedStat, bool bOnlyOnFoots, bool bTestForUsedOccupations, bool bAtAttractor, char * pAttractorScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseCivilianOccupation @ 0x6cf6a8 | CPopulation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 */

int32 CPopulation::ChooseCivilianOccupation
                (bool bMustBeMale,bool bMustBeFemale,Int32 MustHaveAnimGroup,
                Int32 AvoidThisOccupation,Int32 compatibleWithThisPedStat,bool bOnlyOnFoots,
                bool bTestForUsedOccupations,bool bAtAttractor,char *pAttractorScriptName)

{
  int32 iVar1;
  
  iVar1 = ChooseCivilianOccupation
                    (bMustBeMale,bMustBeFemale,MustHaveAnimGroup,AvoidThisOccupation,
                     compatibleWithThisPedStat,bOnlyOnFoots,bTestForUsedOccupations,bAtAttractor,
                     pAttractorScriptName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3285dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6cf6a8, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3285dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3285dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 31 | 20 |
| bMustBeFemale | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| bMustBeMale | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| AvoidThisOccupation | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| MustHaveAnimGroup | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bOnlyOnFoots | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| compatibleWithThisPedStat | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| bAtAttractor | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bTestForUsedOccupations | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| pAttractorScriptName | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustBeFemale | bool | 1 |
| bMustBeMale | bool | 1 |
| AvoidThisOccupation | typedef Int32 sdword | 1 |
| MustHaveAnimGroup | typedef Int32 sdword | 1 |
| bOnlyOnFoots | bool | 1 |
| compatibleWithThisPedStat | typedef Int32 sdword | 1 |
| bAtAttractor | bool | 1 |
| bTestForUsedOccupations | bool | 1 |
| pAttractorScriptName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3285d0 | — |
| stmt_0 | StmtNode | call | 0x3285dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6cf6a8, 8), (register, 0x4000, 1), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3285dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3285dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3285dc | (register, 0x4000, 4) = (ram, 0x6cf6a8, 8)((register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x6cf6a8, 8), (register, 0x4000, 1), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3285dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3285dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | pAttractorScriptName | char * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3285d0\n0x3285dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3285d0 | 0x3285dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3285d0\n0x3285df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3285d0 | 0x3285df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMustBeFemale | bool |
| parameter | bMustBeMale | bool |
| parameter | AvoidThisOccupation | typedef Int32 sdword |
| parameter | MustHaveAnimGroup | typedef Int32 sdword |
| parameter | bOnlyOnFoots | bool |
| parameter | compatibleWithThisPedStat | typedef Int32 sdword |
| parameter | bAtAttractor | bool |
| parameter | bTestForUsedOccupations | bool |
| parameter | pAttractorScriptName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cf6a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ChooseCivilianOccupation["ChooseCivilianOccupation"]
    FindNewPedType_caller["FindNewPedType"]
    FindNewPedType_caller --> ChooseCivilianOccupation
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> ChooseCivilianOccupation
    ChooseCivilianOccupation_callee["ChooseCivilianOccupation"]
    ChooseCivilianOccupation -->|"call"| ChooseCivilianOccupation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNewPedType` | `CPopCycle` | `0x6ca75c` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseCivilianOccupation` | `CPopulation` | `0x6cf6a8` | `0x3285dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cabd0` | CPopCycle::FindNewPedType | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513074` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPopulation::ChooseCivilianOccupation | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

