# Function: `GetClosestAttractorOfType`

> **Qualified Name:** `CAttractorScanner::GetClosestAttractorOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a180` |
| **Signature** | `bool GetClosestAttractorOfType(CVector * pos, float radius, Int32 ModelIndexToFind, int32 queueType, char * pTriggeredScriptName, bool bMustBeFree, C2dEffect * pEffectToNeglect, C2dEffect * * pClosestEffect, CEntity * * pClosestEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CAttractorScanner` |
| **Class** | `CAttractorScanner` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a180` .. `0x32a18f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a180
 * Qualified namespace: CAttractorScanner
 * Class / struct (namespace): CAttractorScanner
 * Signature: bool GetClosestAttractorOfType(CVector * pos, float radius, Int32 ModelIndexToFind, int32 queueType, char * pTriggeredScriptName, bool bMustBeFree, C2dEffect * pEffectToNeglect, C2dEffect * * pClosestEffect, CEntity * * pClosestEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetClosestAttractorOfType @ 0x6b7298 | CAttractorScanner
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * * | CEntity
 * TYPE: CVector * | CVector
 */

bool CAttractorScanner::GetClosestAttractorOfType
               (CVector *pos,float radius,Int32 ModelIndexToFind,int32 queueType,
               char *pTriggeredScriptName,bool bMustBeFree,C2dEffect *pEffectToNeglect,
               C2dEffect **pClosestEffect,CEntity **pClosestEntity)

{
  bool bVar1;
  
  bVar1 = GetClosestAttractorOfType
                    (pos,radius,ModelIndexToFind,queueType,pTriggeredScriptName,bMustBeFree,
                     pEffectToNeglect,pClosestEffect,pClosestEntity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a18c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b7298, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32a18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32a18c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ModelIndexToFind | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| pTriggeredScriptName | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| queueType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pEffectToNeglect | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bMustBeFree | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pClosestEntity | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| pClosestEffect | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndexToFind | typedef Int32 sdword | 1 |
| radius | float | 1 |
| pTriggeredScriptName | char * | 1 |
| queueType | typedef int32 sdword | 1 |
| pEffectToNeglect | C2dEffect * | 1 |
| bMustBeFree | bool | 1 |
| pClosestEntity | CEntity * * | 1 |
| pClosestEffect | C2dEffect * * | 1 |
| pos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a180 | — |
| stmt_0 | StmtNode | call | 0x32a18c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6b7298, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a18c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a18c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a18c | (register, 0x4000, 1) = (ram, 0x6b7298, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8)) | (register, 0x4000, 1) | (ram, 0x6b7298, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32a18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32a18c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a180\n0x32a18c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a180 | 0x32a18c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a180\n0x32a18f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a180 | 0x32a18f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndexToFind | typedef Int32 sdword |
| parameter | radius | float |
| parameter | pTriggeredScriptName | char * |
| parameter | queueType | typedef int32 sdword |
| parameter | pEffectToNeglect | C2dEffect * |
| parameter | bMustBeFree | bool |
| parameter | pClosestEntity | CEntity * * |
| parameter | pClosestEffect | C2dEffect * * |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b7298, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClosestAttractorOfType["GetClosestAttractorOfType"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetClosestAttractorOfType
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> GetClosestAttractorOfType
    GetClosestAttractorOfType_callee["GetClosestAttractorOfType"]
    GetClosestAttractorOfType -->|"call"| GetClosestAttractorOfType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` | `0x32a18c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507e5c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506384` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | DATA | Yes | Yes |

## Class Context: `CAttractorScanner`

```mermaid
classDiagram
    class CAttractorScanner {
        bool m_bActivated
        CTaskTimer m_timer
        C2dEffect * m_pPreviousEffect
        CEntity * m_pPreviousEntity
        CEntity *[10] m_entities
        GetClosestAttractorOfType()
        CAttractorScanner()
        Clear()
        ~CAttractorScanner()
        ScanForAttractorsInRange()
    }
    note "No inheritance relations found"
```

