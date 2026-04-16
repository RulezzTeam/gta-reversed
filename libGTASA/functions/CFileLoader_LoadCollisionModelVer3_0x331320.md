# Function: `LoadCollisionModelVer3`

> **Qualified Name:** `CFileLoader::LoadCollisionModelVer3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331320` |
| **Signature** | `void LoadCollisionModelVer3(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331320` .. `0x33132f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331320
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionModelVer3(uint8 * pData, uint32 size, CColModel * colModel, char * pColModelName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollisionModelVer3 @ 0x5d1294 | CFileLoader
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint8 * | uint8
 * TYPE: char * | char
 * TYPE: CColModel * | CColModel
 */

void CFileLoader::LoadCollisionModelVer3
               (uint8 *pData,uint32 size,CColModel *colModel,char *pColModelName)

{
  LoadCollisionModelVer3(pData,size,colModel,pColModelName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33132c` | **CALL** | `` | `(ram, 0x5d1294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33132c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pColModelName | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| colModel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef uint32 dword | 1 |
| pData | uint8 * | 1 |
| pColModelName | char * | 1 |
| colModel | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331320 | — |
| stmt_0 | StmtNode | call | 0x33132c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d1294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33132c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33132c | (ram, 0x5d1294, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5d1294, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33132c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331320\n0x33132c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331320 | 0x33132c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331320\n0x33132f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331320 | 0x33132f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef uint32 dword |
| parameter | pData | uint8 * |
| parameter | pColModelName | char * |
| parameter | colModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1294, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionModelVer3["LoadCollisionModelVer3"]
    ClumpCollisionStreamRead_caller["ClumpCollisionStreamRead"]
    ClumpCollisionStreamRead_caller --> LoadCollisionModelVer3
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> LoadCollisionModelVer3
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionModelVer3
    LoadCollisionModelVer3_callee["LoadCollisionModelVer3"]
    LoadCollisionModelVer3 -->|"call"| LoadCollisionModelVer3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClumpCollisionStreamRead` | `—` | `0x4a3c98` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` | `0x33132c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3d48` | ClumpCollisionStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65242c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657220` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CFileLoader::LoadCollisionModelVer3 | CFileLoader | DATA | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

