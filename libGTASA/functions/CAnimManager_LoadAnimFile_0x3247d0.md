# Function: `LoadAnimFile`

> **Qualified Name:** `CAnimManager::LoadAnimFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3247d0` |
| **Signature** | `void LoadAnimFile(RwStream * pStream, bool bLoadCompressed, char[32] * pLoadUncompressed)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3247d0` .. `0x3247df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3247d0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void LoadAnimFile(RwStream * pStream, bool bLoadCompressed, char[32] * pLoadUncompressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAnimFile @ 0x56776c | CAnimManager
 * TYPE: RwStream * | RwStream
 * TYPE: char[32] * | char[32
 * TYPE: bool | bool
 */

void CAnimManager::LoadAnimFile
               (RwStream *pStream,bool bLoadCompressed,char (*pLoadUncompressed) [32])

{
  LoadAnimFile(pStream,bLoadCompressed,pLoadUncompressed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3247dc` | **CALL** | `` | `(ram, 0x56776c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3247dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pLoadUncompressed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bLoadCompressed | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| pLoadUncompressed | char[32] * | 1 |
| bLoadCompressed | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3247d0 | — |
| stmt_0 | StmtNode | call | 0x3247dc | 0 |
| expr_1 | ExprNode | None (ram, 0x56776c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3247dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3247dc | (ram, 0x56776c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x56776c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3247dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3247d0\n0x3247dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3247d0 | 0x3247dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3247d0\n0x3247df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3247d0 | 0x3247df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | pLoadUncompressed | char[32] * |
| parameter | bLoadCompressed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56776c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAnimFile["LoadAnimFile"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> LoadAnimFile
    LoadCutsceneData_postload_caller["LoadCutsceneData_postload"]
    LoadCutsceneData_postload_caller --> LoadAnimFile
    LoadAnimFile_callee["LoadAnimFile"]
    LoadAnimFile -->|"call"| LoadAnimFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` | `0x3247dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49554c` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f4f0` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAnimManager::LoadAnimFile | CAnimManager | DATA | Yes | Yes |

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

