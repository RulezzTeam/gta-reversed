# Function: `~CPool`

> **Qualified Name:** `CPool<COctTree,_COctTree>::~CPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64790c` |
| **Signature** | `void ~CPool(CPool<COctTree,_COctTree> * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPool<COctTree,_COctTree>` |
| **Class** | `CPool<COctTree,_COctTree>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x64790c` .. `0x64796b` |

## Function Metadata

**Comment:**

Pool.h:189
DWARF DIE: bd24b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPool(CPool<COctTree,_COctTree> * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64790c
 * Qualified namespace: CPool<COctTree,_COctTree>
 * Class / struct (namespace): CPool<COctTree,_COctTree>
 * Signature: void ~CPool(CPool<COctTree,_COctTree> * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CPool<COctTree,_COctTree> * | CPool<COctTree,_COctTree>
 */

/* Pool.h:189
   DWARF DIE: bd24b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPool(CPool<COctTree,_COctTree> * this) */

void __thiscall CPool<COctTree,_COctTree>::~CPool(CPool<COctTree,_COctTree> *this)

{
                    /* Begin: inline void Flush(CPool<COctTree,_COctTree> * this) */
  if (0 < this->m_nSize) {
    if (this->m_bOwnsArrays != false) {
      if (this->m_aStorage != (StorageType *)0x0) {
        operator_delete__(this->m_aStorage);
      }
      if (this->m_aFlags != (uint8 *)0x0) {
        operator_delete__(this->m_aFlags);
      }
    }
    this->m_aStorage = (StorageType *)0x0;
    this->m_aFlags = (uint8 *)0x0;
    this->m_nSize = 0;
    this->m_nFreeIndex = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64791c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x64791c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x647924` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x647924` | **CBRANCH** | `` | `(ram, 0x647960, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x647928` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x647928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x64792c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x64792c` | **CBRANCH** | `` | `(ram, 0x647950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x647930` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 9 | `0x647930` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x647934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x647934` | **CBRANCH** | `` | `(ram, 0x64793c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x647938` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x647940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 14 | `0x647940` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x647944` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x647944` | **CBRANCH** | `` | `(ram, 0x647954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x647948` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x64794c` | **BRANCH** | `` | `(ram, 0x647954, 1)` | Unconditional jump to target address |
| 19 | `0x647954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x647954` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x647954` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x647958` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x64795c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x64795c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x64795c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x64795c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x647968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 191 | 200 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPool<COctTree,_COctTree> * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64790c | — |
| block_1 | BlockNode | B1 | 0x647928 | — |
| block_2 | BlockNode | B2 | 0x647930 | — |
| block_3 | BlockNode | B3 | 0x647938 | — |
| block_4 | BlockNode | B4 | 0x64793c | — |
| block_5 | BlockNode | B5 | 0x647948 | — |
| block_6 | BlockNode | B6 | 0x647954 | — |
| block_7 | BlockNode | B7 | 0x647960 | — |
| stmt_0 | StmtNode | load | 0x64791c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64791c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x647924 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x647924 | 3 |
| expr_7 | ExprNode | None (ram, 0x647960, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x647928 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x647928 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x64792c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x64792c | 7 |
| expr_15 | ExprNode | None (ram, 0x647950, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x647930 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x647930 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x647934 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x647934 | 11 |
| expr_23 | ExprNode | None (ram, 0x64793c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x647938 | 12 |
| expr_25 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | load | 0x647940 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x647940 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x647944 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x647944 | 16 |
| expr_33 | ExprNode | None (ram, 0x647954, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x647948 | 17 |
| expr_35 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x64794c | 18 |
| expr_37 | ExprNode | None (ram, 0x647954, 1) | — | — |
| stmt_38 | StmtNode | store | 0x647954 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x647954 | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x647954 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x647958 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x64795c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64795c | 24 |
| expr_49 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x64795c | 25 |
| expr_51 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | store | 0x64795c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x647968 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64791c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x64791c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x647924 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x647924 | if ((unique, 0x2400, 1)) goto (ram, 0x647960, 1) |  | (ram, 0x647960, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x647928 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x647928 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x64792c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x64792c | if ((unique, 0x31500, 1)) goto (ram, 0x647950, 1) |  | (ram, 0x647950, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x647930 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 9 | 0x647930 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x647934 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x647934 | if ((unique, 0x31600, 1)) goto (ram, 0x64793c, 1) |  | (ram, 0x64793c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x647938 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x647940 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 14 | 0x647940 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x647944 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x647944 | if ((unique, 0x31600, 1)) goto (ram, 0x647954, 1) |  | (ram, 0x647954, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x647948 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x64794c | branch((ram, 0x647954, 1)) |  | (ram, 0x647954, 1) | inferred |
| 19 | 0x647954 | *((unique, 0x10000039, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | exact |
| 20 | 0x647954 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x647954 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x647958 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 23 | 0x64795c | *((unique, 0x10000052, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 4) | exact |
| 24 | 0x64795c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x64795c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 26 | 0x64795c | *((unique, 0x1000005a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | exact |
| 27 | 0x647968 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x64790c\n0x647924"]
    BB1["Block 1\n0x647928\n0x64792c"]
    BB2["Block 2\n0x647930\n0x647934"]
    BB3["Block 3\n0x647938\n0x647938"]
    BB4["Block 4\n0x64793c\n0x647944"]
    BB5["Block 5\n0x647948\n0x64794c"]
    BB6["Block 6\n0x647954\n0x64795c"]
    BB7["Block 7\n0x647960\n0x647968"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64790c | 0x647924 | 0 | 2 |
| 1 | 0x647928 | 0x64792c | 1 | 2 |
| 2 | 0x647930 | 0x647934 | 1 | 2 |
| 3 | 0x647938 | 0x647938 | 1 | 1 |
| 4 | 0x64793c | 0x647944 | 2 | 2 |
| 5 | 0x647948 | 0x64794c | 1 | 1 |
| 6 | 0x647954 | 0x64795c | 3 | 1 |
| 7 | 0x647960 | 0x647968 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64790c\n0x647927"]
    BB1["Block 1\n0x647928\n0x64792f"]
    BB2["Block 2\n0x647930\n0x647937"]
    BB3["Block 3\n0x647938\n0x64793b"]
    BB4["Block 4\n0x64793c\n0x647947"]
    BB5["Block 5\n0x647948\n0x64794f"]
    BB6["Block 6\n0x647950\n0x647953"]
    BB7["Block 7\n0x647954\n0x64795f"]
    BB8["Block 8\n0x647960\n0x64796b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64790c | 0x647927 | 7 |
| 1 | 0x647928 | 0x64792f | 2 |
| 2 | 0x647930 | 0x647937 | 2 |
| 3 | 0x647938 | 0x64793b | 1 |
| 4 | 0x64793c | 0x647947 | 3 |
| 5 | 0x647948 | 0x64794f | 2 |
| 6 | 0x647950 | 0x647953 | 1 |
| 7 | 0x647954 | 0x64795f | 3 |
| 8 | 0x647960 | 0x64796b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPool<COctTree,_COctTree> * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPool["~CPool"]
    operator_delete___callee["operator.delete[]"]
    _CPool -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    _CPool -->|"call"| operator_delete___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x647938` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x647948` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951438` | — | — | DATA | No | Yes |
| `0x87b1c8` | — | — | INDIRECTION | No | Yes |
| `0x8db188` | — | — | DATA | No | Yes |
| `0x3368ec` | _GLOBAL__sub_I_OctTree.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPool<COctTree,_COctTree>::~CPool | CPool<COctTree,_COctTree> | WRITE | Yes | Yes |

## Class Context: `CPool<COctTree,_COctTree>`

```mermaid
classDiagram
    class CPool_COctTree__COctTree_ {
        StorageType * m_aStorage
        uint8 * m_aFlags
        int32 m_nSize
        int32 m_nFreeIndex
        bool m_bOwnsArrays
        ~CPool()
    }
    note "No inheritance relations found"
```

