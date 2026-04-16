# Function: `GetTxdParent`

> **Qualified Name:** `CTxdStore::GetTxdParent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f939c` |
| **Signature** | `RwTexDictionary * GetTxdParent(RwTexDictionary * pTxd)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7f939c` .. `0x7f93ab` |

## Function Metadata

**Comment:**

TxdStore.cpp:605
DWARF DIE: 12e5f5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f939c
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: RwTexDictionary * GetTxdParent(RwTexDictionary * pTxd)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* TxdStore.cpp:605
   DWARF DIE: 12e5f5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexDictionary * CTxdStore::GetTxdParent(RwTexDictionary *pTxd)

{
  return *(RwTexDictionary **)(&(pTxd->object).type + ms_txdPluginOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f93a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe28604, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f93a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 2 | `0x7f93a4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f93a4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f93a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f93a4` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x7f93a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x7f93a8` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTxd | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTxd | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTxd | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f939c | — |
| stmt_0 | StmtNode | assignment | 0x7f93a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xe28604, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7f93a4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f93a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f93a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f93a4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x7f93a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7f93a8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f93a8 | 7 |
| expr_15 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f93a0 | (register, 0x4040, 8) = int_sext((ram, 0xe28604, 4)) | (register, 0x4040, 8) | (ram, 0xe28604, 4) | inferred |
| 1 | 0x7f93a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 2 | 0x7f93a4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f93a4 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f93a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7f93a4 | (unique, 0x10000020, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000020, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x7f93a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7f93a8 | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f939c\n0x7f93a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f939c | 0x7f93a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f939c\n0x7f93ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f939c | 0x7f93ab | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTxd | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8876c0` | — | — | INDIRECTION | No | Yes |
| `0x90ef88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CTxdStore::GetTxdParent | CTxdStore | DATA | Yes | Yes |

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

