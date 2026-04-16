# Function: `isCacheLoading`

> **Qualified Name:** `CColAccel::isCacheLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed00` |
| **Signature** | `bool isCacheLoading(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed00` .. `0x31ed0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed00
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: bool isCacheLoading(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: isCacheLoading @ 0x65151c | CColAccel
 * TYPE: bool | bool
 */

bool CColAccel::isCacheLoading(void)

{
  bool bVar1;
  
  bVar1 = isCacheLoading();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x65151c, 8)` | Direct function call |
| 1 | `0x31ed0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed00 | — |
| stmt_0 | StmtNode | call | 0x31ed0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x65151c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ed0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed0c | (register, 0x4000, 1) = (ram, 0x65151c, 8)() | (register, 0x4000, 1) | (ram, 0x65151c, 8) | inferred |
| 1 | 0x31ed0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed00\n0x31ed0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed00 | 0x31ed0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed00\n0x31ed0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed00 | 0x31ed0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65151c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    isCacheLoading["isCacheLoading"]
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> isCacheLoading
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> isCacheLoading
    LoadAllBoundingBoxes_caller["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes_caller --> isCacheLoading
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> isCacheLoading
    BoundingBoxesPostProcess_caller["BoundingBoxesPostProcess"]
    BoundingBoxesPostProcess_caller --> isCacheLoading
    isCacheLoading_callee["isCacheLoading"]
    isCacheLoading -->|"call"| isCacheLoading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |
| `LoadAllBoundingBoxes` | `CColStore` | `0x4a6480` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `BoundingBoxesPostProcess` | `CColStore` | `0x4a6570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `isCacheLoading` | `CColAccel` | `0x65151c` | `0x31ed0c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43c524` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d15c` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6490` | CColStore::LoadAllBoundingBoxes | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a65d4` | CColStore::BoundingBoxesPostProcess | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6544a0` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CColAccel::isCacheLoading | CColAccel | DATA | Yes | Yes |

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

