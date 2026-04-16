# Function: `FindStreamedScript`

> **Qualified Name:** `CStreamedScripts::FindStreamedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff7e0` |
| **Signature** | `int32 FindStreamedScript(CStreamedScripts * this, char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreamedScripts` |
| **Class** | `CStreamedScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4ff7e0` .. `0x4ff83b` |

## Function Metadata

**Comment:**

script11.cpp:485
DWARF DIE: 63beac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 FindStreamedScript(CStreamedScripts * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff7e0
 * Qualified namespace: CStreamedScripts
 * Class / struct (namespace): CStreamedScripts
 * Signature: int32 FindStreamedScript(CStreamedScripts * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: Char * | Char
 * TYPE: ushort | ushort
 * TYPE: CStreamedScripts * | CStreamedScripts
 * TYPE: char * | char
 */

/* script11.cpp:485
   DWARF DIE: 63beac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 FindStreamedScript(CStreamedScripts * this, char * pName) */

int32 __thiscall CStreamedScripts::FindStreamedScript(CStreamedScripts *this,char *pName)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  Char *__s1;
  
                    /* Unresolved local var: int32 i@[???] */
                    /* Begin: inline int32 FindStreamedScriptQuiet(CStreamedScripts * this, char *
                       pName)
                       Unresolved local var: int32 i@[???] */
  uVar1 = this->NumberOfStreamedScripts;
  if ((ulong)uVar1 != 0) {
    lVar3 = 0;
    __s1 = this->ScriptStructures[0].Filename;
    do {
      iVar2 = strcasecmp((char *)__s1,pName);
      if (iVar2 == 0) goto LAB_004ff828;
      lVar3 = lVar3 + 1;
      __s1 = __s1 + 0x28;
    } while (lVar3 < (long)(ulong)uVar1);
  }
  lVar3 = 0xffffffff;
LAB_004ff828:
  return (int32)lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff7f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4ff7f0` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4ff7f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x4ff7f8` | **CBRANCH** | `` | `(ram, 0x4ff824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4ff7fc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4ff800` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ff800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ff804` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4ff804` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4ff80c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x4ff80c` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 12 | `0x4ff810` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4ff810` | **CBRANCH** | `` | `(ram, 0x4ff828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4ff814` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x4ff81c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ff820` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000042, 8)` | Signed integer less-than (<) |
| 17 | `0x4ff820` | **CBRANCH** | `` | `(ram, 0x4ff804, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4ff820` | **CAST** | `(unique, 0x10000042, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 19 | `0x4ff824` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 20 | `0x4ff828` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000011, 4)` | Direct copy/assignment of a value |
| 21 | `0x4ff828` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4ff838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x4ff838` | **SUBPIECE** | `(unique, 0x10000011, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 48 | 162 | 114 |
| lVar3 | (register, 0x4098, 8) | ? | — | 163 | 173 | 10 |
| lVar3 | (register, 0x4098, 8) | ? | — | 48 | 163 | 115 |
| lVar3 | (register, 0x4098, 8) | ? | — | 31 | 162 | 131 |
| lVar3 | (register, 0x4098, 8) | ? | — | 70 | 163 | 93 |
| __s1 | (unique, 0x23700, 8) | ? | — | 165 | 203 | 38 |
| __s1 | (unique, 0x23700, 8) | ? | — | 64 | 165 | 101 |
| __s1 | (register, 0x40a8, 8) | ? | — | 64 | 204 | 140 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 26 | 27 | 1 |
| this | (register, 0x4000, 8) | ? | — | 200 | 201 | 1 |
| pName | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamedScripts * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4098, 8) | 0x4ff828 | SUBPIECE@0x4ff838 |
| lVar3 | (register, 0x4098, 8) | 0x4ff804 | INT_ADD@0x4ff814, MULTIEQUAL@0x4ff828 |
| __s1 | (register, 0x40a8, 8) | 0x4ff804 | CAST@0x4ff80c, PTRADD@0x4ff81c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff7e0 | — |
| block_1 | BlockNode | B1 | 0x4ff7fc | — |
| block_2 | BlockNode | B2 | 0x4ff804 | — |
| block_3 | BlockNode | B3 | 0x4ff814 | — |
| block_4 | BlockNode | B4 | 0x4ff824 | — |
| block_5 | BlockNode | B5 | 0x4ff828 | — |
| stmt_0 | StmtNode | load | 0x4ff7f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff7f0 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x4a500, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff7f0 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ff7f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4ff7f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4ff824, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff7fc | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff800 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff800 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff804 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff804 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4ff80c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000003a, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x4ff80c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff810 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4ff810 | 13 |
| expr_27 | ExprNode | None (ram, 0x4ff828, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ff814 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff81c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff820 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000042, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4ff820 | 17 |
| expr_35 | ExprNode | None (ram, 0x4ff804, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ff820 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ff824 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0xffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff828 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (unique, 0x10000011, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ff828 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | return | 0x4ff838 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ff838 | 23 |
| expr_47 | ExprNode | (unique, 0x10000011, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff7f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4ff7f0 | (register, 0x40b0, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 8) | (unique, 0x4a500, 2) | inferred |
| 2 | 0x4ff7f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 3 | 0x4ff7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4ff7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4ff824, 1) |  | (ram, 0x4ff824, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4ff7fc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4ff800 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ff800 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000022, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0xc, 8) | inferred |
| 8 | 0x4ff804 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4ff804 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x4ff80c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000003a, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x4ff80c | (unique, 0x1000003a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000003a, 8) | (register, 0x40a8, 8) | inferred |
| 12 | 0x4ff810 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4ff810 | if ((unique, 0x31500, 1)) goto (ram, 0x4ff828, 1) |  | (ram, 0x4ff828, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4ff814 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 15 | 0x4ff81c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4ff820 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000042, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000042, 8) | inferred |
| 17 | 0x4ff820 | if ((unique, 0x2400, 1)) goto (ram, 0x4ff804, 1) |  | (ram, 0x4ff804, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x4ff820 | (unique, 0x10000042, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000042, 8) | (register, 0x40b0, 8) | inferred |
| 19 | 0x4ff824 | (register, 0x4098, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffff, 8) | inferred |
| 20 | 0x4ff828 | (register, 0x4000, 4) = copy((unique, 0x10000011, 4)) | (register, 0x4000, 4) | (unique, 0x10000011, 4) | inferred |
| 21 | 0x4ff828 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x4ff838 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x4ff838 | (unique, 0x10000011, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000011, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff7e0\n0x4ff7f8"]
    BB1["Block 1\n0x4ff7fc\n0x4ff800"]
    BB2["Block 2\n0x4ff804\n0x4ff810"]
    BB3["Block 3\n0x4ff814\n0x4ff820"]
    BB4["Block 4\n0x4ff824\n0x4ff824"]
    BB5["Block 5\n0x4ff828\n0x4ff838"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff7e0 | 0x4ff7f8 | 0 | 2 |
| 1 | 0x4ff7fc | 0x4ff800 | 1 | 1 |
| 2 | 0x4ff804 | 0x4ff810 | 2 | 2 |
| 3 | 0x4ff814 | 0x4ff820 | 1 | 2 |
| 4 | 0x4ff824 | 0x4ff824 | 2 | 1 |
| 5 | 0x4ff828 | 0x4ff838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff7e0\n0x4ff7fb"]
    BB1["Block 1\n0x4ff7fc\n0x4ff803"]
    BB2["Block 2\n0x4ff804\n0x4ff813"]
    BB3["Block 3\n0x4ff814\n0x4ff823"]
    BB4["Block 4\n0x4ff824\n0x4ff827"]
    BB5["Block 5\n0x4ff828\n0x4ff83b"]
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
| 0 | 0x4ff7e0 | 0x4ff7fb | 7 |
| 1 | 0x4ff7fc | 0x4ff803 | 2 |
| 2 | 0x4ff804 | 0x4ff813 | 4 |
| 3 | 0x4ff814 | 0x4ff823 | 4 |
| 4 | 0x4ff824 | 0x4ff827 | 1 |
| 5 | 0x4ff828 | 0x4ff83b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamedScripts * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindStreamedScript["FindStreamedScript"]
    strcasecmp_callee["strcasecmp"]
    FindStreamedScript -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4ff80c` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ca8` | — | — | INDIRECTION | No | Yes |
| `0x8b9500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreamedScripts::FindStreamedScript | CStreamedScripts | WRITE | Yes | Yes |

## Class Context: `CStreamedScripts`

```mermaid
classDiagram
    class CStreamedScripts {
        streamed_script_struct[82] ScriptStructures
        UInt32 SizeOfLargestStreamedScript
        UInt16 NumberOfStreamedScripts
        GetProperIndexFromIndexUsedByScript()
        RegisterScript()
        StartNewStreamedScript()
        ReInitialise()
        ReadStreamedScriptData()
    }
    note "No inheritance relations found"
```

