# Function: `GetNewIplEntityIndexArray`

> **Qualified Name:** `CIplStore::GetNewIplEntityIndexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328540` |
| **Signature** | `int32 GetNewIplEntityIndexArray(int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328540` .. `0x32854f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328540
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 GetNewIplEntityIndexArray(int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNewIplEntityIndexArray @ 0x43d304 | CIplStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CIplStore::GetNewIplEntityIndexArray(int32 size)

{
  int32 iVar1;
  
  iVar1 = GetNewIplEntityIndexArray(size);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32854c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x43d304, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32854c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32854c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| size | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328540 | — |
| stmt_0 | StmtNode | call | 0x32854c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x43d304, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32854c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32854c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32854c | (register, 0x4000, 4) = (ram, 0x43d304, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x43d304, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32854c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32854c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328540\n0x32854c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328540 | 0x32854c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328540\n0x32854f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328540 | 0x32854f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d304, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNewIplEntityIndexArray["GetNewIplEntityIndexArray"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> GetNewIplEntityIndexArray
    GetNewIplEntityIndexArray_callee["GetNewIplEntityIndexArray"]
    GetNewIplEntityIndexArray -->|"call"| GetNewIplEntityIndexArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNewIplEntityIndexArray` | `CIplStore` | `0x43d304` | `0x32854c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654394` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CIplStore::GetNewIplEntityIndexArray | CIplStore | DATA | Yes | Yes |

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

