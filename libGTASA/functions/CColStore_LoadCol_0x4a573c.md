# Function: `LoadCol`

> **Qualified Name:** `CColStore::LoadCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a573c` |
| **Signature** | `void LoadCol(int32 index, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4a573c` .. `0x4a579b` |

## Function Metadata

**Comment:**

ColStore.cpp:166
DWARF DIE: 4bacfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a573c
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void LoadCol(int32 index, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollisionFile @ 0x31fde0 | CFileLoader
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: StorageType * | StorageType
 */

/* ColStore.cpp:166
   DWARF DIE: 4bacfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::LoadCol(int32 index,char *pFilename)

{
  StorageType *pauVar1;
  
                    /* Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  if ((char)ms_pColPool->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = ms_pColPool->m_aStorage + index;
  }
  CFileLoader::LoadCollisionFile(pFilename,(uint8)index);
  (*pauVar1)[0x28] = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a5758` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4a5758` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4a575c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4a575c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a5760` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4a5760` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4a5764` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x4a5764` | **CBRANCH** | `` | `(ram, 0x4a5778, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4a5764` | **CAST** | `(unique, 0x10000035, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x4a5768` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 10 | `0x4a5768` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4a5770` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4a5774` | **BRANCH** | `` | `(ram, 0x4a577c, 1)` | Unconditional jump to target address |
| 13 | `0x4a5778` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x4a577c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4a5784` | **CALL** | `` | `(ram, 0x31fde0, 8), (register, 0x4008, 8), (register, 0x4008, 1)` | Direct function call |
| 16 | `0x4a5784` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4a5784` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4a578c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x4a578c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4a578c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a578c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000025, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4a5798` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4a5798` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 45 | 45 | 0 |
| index | (register, 0x4000, 4) | ? | — | 76 | 109 | 33 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 88 | 106 | 18 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 88 | 105 | 17 |
| pauVar1 | (register, 0x4098, 8) | ? | — | 61 | 88 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (register, 0x4098, 8) | 0x4a577c | PTRSUB@0x4a578c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a573c | — |
| block_1 | BlockNode | B1 | 0x4a5778 | — |
| block_2 | BlockNode | B2 | 0x4a5768 | — |
| block_3 | BlockNode | B3 | 0x4a577c | — |
| stmt_0 | StmtNode | assignment | 0x4a5758 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a5758 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4a575c | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a575c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a5760 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x4a5760 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a5764 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4a5764 | 7 |
| expr_15 | ExprNode | None (ram, 0x4a5778, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a5764 | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4a5768 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a5768 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a5770 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x4a5774 | 12 |
| expr_25 | ExprNode | None (ram, 0x4a577c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a5778 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a577c | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4a5784 | 15 |
| expr_31 | ExprNode | None (ram, 0x31fde0, 8), (register, 0x4008, 8), (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a5784 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a5784 | 17 |
| expr_35 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | store | 0x4a578c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a578c | 19 |
| expr_39 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a578c | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a578c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000025, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | return | 0x4a5798 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a5798 | 23 |
| expr_47 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a5758 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4a5758 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4a575c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4a575c | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4a5760 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a5760 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4a5764 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000035, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4a5764 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a5778, 1) |  | (ram, 0x4a5778, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x4a5764 | (unique, 0x10000035, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000035, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x4a5768 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 10 | 0x4a5768 | (unique, 0x10000015, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4a5770 | (register, 0x4098, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (register, 0x4098, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x4a5774 | branch((ram, 0x4a577c, 1)) |  | (ram, 0x4a577c, 1) | inferred |
| 13 | 0x4a5778 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x4a577c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 15 | 0x4a5784 | (ram, 0x31fde0, 8)((register, 0x4008, 8), (register, 0x4008, 1)) |  | (ram, 0x31fde0, 8), (register, 0x4008, 8), (register, 0x4008, 1) | inferred |
| 16 | 0x4a5784 | (register, 0x4008, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4a5784 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x2d, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x4a578c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x4a578c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x31, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x31, 4) | inferred |
| 20 | 0x4a578c | (unique, 0x10000025, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a578c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000025, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000025, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4a5798 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4a5798 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a573c\n0x4a5764"]
    BB1["Block 1\n0x4a5778\n0x4a5778"]
    BB2["Block 2\n0x4a5768\n0x4a5774"]
    BB3["Block 3\n0x4a577c\n0x4a5798"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a573c | 0x4a5764 | 0 | 2 |
| 1 | 0x4a5778 | 0x4a5778 | 1 | 1 |
| 2 | 0x4a5768 | 0x4a5774 | 1 | 1 |
| 3 | 0x4a577c | 0x4a5798 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4a573c\n0x4a5767"]
    BB1["Block 1\n0x4a5768\n0x4a5777"]
    BB2["Block 2\n0x4a5778\n0x4a577b"]
    BB3["Block 3\n0x4a577c\n0x4a579b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a573c | 0x4a5767 | 11 |
| 1 | 0x4a5768 | 0x4a5777 | 4 |
| 2 | 0x4a5778 | 0x4a577b | 1 |
| 3 | 0x4a577c | 0x4a579b | 8 |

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
| parameter | pFilename | char * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fde0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCol["LoadCol"]
    LoadCollisionFile_callee["LoadCollisionFile"]
    LoadCol -->|"call"| LoadCollisionFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollisionFile` | `CFileLoader` | `0x31fde0` | `0x4a5784` | No | Yes | LoadCollisionFile |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8710a0` | — | — | INDIRECTION | No | Yes |
| `0x8b1b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColStore::LoadCol | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

