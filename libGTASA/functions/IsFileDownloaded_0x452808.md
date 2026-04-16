# Function: `IsFileDownloaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452808` |
| **Signature** | `bool IsFileDownloaded(int index)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x452808` .. `0x45288f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:203
DWARF DIE: 2c9f41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452808
 * Signature: bool IsFileDownloaded(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: uint | uint
 * TYPE: OSFileError | OSFileError
 * TYPE: int | int
 */

/* MobileMenu.cpp:203
   DWARF DIE: 2c9f41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsFileDownloaded(int index)

{
  OSFileError OVar1;
  uint uVar2;
  OSFile local_28;
  
                    /* Unresolved local var: OSFile file@[???]
                       Unresolved local var: OSFileError err@[???] */
  OVar1 = OS_FileOpen(OSFDA_Storage,&local_28,AmazonDownloadFilenames[index].name,OSFAT_Read);
  if (OVar1 == OSFE_NoError) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int size@[???] */
    uVar2 = OS_FileSize(local_28);
    OS_FileClose(local_28);
    if (uVar2 == AmazonDownloadFilenames[index].size) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452828` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x45282c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 2 | `0x45282c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45282c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x45282c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x452830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45283c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (register,...` | Direct function call |
| 7 | `0x45283c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x452840` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x452840` | **CBRANCH** | `` | `(ram, 0x45287c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x452848` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x45284c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 12 | `0x45284c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45285c` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 14 | `0x452868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x452868` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x452868` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000029, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x452868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45286c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 19 | `0x452870` | **CBRANCH** | `` | `(ram, 0x45287c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x45288c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x45288c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x45288c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x45288c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 249 | 249 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 56 | 250 | 194 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 62 | 250 | 188 |
| uVar2 | (register, 0x4000, 4) | ? | — | 56 | 75 | 19 |
| OVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| index | (register, 0x4000, 4) | ? | — | 29 | 54 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452808 | — |
| block_1 | BlockNode | B1 | 0x452844 | — |
| block_2 | BlockNode | B2 | 0x452874 | — |
| block_3 | BlockNode | B3 | 0x45287c | — |
| stmt_0 | StmtNode | assignment | 0x452828 | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x45282c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45282c | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45282c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x45282c | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x452830 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x45283c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x45283c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x452840 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x452840 | 9 |
| expr_19 | ExprNode | None (ram, 0x45287c, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x452848 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x45284c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45284c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | call | 0x45285c | 13 |
| expr_27 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x452868 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x452868 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x452868 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000029, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x452868 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45286c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x452870 | 19 |
| expr_39 | ExprNode | None (ram, 0x45287c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | return | 0x45288c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x45288c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x45288c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | return | 0x45288c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452828 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x45282c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 2 | 0x45282c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 3 | 0x45282c | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 4 | 0x45282c | (unique, 0x10000061, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x452830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 6 | 0x45283c | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (registe... | inferred |
| 7 | 0x45283c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x31, 4) | inferred |
| 8 | 0x452840 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x452840 | if ((unique, 0x31300, 1)) goto (ram, 0x45287c, 1) |  | (ram, 0x45287c, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x452848 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x45284c | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 12 | 0x45284c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x38, 4) | inferred |
| 13 | 0x45285c | (ram, 0x329050, 8)((stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 14 | 0x452868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x452868 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 16 | 0x452868 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000029, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000029, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 17 | 0x452868 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 18 | 0x45286c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x452870 | if ((register, 0x108, 1)) goto (ram, 0x45287c, 1) |  | (ram, 0x45287c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x45288c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x45288c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x45288c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x45288c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x452808\n0x452840"]
    BB1["Block 1\n0x452844\n0x452870"]
    BB2["Block 2\n0x452874\n0x45288c"]
    BB3["Block 3\n0x45287c\n0x45288c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452808 | 0x452840 | 0 | 2 |
| 1 | 0x452844 | 0x452870 | 1 | 2 |
| 2 | 0x452874 | 0x45288c | 1 | 0 |
| 3 | 0x45287c | 0x45288c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x452808\n0x452843"]
    BB1["Block 1\n0x452844\n0x452873"]
    BB2["Block 2\n0x452874\n0x45287b"]
    BB3["Block 3\n0x45287c\n0x45287f"]
    BB4["Block 4\n0x452880\n0x45288f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452808 | 0x452843 | 15 |
| 1 | 0x452844 | 0x452873 | 12 |
| 2 | 0x452874 | 0x45287b | 2 |
| 3 | 0x45287c | 0x45287f | 1 |
| 4 | 0x452880 | 0x45288f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFileDownloaded["IsFileDownloaded"]
    OS_FileOpen_callee["OS_FileOpen"]
    IsFileDownloaded -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    IsFileDownloaded -->|"call"| OS_FileSize_callee
    OS_FileClose_callee["OS_FileClose"]
    IsFileDownloaded -->|"call"| OS_FileClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x45283c` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x45284c` | No | Yes | OS_FileSize |
| `OS_FileClose` | `—` | `0x329050` | `0x45285c` | No | Yes | OS_FileClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e6d0` | — | — | INDIRECTION | No | Yes |
| `0x8a6dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | IsFileDownloaded | — | WRITE | Yes | Yes |
