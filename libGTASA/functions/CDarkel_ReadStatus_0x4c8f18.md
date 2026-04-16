# Function: `ReadStatus`

> **Qualified Name:** `CDarkel::ReadStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8f18` |
| **Signature** | `UInt16 ReadStatus(void)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4c8f18` .. `0x4c8f27` |

## Function Metadata

**Comment:**

darkel.cpp:362
DWARF DIE: 5381e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c8f18
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: UInt16 ReadStatus(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* darkel.cpp:362
   DWARF DIE: 5381e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt16 CDarkel::ReadStatus(void)

{
  return Status;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 1 | `0x4c8f24` | **COPY** | `(register, 0x4000, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 2 | `0x4c8f24` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c8f18 | — |
| stmt_0 | StmtNode | return | 0x4c8f24 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c8f24 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 2) (ram, 0xa81280, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c8f24 | 2 |
| expr_5 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8f24 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x4c8f24 | (register, 0x4000, 2) = copy((ram, 0xa81280, 2)) | (register, 0x4000, 2) | (ram, 0xa81280, 2) | inferred |
| 2 | 0x4c8f24 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8f18\n0x4c8f24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8f18 | 0x4c8f24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8f18\n0x4c8f27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c8f18 | 0x4c8f27 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadStatus["ReadStatus"]
    ReadStatus_caller["ReadStatus"]
    ReadStatus_caller --> ReadStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadStatus` | `CDarkel` | `0x321760` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c60` | — | — | DATA | No | Yes |
| `0x32176c` | CDarkel::ReadStatus | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b18` | — | — | INDIRECTION | No | Yes |
| `0x8b4ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CDarkel::ReadStatus | CDarkel | DATA | Yes | Yes |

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

