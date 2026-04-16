# Function: `FinishLoadTxd`

> **Qualified Name:** `CTxdStore::FinishLoadTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fee0` |
| **Signature** | `bool FinishLoadTxd(int32 index, RwStream * pStream)` |
| **Return Type** | `bool` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fee0` .. `0x31feef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fee0
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: bool FinishLoadTxd(int32 index, RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FinishLoadTxd @ 0x7f90a0 | CTxdStore
 * TYPE: RwStream * | RwStream
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

bool CTxdStore::FinishLoadTxd(int32 index,RwStream *pStream)

{
  bool bVar1;
  
  bVar1 = FinishLoadTxd(index,pStream);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31feec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f90a0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31feec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31feec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fee0 | — |
| stmt_0 | StmtNode | call | 0x31feec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f90a0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31feec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31feec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31feec | (register, 0x4000, 1) = (ram, 0x7f90a0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7f90a0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31feec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31feec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fee0\n0x31feec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fee0 | 0x31feec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fee0\n0x31feef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fee0 | 0x31feef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f90a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FinishLoadTxd["FinishLoadTxd"]
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> FinishLoadTxd
    FinishLoadTxd_callee["FinishLoadTxd"]
    FinishLoadTxd -->|"call"| FinishLoadTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FinishLoadTxd` | `CTxdStore` | `0x7f90a0` | `0x31feec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495a48` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTxdStore::FinishLoadTxd | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

