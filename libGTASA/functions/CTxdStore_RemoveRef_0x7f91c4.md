# Function: `RemoveRef`

> **Qualified Name:** `CTxdStore::RemoveRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f91c4` |
| **Signature** | `void RemoveRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f91c4` .. `0x7f91eb` |

## Function Metadata

**Comment:**

TxdStore.cpp:539
DWARF DIE: 12e5db9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f91c4
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void RemoveRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* TxdStore.cpp:539
   DWARF DIE: 12e5db9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTxdStore::RemoveRef(int32 index)

{
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  *(short *)(ms_pTxdPool->m_aStorage[index] + 8) =
       *(short *)(ms_pTxdPool->m_aStorage[index] + 8) + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f91cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f91cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f91d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 3 | `0x7f91d4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f91dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 5 | `0x7f91dc` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7f91dc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f91dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7f91dc` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x7f91e0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 10 | `0x7f91e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 11 | `0x7f91e4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f91e4` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7f91e4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f91e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7f91e4` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x7f91e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7f91e8` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f91c4 | — |
| stmt_0 | StmtNode | assignment | 0x7f91cc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f91cc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f91d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f91d4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7f91dc | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f91dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x7f91dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f91dc | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000038, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f91dc | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f91e0 | 9 |
| expr_19 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | store | 0x7f91e4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x74a00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f91e4 | 11 |
| expr_23 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f91e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x7f91e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f91e4 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f91e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f91e8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f91e8 | 17 |
| expr_35 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f91cc | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7f91cc | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f91d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 3 | 0x7f91d4 | (unique, 0x10000008, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f91dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 5 | 0x7f91dc | (unique, 0x10000030, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 6 | 0x7f91dc | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f91dc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000038, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000038, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7f91dc | (unique, 0x10000060, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000060, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x7f91e0 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 10 | 0x7f91e4 | *((unique, 0x10000068, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x74a00, 2) | exact |
| 11 | 0x7f91e4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x17, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x17, 4) | inferred |
| 12 | 0x7f91e4 | (unique, 0x10000048, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 13 | 0x7f91e4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7f91e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 15 | 0x7f91e4 | (unique, 0x10000068, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000068, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x7f91e8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7f91e8 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f91c4\n0x7f91e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f91c4 | 0x7f91e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f91c4\n0x7f91eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f91c4 | 0x7f91eb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRef["RemoveRef"]
    RemoveRef_caller["RemoveRef"]
    RemoveRef_caller --> RemoveRef
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRef` | `CTxdStore` | `0x31b4c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb10` | — | — | DATA | No | Yes |
| `0x31b4cc` | CTxdStore::RemoveRef | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887690` | — | — | INDIRECTION | No | Yes |
| `0x90eee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTxdStore::RemoveRef | CTxdStore | DATA | Yes | Yes |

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

