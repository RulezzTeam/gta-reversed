# Function: `SetTxdParent`

> **Qualified Name:** `CTxdStore::SetTxdParent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9058` |
| **Signature** | `void SetTxdParent(RwTexDictionary * pTxd, RwTexDictionary * pParent)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7f9058` .. `0x7f9067` |

## Function Metadata

**Comment:**

TxdStore.cpp:600
DWARF DIE: 12e5b7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9058
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void SetTxdParent(RwTexDictionary * pTxd, RwTexDictionary * pParent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* TxdStore.cpp:600
   DWARF DIE: 12e5b7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTxdStore::SetTxdParent(RwTexDictionary *pTxd,RwTexDictionary *pParent)

{
  *(RwTexDictionary **)(&(pTxd->object).type + ms_txdPluginOffset) = pParent;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f905c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe28604, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x7f9060` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f9060` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9060` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9060` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7f9060` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x7f9064` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7f9064` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pParent | (register, 0x4008, 8) | ? | — | 9 | 9 | 0 |
| pTxd | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParent | RwTexDictionary * | 1 |
| pTxd | RwTexDictionary * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9058 | — |
| stmt_0 | StmtNode | assignment | 0x7f905c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xe28604, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7f9060 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9060 | 2 |
| expr_5 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9060 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9060 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9060 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9060 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7f9064 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9064 | 8 |
| expr_17 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f905c | (register, 0x4040, 8) = int_sext((ram, 0xe28604, 4)) | (register, 0x4040, 8) | (ram, 0xe28604, 4) | inferred |
| 1 | 0x7f9060 | *((unique, 0x10000020, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8) | exact |
| 2 | 0x7f9060 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0x9, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0x9, 4) | inferred |
| 3 | 0x7f9060 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9060 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9060 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7f9060 | (unique, 0x10000020, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000020, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x7f9064 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7f9064 | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9058\n0x7f9064"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9058 | 0x7f9064 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9058\n0x7f9067"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9058 | 0x7f9067 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParent | RwTexDictionary * |
| parameter | pTxd | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887650` | — | — | INDIRECTION | No | Yes |
| `0x90ee10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CTxdStore::SetTxdParent | CTxdStore | DATA | Yes | Yes |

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

