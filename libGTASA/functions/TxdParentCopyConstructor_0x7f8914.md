# Function: `TxdParentCopyConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8914` |
| **Signature** | `void * TxdParentCopyConstructor(void * pDestTxd, void * pSrcTxd, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f8914` .. `0x7f8927` |

## Function Metadata

**Comment:**

TxdStore.cpp:53
DWARF DIE: 12e4dfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8914
 * Signature: void * TxdParentCopyConstructor(void * pDestTxd, void * pSrcTxd, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* TxdStore.cpp:53
   DWARF DIE: 12e4dfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * TxdParentCopyConstructor(void *pDestTxd,void *pSrcTxd,RwInt32 offset,RwInt32 size)

{
  *(undefined8 *)((long)pDestTxd + (long)ms_txdPluginOffset) =
       *(undefined8 *)((long)pSrcTxd + (long)ms_txdPluginOffset);
  return pDestTxd;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8918` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe28604, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f891c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x7f891c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7f891c` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f891c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x7f8920` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x7f8920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x7f8920` | **INDIRECT** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f8920` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7f8920` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 10 | `0x7f8924` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x7f8924` | **COPY** | `(ram, 0xe28604, 4)` | `(ram, 0xe28604, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDestTxd | (register, 0x4000, 8) | ? | — | 16 | 25 | 9 |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| pSrcTxd | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| size | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDestTxd | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pSrcTxd | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDestTxd | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8914 | — |
| stmt_0 | StmtNode | assignment | 0x7f8918 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xe28604, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f891c | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f891c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f891c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f891c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8920 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7f8920 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8920 | 7 |
| expr_15 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4), (const, 0xe, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f8920 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f8920 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7f8924 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f8924 | 11 |
| expr_23 | ExprNode | (ram, 0xe28604, 4) (ram, 0xe28604, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8918 | (register, 0x4040, 8) = int_sext((ram, 0xe28604, 4)) | (register, 0x4040, 8) | (ram, 0xe28604, 4) | inferred |
| 1 | 0x7f891c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4040, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8) | exact |
| 2 | 0x7f891c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7f891c | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7f891c | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x7f8920 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4040, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8) | exact |
| 6 | 0x7f8920 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 7 | 0x7f8920 | (ram, 0xe28604, 4) = indirect((ram, 0xe28604, 4), (const, 0xe, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4), (const, 0xe, 4) | inferred |
| 8 | 0x7f8920 | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7f8920 | (unique, 0xe300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8) | inferred |
| 10 | 0x7f8924 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7f8924 | (ram, 0xe28604, 4) = copy((ram, 0xe28604, 4)) | (ram, 0xe28604, 4) | (ram, 0xe28604, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8914\n0x7f8924"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8914 | 0x7f8924 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8914\n0x7f8927"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8914 | 0x7f8927 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDestTxd | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pSrcTxd | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a2c8` | — | — | DATA | No | Yes |
| `0x8875e0` | — | — | INDIRECTION | No | Yes |
| `0x90ec70` | — | — | DATA | No | Yes |
| `0x7f8c94` | CTxdStore::PluginAttach | CTxdStore | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | TxdParentCopyConstructor | — | DATA | Yes | Yes |
