# Function: `cacheLoadCol`

> **Qualified Name:** `CColAccel::cacheLoadCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a670` |
| **Signature** | `void cacheLoadCol(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a670` .. `0x32a67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a670
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void cacheLoadCol(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cacheLoadCol @ 0x651760 | CColAccel
 */

void CColAccel::cacheLoadCol(void)

{
  cacheLoadCol();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a67c` | **CALL** | `` | `(ram, 0x651760, 8)` | Direct function call |
| 1 | `0x32a67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a670 | — |
| stmt_0 | StmtNode | call | 0x32a67c | 0 |
| expr_1 | ExprNode | None (ram, 0x651760, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a67c | (ram, 0x651760, 8)() |  | (ram, 0x651760, 8) | inferred |
| 1 | 0x32a67c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a670\n0x32a67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a670 | 0x32a67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a670\n0x32a67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a670 | 0x32a67f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x651760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cacheLoadCol["cacheLoadCol"]
    LoadAllBoundingBoxes_caller["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes_caller --> cacheLoadCol
    cacheLoadCol_callee["cacheLoadCol"]
    cacheLoadCol -->|"call"| cacheLoadCol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAllBoundingBoxes` | `CColStore` | `0x4a6480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cacheLoadCol` | `CColAccel` | `0x651760` | `0x32a67c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a64a4` | CColStore::LoadAllBoundingBoxes | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CColAccel::cacheLoadCol | CColAccel | DATA | Yes | Yes |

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

