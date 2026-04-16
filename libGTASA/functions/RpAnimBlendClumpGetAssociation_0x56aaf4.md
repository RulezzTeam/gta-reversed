# Function: `RpAnimBlendClumpGetAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56aaf4` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, char * pName)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x56aaf4` .. `0x56ab47` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:526
DWARF DIE: 85cb8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56aaf4
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump * pClump, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: char * | char
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:526
   DWARF DIE: 85cb8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation * RpAnimBlendClumpGetAssociation(RpClump *pClump,char *pName)

{
  uint32 uVar1;
  long *plVar2;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: uint32 hashKey@[???] */
  plVar2 = *(long **)(&(pClump->object).type + ClumpOffset);
  uVar1 = CKeyGen::GetUppercaseKey(pName);
  do {
    plVar2 = (long *)*plVar2;
    if (plVar2 == (long *)0x0) {
      return (CAnimBlendAssociation *)0x0;
    }
                    /* Begin: inline uint32 GetAnimHashKey(CAnimBlendAssociation * this) */
  } while (*(uint32 *)plVar2[4] != uVar1);
  return (CAnimBlendAssociation *)(plVar2 + -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ab08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ab0c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 2 | `0x56ab0c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ab0c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ab0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56ab0c` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56ab14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x56ab14` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56ab18` | **LOAD** | `(unique, 0x1000004d, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 9 | `0x56ab18` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x56ab18` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 11 | `0x56ab1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x56ab1c` | **CBRANCH** | `` | `(ram, 0x56ab38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x56ab20` | **LOAD** | `(unique, 0x10000055, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x56ab20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x56ab20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 16 | `0x56ab24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x56ab28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 18 | `0x56ab2c` | **CBRANCH** | `` | `(ram, 0x56ab18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56ab30` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x56ab30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 21 | `0x56ab3c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x56ab3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x56ab44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x56ab44` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 25 | `0x56ab44` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 26 | `0x56ab44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 133 | 133 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 43 | 14 |
| plVar2 | (register, 0x4098, 8) | ? | — | 31 | 119 | 88 |
| plVar2 | (register, 0x4098, 8) | ? | — | 26 | 119 | 93 |
| plVar2 | (register, 0x4098, 8) | ? | — | 32 | 140 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar2 | (register, 0x4098, 8) | 0x56ab18 | LOAD@0x56ab18 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56aaf4 | — |
| block_1 | BlockNode | B1 | 0x56ab18 | — |
| block_2 | BlockNode | B2 | 0x56ab38 | — |
| block_3 | BlockNode | B3 | 0x56ab20 | — |
| block_4 | BlockNode | B4 | 0x56ab30 | — |
| stmt_0 | StmtNode | assignment | 0x56ab08 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56ab0c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ab0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ab0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ab0c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ab0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000045, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | call | 0x56ab14 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ab14 | 7 |
| expr_15 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | load | 0x56ab18 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004d, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56ab18 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ab18 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ab1c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x56ab1c | 12 |
| expr_25 | ExprNode | None (ram, 0x56ab38, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x56ab20 | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ab20 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56ab20 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8) | — | — |
| stmt_32 | StmtNode | load | 0x56ab24 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ab28 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x56ab2c | 18 |
| expr_37 | ExprNode | None (ram, 0x56ab18, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ab30 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x56ab30 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ab3c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56ab3c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x56ab44 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ab44 | 24 |
| expr_49 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ab44 | 25 |
| expr_51 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_52 | StmtNode | return | 0x56ab44 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ab08 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56ab0c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 2 | 0x56ab0c | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56ab0c | (unique, 0x10000035, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56ab0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56ab0c | (unique, 0x10000045, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000045, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56ab14 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x56ab14 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1d, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x56ab18 | (unique, 0x1000004d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004d, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 9 | 0x56ab18 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x56ab18 | (register, 0x4098, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4098, 8) | (unique, 0x1000004d, 8) | inferred |
| 11 | 0x56ab1c | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56ab1c | if ((unique, 0x31600, 1)) goto (ram, 0x56ab38, 1) |  | (ram, 0x56ab38, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x56ab20 | (unique, 0x10000055, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000055, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x56ab20 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x56ab20 | (register, 0x4040, 8) = cast((unique, 0x10000055, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8) | inferred |
| 16 | 0x56ab24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x56ab28 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x56ab2c | if ((register, 0x108, 1)) goto (ram, 0x56ab18, 1) |  | (ram, 0x56ab18, 1), (register, 0x108, 1) | inferred |
| 19 | 0x56ab30 | (unique, 0x1000005d, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 20 | 0x56ab30 | (register, 0x4000, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8) | inferred |
| 21 | 0x56ab3c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x56ab3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x56ab44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x56ab44 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 25 | 0x56ab44 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 26 | 0x56ab44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56aaf4\n0x56ab14"]
    BB1["Block 1\n0x56ab18\n0x56ab1c"]
    BB2["Block 2\n0x56ab38\n0x56ab44"]
    BB3["Block 3\n0x56ab20\n0x56ab2c"]
    BB4["Block 4\n0x56ab30\n0x56ab44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56aaf4 | 0x56ab14 | 0 | 1 |
| 1 | 0x56ab18 | 0x56ab1c | 2 | 2 |
| 2 | 0x56ab38 | 0x56ab44 | 1 | 0 |
| 3 | 0x56ab20 | 0x56ab2c | 1 | 2 |
| 4 | 0x56ab30 | 0x56ab44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56aaf4\n0x56ab17"]
    BB1["Block 1\n0x56ab18\n0x56ab1f"]
    BB2["Block 2\n0x56ab20\n0x56ab2f"]
    BB3["Block 3\n0x56ab30\n0x56ab37"]
    BB4["Block 4\n0x56ab38\n0x56ab3b"]
    BB5["Block 5\n0x56ab3c\n0x56ab47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56aaf4 | 0x56ab17 | 9 |
| 1 | 0x56ab18 | 0x56ab1f | 2 |
| 2 | 0x56ab20 | 0x56ab2f | 4 |
| 3 | 0x56ab30 | 0x56ab37 | 2 |
| 4 | 0x56ab38 | 0x56ab3b | 1 |
| 5 | 0x56ab3c | 0x56ab47 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGetAssociation["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller["RpAnimBlendClumpGetAssociation"]
    RpAnimBlendClumpGetAssociation_caller --> RpAnimBlendClumpGetAssociation
    GetUppercaseKey_callee["GetUppercaseKey"]
    RpAnimBlendClumpGetAssociation -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x56ab14` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447b8` | — | — | DATA | No | Yes |
| `0x326e1c` | RpAnimBlendClumpGetAssociation | — | COMPUTED_CALL | Yes | Yes |
| `0x876138` | — | — | INDIRECTION | No | Yes |
| `0x8c62d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAnimBlendClumpGetAssociation | — | WRITE | Yes | Yes |
