# Function: `FindItem`

> **Qualified Name:** `CDirectory::FindItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca2d4` |
| **Signature** | `DirectoryInfo * FindItem(CDirectory * this, char * pFilename)` |
| **Return Type** | `DirectoryInfo *` |
| **Namespace** | `CDirectory` |
| **Class** | `CDirectory` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5ca2d4` .. `0x5ca333` |

## Function Metadata

**Comment:**

Directory.cpp:136
DWARF DIE: 9a3798
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: DirectoryInfo * FindItem(CDirectory * this, char * pFilename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca2d4
 * Qualified namespace: CDirectory
 * Class / struct (namespace): CDirectory
 * Signature: DirectoryInfo * FindItem(CDirectory * this, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: DirectoryInfo * | DirectoryInfo
 * TYPE: long | long
 * TYPE: CDirectory * | CDirectory
 */

/* Directory.cpp:136
   DWARF DIE: 9a3798
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: DirectoryInfo * FindItem(CDirectory * this, char * pFilename) */

DirectoryInfo * __thiscall CDirectory::FindItem(CDirectory *this,char *pFilename)

{
  int iVar1;
  int iVar2;
  DirectoryInfo *pDVar3;
  long lVar4;
  
                    /* Unresolved local var: int32 i@[???] */
  iVar1 = this->m_number;
  if (0 < iVar1) {
    pDVar3 = this->m_pDirInfo;
    lVar4 = 0;
    do {
      iVar2 = strcasecmp(pDVar3->name,pFilename);
      if (iVar2 == 0) {
        return pDVar3;
      }
      lVar4 = lVar4 + 1;
      pDVar3 = pDVar3 + 1;
    } while (lVar4 < iVar1);
  }
  return (DirectoryInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca2e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ca2e4` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5ca2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ca2f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x5ca2f0` | **CBRANCH** | `` | `(ram, 0x5ca31c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ca2f4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 6 | `0x5ca2f4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ca2f8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5ca2fc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5ca2fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5ca2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ca304` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x5ca308` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x5ca308` | **CBRANCH** | `` | `(ram, 0x5ca320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5ca30c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x5ca314` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5ca318` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 17 | `0x5ca318` | **CBRANCH** | `` | `(ram, 0x5ca2fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5ca320` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5ca320` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 20 | `0x5ca330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x5ca330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| pDVar3 | (unique, 0x23700, 8) | ? | — | 173 | 219 | 46 |
| pDVar3 | (register, 0x4098, 8) | ? | — | 173 | 219 | 46 |
| pDVar3 | (register, 0x4098, 8) | ? | — | 42 | 173 | 131 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 59 | 179 | 120 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 59 | 179 | 120 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 43 | 179 | 136 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 26 | 39 | 13 |
| this | (register, 0x4000, 8) | ? | — | 216 | 217 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| this | CDirectory * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CDirectory * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDVar3 | (register, 0x4098, 8) | 0x5ca2fc | PTRSUB@0x5ca2fc, COPY@0x5ca320, PTRADD@0x5ca314 |
| lVar4 | (register, 0x40b0, 8) | 0x5ca2fc | INT_ADD@0x5ca30c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca2d4 | — |
| block_1 | BlockNode | B1 | 0x5ca2f4 | — |
| block_2 | BlockNode | B2 | 0x5ca2fc | — |
| block_3 | BlockNode | B3 | 0x5ca320 | — |
| block_4 | BlockNode | B4 | 0x5ca30c | — |
| block_5 | BlockNode | B5 | 0x5ca31c | — |
| stmt_0 | StmtNode | load | 0x5ca2e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ca2e4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca2e4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca2f0 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5ca2f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ca31c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ca2f4 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca2f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca2f8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca2fc | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca2fc | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca2fc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5ca304 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca308 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5ca308 | 13 |
| expr_27 | ExprNode | None (ram, 0x5ca320, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca30c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca314 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca318 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5ca318 | 17 |
| expr_35 | ExprNode | None (ram, 0x5ca2fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca320 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca320 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | return | 0x5ca330 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5ca330 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca2e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ca2e4 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x5ca2e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x5ca2f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x5ca2f0 | if ((unique, 0x2400, 1)) goto (ram, 0x5ca31c, 1) |  | (ram, 0x5ca31c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5ca2f4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 6 | 0x5ca2f4 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ca2f8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5ca2fc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5ca2fc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5ca2fc | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5ca304 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x5ca308 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5ca308 | if ((unique, 0x31500, 1)) goto (ram, 0x5ca320, 1) |  | (ram, 0x5ca320, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x5ca30c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 15 | 0x5ca314 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5ca318 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x5ca318 | if ((unique, 0x2400, 1)) goto (ram, 0x5ca2fc, 1) |  | (ram, 0x5ca2fc, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x5ca320 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5ca320 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 20 | 0x5ca330 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5ca330 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca2d4\n0x5ca2f0"]
    BB1["Block 1\n0x5ca2f4\n0x5ca2f8"]
    BB2["Block 2\n0x5ca2fc\n0x5ca308"]
    BB3["Block 3\n0x5ca320\n0x5ca330"]
    BB4["Block 4\n0x5ca30c\n0x5ca318"]
    BB5["Block 5\n0x5ca31c\n0x5ca330"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca2d4 | 0x5ca2f0 | 0 | 2 |
| 1 | 0x5ca2f4 | 0x5ca2f8 | 1 | 1 |
| 2 | 0x5ca2fc | 0x5ca308 | 2 | 2 |
| 3 | 0x5ca320 | 0x5ca330 | 1 | 0 |
| 4 | 0x5ca30c | 0x5ca318 | 1 | 2 |
| 5 | 0x5ca31c | 0x5ca330 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca2d4\n0x5ca2f3"]
    BB1["Block 1\n0x5ca2f4\n0x5ca2fb"]
    BB2["Block 2\n0x5ca2fc\n0x5ca30b"]
    BB3["Block 3\n0x5ca30c\n0x5ca31b"]
    BB4["Block 4\n0x5ca31c\n0x5ca31f"]
    BB5["Block 5\n0x5ca320\n0x5ca333"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca2d4 | 0x5ca2f3 | 8 |
| 1 | 0x5ca2f4 | 0x5ca2fb | 2 |
| 2 | 0x5ca2fc | 0x5ca30b | 4 |
| 3 | 0x5ca30c | 0x5ca31b | 4 |
| 4 | 0x5ca31c | 0x5ca31f | 1 |
| 5 | 0x5ca320 | 0x5ca333 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | this | CDirectory * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindItem["FindItem"]
    strcasecmp_callee["strcasecmp"]
    FindItem -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5ca304` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878210` | — | — | INDIRECTION | No | Yes |
| `0x8ce8b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDirectory::FindItem | CDirectory | WRITE | Yes | Yes |

## Class Context: `CDirectory`

```mermaid
classDiagram
    class CDirectory {
        DirectoryInfo * m_pDirInfo
        int32 m_size
        int32 m_number
        bool m_bOwnBuffer
        AddItem()
        Init()
        ReadDirFile()
        FindItem()
        FindItem()
    }
    note "No inheritance relations found"
```

