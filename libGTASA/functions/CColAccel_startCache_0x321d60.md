# Function: `startCache`

> **Qualified Name:** `CColAccel::startCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321d60` |
| **Signature** | `void startCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321d60` .. `0x321d6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321d60
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void startCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: startCache @ 0x6511e0 | CColAccel
 */

void CColAccel::startCache(void)

{
  startCache();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321d6c` | **CALL** | `` | `(ram, 0x6511e0, 8)` | Direct function call |
| 1 | `0x321d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321d60 | — |
| stmt_0 | StmtNode | call | 0x321d6c | 0 |
| expr_1 | ExprNode | None (ram, 0x6511e0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321d6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321d6c | (ram, 0x6511e0, 8)() |  | (ram, 0x6511e0, 8) | inferred |
| 1 | 0x321d6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d60\n0x321d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321d60 | 0x321d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d60\n0x321d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321d60 | 0x321d6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6511e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    startCache["startCache"]
    Initialise_caller["Initialise"]
    Initialise_caller --> startCache
    startCache_callee["startCache"]
    startCache -->|"call"| startCache_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CGame` | `0x5d5a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `startCache` | `CColAccel` | `0x6511e0` | `0x321d6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a84` | CGame::Initialise | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CColAccel::startCache | CColAccel | DATA | Yes | Yes |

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

