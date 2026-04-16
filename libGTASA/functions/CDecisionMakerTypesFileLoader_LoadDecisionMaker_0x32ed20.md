# Function: `LoadDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::LoadDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed20` |
| **Signature** | `int LoadDecisionMaker(char * pFileName, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)` |
| **Return Type** | `int` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed20` .. `0x32ed2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed20
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: int LoadDecisionMaker(char * pFileName, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadDecisionMaker @ 0x6ba704 | CDecisionMakerTypesFileLoader
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 */

int CDecisionMakerTypesFileLoader::LoadDecisionMaker
              (char *pFileName,uint8 iType,Bool8 bDecisionMakerForMission,int indexToReplace)

{
  int iVar1;
  
  iVar1 = LoadDecisionMaker(pFileName,iType,bDecisionMakerForMission,indexToReplace);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6ba704, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32ed2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ed2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| indexToReplace | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bDecisionMakerForMission | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| iType | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pFileName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| indexToReplace | int | 1 |
| bDecisionMakerForMission | typedef Bool8 uchar | 1 |
| iType | typedef uint8 uchar | 1 |
| pFileName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed20 | — |
| stmt_0 | StmtNode | call | 0x32ed2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6ba704, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ed2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ed2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed2c | (register, 0x4000, 4) = (ram, 0x6ba704, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x6ba704, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32ed2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ed2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed20\n0x32ed2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed20 | 0x32ed2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed20\n0x32ed2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed20 | 0x32ed2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | indexToReplace | int |
| parameter | bDecisionMakerForMission | typedef Bool8 uchar |
| parameter | iType | typedef uint8 uchar |
| parameter | pFileName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ba704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadDecisionMaker["LoadDecisionMaker"]
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> LoadDecisionMaker
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> LoadDecisionMaker
    Load_caller["Load"]
    Load_caller --> LoadDecisionMaker
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> LoadDecisionMaker
    LoadDecisionMaker_callee["LoadDecisionMaker"]
    LoadDecisionMaker -->|"call"| LoadDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `Load` | `CDecisionMakerTypes` | `0x67c3ac` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba704` | `0x32ed2c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x660ab0` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ac8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ae0` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660af8` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660b10` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660b28` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660b40` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660b58` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660b70` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660b88` | CDecisionMakerTypesFileLoader::LoadDefaultDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c468` | CDecisionMakerTypes::Load | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521d0c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528b08` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | DATA | Yes | Yes |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

