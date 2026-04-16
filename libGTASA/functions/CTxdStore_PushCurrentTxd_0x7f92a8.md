# Function: `PushCurrentTxd`

> **Qualified Name:** `CTxdStore::PushCurrentTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f92a8` |
| **Signature** | `void PushCurrentTxd(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7f92a8` .. `0x7f92d3` |

## Function Metadata

**Comment:**

TxdStore.cpp:483
DWARF DIE: 12e5e99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f92a8
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void PushCurrentTxd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 */

/* TxdStore.cpp:483
   DWARF DIE: 12e5e99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTxdStore::PushCurrentTxd(void)

{
  ms_storedDB = ms_curDB;
  strcpy(ms_storedName,ms_curName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f92cc` | **COPY** | `(ram, 0xe28578, 8)` | `(ram, 0xe28570, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f92d0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000011, 8), (unique, 0x10000009, 8)` | Direct function call |
| 2 | `0x7f92d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7f92d0` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f92d0` | **COPY** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8)` | Direct copy/assignment of a value |
| 5 | `0x7f92d0` | **INDIRECT** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f92d0` | **COPY** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8)` | Direct copy/assignment of a value |
| 7 | `0x7f92d0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xe28580, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f92d0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xe285c0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f92a8 | — |
| stmt_0 | StmtNode | assignment | 0x7f92cc | 0 |
| expr_1 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28570, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7f92d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000011, 8), (unique, 0x10000009, 8) | — | — |
| stmt_4 | StmtNode | return | 0x7f92d0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f92d0 | 3 |
| expr_7 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f92d0 | 4 |
| expr_9 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f92d0 | 5 |
| expr_11 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f92d0 | 6 |
| expr_13 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f92d0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xe28580, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f92d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xe285c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f92cc | (ram, 0xe28578, 8) = copy((ram, 0xe28570, 8)) | (ram, 0xe28578, 8) | (ram, 0xe28570, 8) | inferred |
| 1 | 0x7f92d0 | (ram, 0x32b850, 8)((unique, 0x10000011, 8), (unique, 0x10000009, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000011, 8), (unique, 0x10000009, 8) | inferred |
| 2 | 0x7f92d0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7f92d0 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x10, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x10, 4) | inferred |
| 4 | 0x7f92d0 | (ram, 0xe28570, 8) = copy((ram, 0xe28570, 8)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8) | inferred |
| 5 | 0x7f92d0 | (ram, 0xe28578, 8) = indirect((ram, 0xe28578, 8), (const, 0x10, 4)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8), (const, 0x10, 4) | inferred |
| 6 | 0x7f92d0 | (ram, 0xe28578, 8) = copy((ram, 0xe28578, 8)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8) | inferred |
| 7 | 0x7f92d0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xe28580, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xe28580, 8) | inferred |
| 8 | 0x7f92d0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xe285c0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xe285c0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f92a8\n0x7f92d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f92a8 | 0x7f92d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f92a8\n0x7f92d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f92a8 | 0x7f92d3 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PushCurrentTxd["PushCurrentTxd"]
    PushCurrentTxd_caller["PushCurrentTxd"]
    PushCurrentTxd_caller --> PushCurrentTxd
    strcpy_callee["strcpy"]
    PushCurrentTxd -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f92d0` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6d0` | — | — | DATA | No | Yes |
| `0x31ac4c` | CTxdStore::PushCurrentTxd | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x8876a0` | — | — | INDIRECTION | No | Yes |
| `0x90ef20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTxdStore::PushCurrentTxd | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

