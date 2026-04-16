# Function: `Init`

> **Qualified Name:** `CDarkel::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c85e8` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4c85e8` .. `0x4c85f7` |

## Function Metadata

**Comment:**

darkel.cpp:69
DWARF DIE: 535e76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c85e8
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* darkel.cpp:69
   DWARF DIE: 535e76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDarkel::Init(void)

{
  Status = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c85f0` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4c85f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4c85f4` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4c85e8 | — |
| stmt_0 | StmtNode | assignment | 0x4c85f0 | 0 |
| expr_1 | ExprNode | (ram, 0xa81280, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | return | 0x4c85f4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c85f4 | 2 |
| expr_5 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c85f0 | (ram, 0xa81280, 2) = copy((const, 0x0, 2)) | (ram, 0xa81280, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4c85f4 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4c85f4 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c85e8\n0x4c85f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c85e8 | 0x4c85f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c85e8\n0x4c85f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c85e8 | 0x4c85f7 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CDarkel` | `0x31c090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0f8` | — | — | DATA | No | Yes |
| `0x31c09c` | CDarkel::Init | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871af8` | — | — | INDIRECTION | No | Yes |
| `0x8b4a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CDarkel::Init | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

