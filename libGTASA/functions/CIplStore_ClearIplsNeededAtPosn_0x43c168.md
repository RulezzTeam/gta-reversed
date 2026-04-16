# Function: `ClearIplsNeededAtPosn`

> **Qualified Name:** `CIplStore::ClearIplsNeededAtPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c168` |
| **Signature** | `void ClearIplsNeededAtPosn(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x43c168` .. `0x43c173` |

## Function Metadata

**Comment:**

IplStore.cpp:686
DWARF DIE: 273e72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c168
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void ClearIplsNeededAtPosn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* IplStore.cpp:686
   DWARF DIE: 273e72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CIplStore::ClearIplsNeededAtPosn(void)

{
  gCheckIplPosn = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c16c` | **COPY** | `(ram, 0x9be3cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x43c170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x43c170` | **COPY** | `(ram, 0x9be3cc, 1)` | `(ram, 0x9be3cc, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x43c168 | — |
| stmt_0 | StmtNode | assignment | 0x43c16c | 0 |
| expr_1 | ExprNode | (ram, 0x9be3cc, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x43c170 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43c170 | 2 |
| expr_5 | ExprNode | (ram, 0x9be3cc, 1) (ram, 0x9be3cc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c16c | (ram, 0x9be3cc, 1) = copy((const, 0x0, 1)) | (ram, 0x9be3cc, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x43c170 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x43c170 | (ram, 0x9be3cc, 1) = copy((ram, 0x9be3cc, 1)) | (ram, 0x9be3cc, 1) | (ram, 0x9be3cc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43c168\n0x43c170"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c168 | 0x43c170 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43c168\n0x43c173"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c168 | 0x43c173 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearIplsNeededAtPosn["ClearIplsNeededAtPosn"]
    ClearIplsNeededAtPosn_caller["ClearIplsNeededAtPosn"]
    ClearIplsNeededAtPosn_caller --> ClearIplsNeededAtPosn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearIplsNeededAtPosn` | `CIplStore` | `0x31f680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940bf0` | — | — | DATA | No | Yes |
| `0x31f68c` | CIplStore::ClearIplsNeededAtPosn | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e190` | — | — | INDIRECTION | No | Yes |
| `0x8a57f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9be000` | — | CIplStore::ClearIplsNeededAtPosn | CIplStore | DATA | Yes | Yes |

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

