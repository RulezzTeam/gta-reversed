# Function: `cacheIPLSection`

> **Qualified Name:** `CColAccel::cacheIPLSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a5b0` |
| **Signature** | `void cacheIPLSection(CEntity * * ppListIn, int32 iListSize)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a5b0` .. `0x31a5bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a5b0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void cacheIPLSection(CEntity * * ppListIn, int32 iListSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cacheIPLSection @ 0x651988 | CColAccel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * * | CEntity
 */

void CColAccel::cacheIPLSection(CEntity **ppListIn,int32 iListSize)

{
  cacheIPLSection(ppListIn,iListSize);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a5bc` | **CALL** | `` | `(ram, 0x651988, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31a5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iListSize | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ppListIn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iListSize | typedef int32 sdword | 1 |
| ppListIn | CEntity * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a5b0 | — |
| stmt_0 | StmtNode | call | 0x31a5bc | 0 |
| expr_1 | ExprNode | None (ram, 0x651988, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31a5bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a5bc | (ram, 0x651988, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x651988, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31a5bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a5b0\n0x31a5bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a5b0 | 0x31a5bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a5b0\n0x31a5bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a5b0 | 0x31a5bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iListSize | typedef int32 sdword |
| parameter | ppListIn | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x651988, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cacheIPLSection["cacheIPLSection"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> cacheIPLSection
    cacheIPLSection_callee["cacheIPLSection"]
    cacheIPLSection -->|"call"| cacheIPLSection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cacheIPLSection` | `CColAccel` | `0x651988` | `0x31a5bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6545a8` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CColAccel::cacheIPLSection | CColAccel | DATA | Yes | Yes |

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

