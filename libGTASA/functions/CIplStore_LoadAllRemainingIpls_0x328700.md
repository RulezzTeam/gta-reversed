# Function: `LoadAllRemainingIpls`

> **Qualified Name:** `CIplStore::LoadAllRemainingIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328700` |
| **Signature** | `void LoadAllRemainingIpls(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328700` .. `0x32870f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328700
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void LoadAllRemainingIpls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAllRemainingIpls @ 0x43d0dc | CIplStore
 */

void CIplStore::LoadAllRemainingIpls(void)

{
  LoadAllRemainingIpls();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32870c` | **CALL** | `` | `(ram, 0x43d0dc, 8)` | Direct function call |
| 1 | `0x32870c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328700 | — |
| stmt_0 | StmtNode | call | 0x32870c | 0 |
| expr_1 | ExprNode | None (ram, 0x43d0dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32870c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32870c | (ram, 0x43d0dc, 8)() |  | (ram, 0x43d0dc, 8) | inferred |
| 1 | 0x32870c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328700\n0x32870c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328700 | 0x32870c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328700\n0x32870f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328700 | 0x32870f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43d0dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllRemainingIpls["LoadAllRemainingIpls"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadAllRemainingIpls
    LoadAllRemainingIpls_callee["LoadAllRemainingIpls"]
    LoadAllRemainingIpls -->|"call"| LoadAllRemainingIpls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` | `0x32870c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6521f8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CIplStore::LoadAllRemainingIpls | CIplStore | DATA | Yes | Yes |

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

