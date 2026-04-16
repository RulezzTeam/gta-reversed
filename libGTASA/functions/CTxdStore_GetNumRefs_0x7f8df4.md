# Function: `GetNumRefs`

> **Qualified Name:** `CTxdStore::GetNumRefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8df4` |
| **Signature** | `int32 GetNumRefs(int32 index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7f8df4` .. `0x7f8e13` |

## Function Metadata

**Comment:**

TxdStore.cpp:579
DWARF DIE: 12e57e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8df4
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: int32 GetNumRefs(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TxdStore.cpp:579
   DWARF DIE: 12e57e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CTxdStore::GetNumRefs(int32 index)

{
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  return (int32)*(short *)(ms_pTxdPool->m_aStorage[index] + 8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8dfc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f8e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 2 | `0x7f8e04` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f8e0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 4 | `0x7f8e0c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f8e0c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f8e0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000018, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f8e0c` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x7f8e10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x7f8e10` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7f8e10` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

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
| index | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8df4 | — |
| stmt_0 | StmtNode | assignment | 0x7f8dfc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7f8e04 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8e04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7f8e0c | 3 |
| expr_7 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8e0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8e0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8e0c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000018, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8e0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7f8e10 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8e10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f8e10 | 10 |
| expr_21 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8dfc | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7f8e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 2 | 0x7f8e04 | (unique, 0x10000000, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f8e0c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 4 | 0x7f8e0c | (unique, 0x10000010, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 5 | 0x7f8e0c | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f8e0c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000018, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7f8e0c | (unique, 0x10000028, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000028, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x7f8e10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x7f8e10 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 10 | 0x7f8e10 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8df4\n0x7f8e10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8df4 | 0x7f8e10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8df4\n0x7f8e13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8df4 | 0x7f8e13 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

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
| `0x887620` | — | — | INDIRECTION | No | Yes |
| `0x90ed70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTxdStore::GetNumRefs | CTxdStore | DATA | Yes | Yes |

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

