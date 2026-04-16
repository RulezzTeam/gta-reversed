# Function: `LoadCollisionModel`

> **Qualified Name:** `CFileLoader::LoadCollisionModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320fe0` |
| **Signature** | `void LoadCollisionModel(uint8 * p, CColModel * colModel, char * pColModelName)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320fe0` .. `0x320fef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320fe0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionModel(uint8 * p, CColModel * colModel, char * pColModelName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollisionModel @ 0x5d0aa0 | CFileLoader
 * TYPE: uint8 * | uint8
 * TYPE: char * | char
 * TYPE: CColModel * | CColModel
 */

void CFileLoader::LoadCollisionModel(uint8 *p,CColModel *colModel,char *pColModelName)

{
  LoadCollisionModel(p,colModel,pColModelName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320fec` | **CALL** | `` | `(ram, 0x5d0aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pColModelName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| colModel | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | uint8 * | 1 |
| pColModelName | char * | 1 |
| colModel | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320fe0 | — |
| stmt_0 | StmtNode | call | 0x320fec | 0 |
| expr_1 | ExprNode | None (ram, 0x5d0aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320fec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320fec | (ram, 0x5d0aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5d0aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320fec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fe0\n0x320fec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320fe0 | 0x320fec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fe0\n0x320fef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320fe0 | 0x320fef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | uint8 * |
| parameter | pColModelName | char * |
| parameter | colModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionModel["LoadCollisionModel"]
    ClumpCollisionStreamRead_caller["ClumpCollisionStreamRead"]
    ClumpCollisionStreamRead_caller --> LoadCollisionModel
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> LoadCollisionModel
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> LoadCollisionModel
    LoadCollisionModel_callee["LoadCollisionModel"]
    LoadCollisionModel -->|"call"| LoadCollisionModel_callee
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
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` | `0x320fec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3d60` | ClumpCollisionStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6523e4` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657208` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CFileLoader::LoadCollisionModel | CFileLoader | DATA | Yes | Yes |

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

