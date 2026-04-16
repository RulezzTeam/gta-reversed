# Function: `Create`

> **Qualified Name:** `CTxdStore::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f90a8` |
| **Signature** | `void Create(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7f90a8` .. `0x7f90f3` |

## Function Metadata

**Comment:**

TxdStore.cpp:406
DWARF DIE: 12e5c79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f90a8
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void Create(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* TxdStore.cpp:406
   DWARF DIE: 12e5c79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::Create(int32 index)

{
  RwTexDictionary *pRVar1;
  StorageType *pauVar2;
  
                    /* Unresolved local var: TxdDef * pTxdDef@[???] */
                    /* Begin: inline anon_struct_64_7_92ed9169 * GetSlot(CPool<TxdDef,_TxdDef> *
                       this, int32 index) */
  if ((char)ms_pTxdPool->m_aFlags[index] < '\0') {
    pauVar2 = (StorageType *)0x0;
  }
  else {
    pauVar2 = ms_pTxdPool->m_aStorage + index;
  }
  pRVar1 = RwTexDictionaryCreate();
  *(RwTexDictionary **)*pauVar2 = pRVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f90bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f90bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f90c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7f90c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xe28568, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f90c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f90c8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7f90cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x7f90cc` | **CBRANCH** | `` | `(ram, 0x7f90dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f90cc` | **CAST** | `(unique, 0x1000002d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x7f90d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 10 | `0x7f90d0` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(ram, 0xe28568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f90d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7f90d8` | **BRANCH** | `` | `(ram, 0x7f90e0, 1)` | Unconditional jump to target address |
| 13 | `0x7f90dc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f90e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 15 | `0x7f90e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f90e0` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f90e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x7f90e4` | **INDIRECT** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f90e4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f90e4` | **CAST** | `(unique, 0x1000002e, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 21 | `0x7f90f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7f90f0` | **COPY** | `(ram, 0xe28568, 8)` | `(ram, 0xe28568, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar2 | (unique, 0x24100, 8) | ? | — | 85 | 98 | 13 |
| pauVar2 | (register, 0x4098, 8) | ? | — | 85 | 99 | 14 |
| pauVar2 | (register, 0x4098, 8) | ? | — | 61 | 85 | 24 |
| index | (register, 0x4000, 4) | ? | — | 100 | 101 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 47 | 49 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar2 | (register, 0x4098, 8) | 0x7f90e0 | PTRSUB@0x7f90e4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f90a8 | — |
| block_1 | BlockNode | B1 | 0x7f90dc | — |
| block_2 | BlockNode | B2 | 0x7f90d0 | — |
| block_3 | BlockNode | B3 | 0x7f90e0 | — |
| stmt_0 | StmtNode | assignment | 0x7f90bc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f90bc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f90c4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f90c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xe28568, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f90c8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x7f90c8 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f90cc | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7f90cc | 7 |
| expr_15 | ExprNode | None (ram, 0x7f90dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f90cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7f90d0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f90d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (ram, 0xe28568, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f90d4 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | branch | 0x7f90d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x7f90e0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f90dc | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7f90e0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f90e0 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f90e0 | 16 |
| expr_33 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7f90e4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f90e4 | 18 |
| expr_37 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f90e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000025, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f90e4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x10000025, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7f90f0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f90f0 | 22 |
| expr_45 | ExprNode | (ram, 0xe28568, 8) (ram, 0xe28568, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f90bc | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x7f90bc | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7f90c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7f90c4 | (unique, 0xc200, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xe28568, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7f90c8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7f90c8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7f90cc | (unique, 0x30c00, 1) = int_sless((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7f90cc | if ((unique, 0x30c00, 1)) goto (ram, 0x7f90dc, 1) |  | (ram, 0x7f90dc, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x7f90cc | (unique, 0x1000002d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x7f90d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 10 | 0x7f90d0 | (unique, 0x10000015, 8) = ptrsub((ram, 0xe28568, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (ram, 0xe28568, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f90d4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 12 | 0x7f90d8 | branch((ram, 0x7f90e0, 1)) |  | (ram, 0x7f90e0, 1) | inferred |
| 13 | 0x7f90dc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7f90e0 | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 15 | 0x7f90e0 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x7f90e0 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x2f, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x7f90e4 | *((unique, 0x1000002e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x4000, 8) | exact |
| 18 | 0x7f90e4 | (ram, 0xe28568, 8) = indirect((ram, 0xe28568, 8), (const, 0x31, 4)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8), (const, 0x31, 4) | inferred |
| 19 | 0x7f90e4 | (unique, 0x10000025, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f90e4 | (unique, 0x1000002e, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000002e, 8) | (unique, 0x10000025, 8) | inferred |
| 21 | 0x7f90f0 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7f90f0 | (ram, 0xe28568, 8) = copy((ram, 0xe28568, 8)) | (ram, 0xe28568, 8) | (ram, 0xe28568, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f90a8\n0x7f90cc"]
    BB1["Block 1\n0x7f90dc\n0x7f90dc"]
    BB2["Block 2\n0x7f90d0\n0x7f90d8"]
    BB3["Block 3\n0x7f90e0\n0x7f90f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f90a8 | 0x7f90cc | 0 | 2 |
| 1 | 0x7f90dc | 0x7f90dc | 1 | 1 |
| 2 | 0x7f90d0 | 0x7f90d8 | 1 | 1 |
| 3 | 0x7f90e0 | 0x7f90f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7f90a8\n0x7f90cf"]
    BB1["Block 1\n0x7f90d0\n0x7f90db"]
    BB2["Block 2\n0x7f90dc\n0x7f90df"]
    BB3["Block 3\n0x7f90e0\n0x7f90f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f90a8 | 0x7f90cf | 10 |
| 1 | 0x7f90d0 | 0x7f90db | 3 |
| 2 | 0x7f90dc | 0x7f90df | 1 |
| 3 | 0x7f90e0 | 0x7f90f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| global_write | addr: (unique, 0x1000002e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Create_caller["Create"]
    Create_caller --> Create
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    Create -->|"call"| RwTexDictionaryCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Create` | `CTxdStore` | `0x32ba60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x7f90e0` | No | Yes | RwTexDictionaryCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946de0` | — | — | DATA | No | Yes |
| `0x32ba6c` | CTxdStore::Create | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x887678` | — | — | INDIRECTION | No | Yes |
| `0x90ee88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTxdStore::Create | CTxdStore | WRITE | Yes | Yes |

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

