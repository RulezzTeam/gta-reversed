# Function: `AddAnimAssocDefinition`

> **Qualified Name:** `CAnimManager::AddAnimAssocDefinition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322930` |
| **Signature** | `AnimAssocDefinition * AddAnimAssocDefinition(char * pName, char * pFile, uint32 modelId, uint32 numAnims, AnimDescriptor * pAnimDescs)` |
| **Return Type** | `AnimAssocDefinition *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322930` .. `0x32293f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322930
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: AnimAssocDefinition * AddAnimAssocDefinition(char * pName, char * pFile, uint32 modelId, uint32 numAnims, AnimDescriptor * pAnimDescs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnimAssocDefinition @ 0x567500 | CAnimManager
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimAssocDefinition * | AnimAssocDefinition
 * TYPE: AnimDescriptor * | AnimDescriptor
 */

AnimAssocDefinition *
CAnimManager::AddAnimAssocDefinition
          (char *pName,char *pFile,uint32 modelId,uint32 numAnims,AnimDescriptor *pAnimDescs)

{
  AnimAssocDefinition *pAVar1;
  
  pAVar1 = AddAnimAssocDefinition(pName,pFile,modelId,numAnims,pAnimDescs);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32293c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x567500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32293c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFile | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| numAnims | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| modelId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pAnimDescs | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFile | char * | 1 |
| pName | char * | 1 |
| numAnims | typedef uint32 dword | 1 |
| modelId | typedef uint32 dword | 1 |
| pAnimDescs | AnimDescriptor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |
| pAVar1 | AnimAssocDefinition * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322930 | — |
| stmt_0 | StmtNode | call | 0x32293c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x567500, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32293c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32293c | (register, 0x4000, 8) = (ram, 0x567500, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x567500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32293c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322930\n0x32293c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322930 | 0x32293c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322930\n0x32293f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322930 | 0x32293f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFile | char * |
| parameter | pName | char * |
| parameter | numAnims | typedef uint32 dword |
| parameter | modelId | typedef uint32 dword |
| parameter | pAnimDescs | AnimDescriptor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x567500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAnimAssocDefinition["AddAnimAssocDefinition"]
    ReadAnimAssociationDefinitions_caller["ReadAnimAssociationDefinitions"]
    ReadAnimAssociationDefinitions_caller --> AddAnimAssocDefinition
    AddAnimAssocDefinition_callee["AddAnimAssocDefinition"]
    AddAnimAssocDefinition -->|"call"| AddAnimAssocDefinition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnimAssocDefinition` | `CAnimManager` | `0x567500` | `0x32293c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x660dd0` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAnimManager::AddAnimAssocDefinition | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

