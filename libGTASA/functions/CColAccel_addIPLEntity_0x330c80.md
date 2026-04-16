# Function: `addIPLEntity`

> **Qualified Name:** `CColAccel::addIPLEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c80` |
| **Signature** | `void addIPLEntity(CEntity * * ppListIn, int32 iListSize, int32 iEntityIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c80` .. `0x330c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c80
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void addIPLEntity(CEntity * * ppListIn, int32 iListSize, int32 iEntityIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: addIPLEntity @ 0x651b30 | CColAccel
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColAccel::addIPLEntity(CEntity **ppListIn,int32 iListSize,int32 iEntityIndex)

{
  addIPLEntity(ppListIn,iListSize,iEntityIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c8c` | **CALL** | `` | `(ram, 0x651b30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x330c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppListIn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iEntityIndex | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iListSize | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppListIn | CEntity * * | 1 |
| iEntityIndex | typedef int32 sdword | 1 |
| iListSize | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330c80 | — |
| stmt_0 | StmtNode | call | 0x330c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x651b30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c8c | (ram, 0x651b30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x651b30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x330c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c80\n0x330c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c80 | 0x330c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c80\n0x330c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c80 | 0x330c8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppListIn | CEntity * * |
| parameter | iEntityIndex | typedef int32 sdword |
| parameter | iListSize | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x651b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    addIPLEntity["addIPLEntity"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> addIPLEntity
    addIPLEntity_callee["addIPLEntity"]
    addIPLEntity -->|"call"| addIPLEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `addIPLEntity` | `CColAccel` | `0x651b30` | `0x330c8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6544c4` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CColAccel::addIPLEntity | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

