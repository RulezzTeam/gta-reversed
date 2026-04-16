# Function: `SetupRelatedIpls`

> **Qualified Name:** `CIplStore::SetupRelatedIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fba0` |
| **Signature** | `int32 SetupRelatedIpls(char * pFilename, int32 index, CEntity * * ppLoadedBuildingsArray)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fba0` .. `0x32fbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fba0
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 SetupRelatedIpls(char * pFilename, int32 index, CEntity * * ppLoadedBuildingsArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupRelatedIpls @ 0x43c328 | CIplStore
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * * | CEntity
 */

int32 CIplStore::SetupRelatedIpls(char *pFilename,int32 index,CEntity **ppLoadedBuildingsArray)

{
  int32 iVar1;
  
  iVar1 = SetupRelatedIpls(pFilename,index,ppLoadedBuildingsArray);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fbac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x43c328, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32fbac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32fbac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| ppLoadedBuildingsArray | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| index | typedef int32 sdword | 1 |
| ppLoadedBuildingsArray | CEntity * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fba0 | — |
| stmt_0 | StmtNode | call | 0x32fbac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x43c328, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fbac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fbac | (register, 0x4000, 4) = (ram, 0x43c328, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x43c328, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32fbac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32fbac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fba0\n0x32fbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fba0 | 0x32fbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fba0\n0x32fbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fba0 | 0x32fbaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | index | typedef int32 sdword |
| parameter | ppLoadedBuildingsArray | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c328, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupRelatedIpls["SetupRelatedIpls"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> SetupRelatedIpls
    SetupRelatedIpls_callee["SetupRelatedIpls"]
    SetupRelatedIpls -->|"call"| SetupRelatedIpls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` | `0x32fbac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654424` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CIplStore::SetupRelatedIpls | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

