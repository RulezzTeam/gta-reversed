# Function: `Stop`

> **Qualified Name:** `CCredits::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c85d4` |
| **Signature** | `void Stop(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCredits` |
| **Class** | `CCredits` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7c85d4` .. `0x7c85e3` |

## Function Metadata

**Comment:**

credits.cpp:52
DWARF DIE: 1216774
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c85d4
 * Qualified namespace: CCredits
 * Class / struct (namespace): CCredits
 * Signature: void Stop(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* credits.cpp:52
   DWARF DIE: 1216774
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCredits::Stop(void)

{
  bCreditsGoing = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c85dc` | **COPY** | `(ram, 0xdc7e84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7c85e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x7c85e0` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c85d4 | — |
| stmt_0 | StmtNode | assignment | 0x7c85dc | 0 |
| expr_1 | ExprNode | (ram, 0xdc7e84, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x7c85e0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c85e0 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c85dc | (ram, 0xdc7e84, 1) = copy((const, 0x0, 1)) | (ram, 0xdc7e84, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7c85e0 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x7c85e0 | (ram, 0xdc7e84, 1) = copy((ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c85d4\n0x7c85e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c85d4 | 0x7c85e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c85d4\n0x7c85e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c85d4 | 0x7c85e3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    Stop_caller["Stop"]
    Stop_caller --> Stop
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Stop` | `CCredits` | `0x330d30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949748` | — | — | DATA | No | Yes |
| `0x330d3c` | CCredits::Stop | CCredits | COMPUTED_CALL | Yes | Yes |
| `0x886180` | — | — | INDIRECTION | No | Yes |
| `0x9094a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCredits::Stop | CCredits | DATA | Yes | Yes |

## Class Context: `CCredits`

```mermaid
classDiagram
    class CCredits {
        undefined ?
        Update()
        Start()
        Render()
        Stop()
        Render()
    }
    note "No inheritance relations found"
```

