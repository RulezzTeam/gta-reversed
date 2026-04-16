# Function: `HashFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382f90` |
| **Signature** | `uint HashFile(char * filename)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x382f90` .. `0x38302f` |

## Function Metadata

**Comment:**

batexdb.cpp:73
DWARF DIE: 14cd3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382f90
 * Signature: uint HashFile(char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: ulong | ulong
 */

/* batexdb.cpp:73
   DWARF DIE: 14cd3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint HashFile(char *filename)

{
  uint numBytes;
  byte *buffer;
  uint uVar1;
  ulong uVar2;
  byte *pbVar3;
  OSFile local_28;
  
                    /* Unresolved local var: OSFile file@[???]
                       Unresolved local var: int size@[???]
                       Unresolved local var: void * buffer@[???]
                       Unresolved local var: uint hash@[???]
                       Unresolved local var: OSFileError err@[???] */
  OS_FileOpen(OSFDA_Storage,&local_28,filename,OSFAT_Read);
  numBytes = OS_FileSize(local_28);
  buffer = malloc((long)(int)numBytes);
  OS_FileRead(local_28,buffer,numBytes);
  OS_FileClose(local_28);
  uVar1 = 0;
                    /* Begin: inline uint HashMem(uchar * mem, uint size)
                       Unresolved local var: uint h@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uchar * p@[???] */
  if (numBytes != 0) {
    uVar2 = (ulong)numBytes;
    pbVar3 = buffer;
    do {
      uVar2 = uVar2 - 1;
      uVar1 = uVar1 * 0x21 + (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (uVar2 != 0);
  }
  free(buffer);
  return uVar1 + (uVar1 >> 5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x382fb4` | **CALL** | `` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (register,...` | Direct function call |
| 2 | `0x382fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x382fbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 4 | `0x382fbc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x382fc4` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000063, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x382fc4` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x382fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x382fc8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x382fe0` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x4000...` | Direct function call |
| 10 | `0x382fe0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x382fe8` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 12 | `0x382fec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x382ff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x382ff0` | **CBRANCH** | `` | `(ram, 0x383010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x382ff4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x382ff8` | **COPY** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x382ffc` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x382ffc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19 | `0x382ffc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x382ffc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x382ffc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x383000` | **INT_MULT** | `(unique, 0x10000046, 4)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Integer multiplication |
| 23 | `0x383004` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 24 | `0x383008` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000046, 4), (register, 0x4058, 4)` | Integer addition |
| 25 | `0x383008` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x38300c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x38300c` | **CBRANCH** | `` | `(ram, 0x382ffc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x38300c` | **COPY** | `(unique, 0x1000005b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 29 | `0x383010` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x383014` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x383014` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 32 | `0x383018` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x38302c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x38302c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 285 | 285 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 38 | 286 | 248 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 286 | 287 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 50 | 288 | 238 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 54 | 288 | 234 |
| filename | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| numBytes | (register, 0x4000, 4) | ? | — | 38 | 319 | 281 |
| buffer | (register, 0x4000, 8) | ? | — | 42 | 317 | 275 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 77 | 279 | 202 |
| uVar1 | (register, 0x4040, 4) | ? | — | 279 | 284 | 5 |
| uVar1 | (register, 0x4040, 4) | ? | — | 84 | 278 | 194 |
| uVar1 | (register, 0x4040, 4) | ? | — | 277 | 279 | 2 |
| uVar2 | (register, 0x4048, 8) | ? | — | 73 | 248 | 175 |
| uVar2 | (register, 0x4048, 8) | ? | — | 59 | 248 | 189 |
| uVar2 | (register, 0x4048, 8) | ? | — | 73 | 248 | 175 |
| pbVar3 | (unique, 0x10000053, 8) | ? | — | 256 | 317 | 61 |
| pbVar3 | (unique, 0x1000005b, 8) | ? | — | 256 | 318 | 62 |
| pbVar3 | (register, 0x4050, 8) | ? | — | 62 | 256 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| numBytes | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | 0x382ffc | INT_MULT@0x383000 |
| uVar1 | (register, 0x4040, 4) | 0x383010 | INT_RIGHT@0x383014, INT_ADD@0x383014 |
| uVar2 | (register, 0x4048, 8) | 0x382ffc | INT_SUB@0x383004 |
| pbVar3 | (register, 0x4050, 8) | 0x382ffc | PTRADD@0x382ffc, LOAD@0x382ffc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 46

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382f90 | — |
| block_1 | BlockNode | B1 | 0x382ff4 | — |
| block_2 | BlockNode | B2 | 0x382ffc | — |
| block_3 | BlockNode | B3 | 0x383010 | — |
| stmt_0 | StmtNode | assignment | 0x382fa4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x382fb4 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x382fb4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | call | 0x382fbc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382fbc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x382fc4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000063, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x382fc4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | call | 0x382fc8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x382fc8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | call | 0x382fe0 | 9 |
| expr_19 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8... | — | — |
| stmt_20 | StmtNode | assignment | 0x382fe0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | call | 0x382fe8 | 11 |
| expr_23 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x382fec | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x382ff0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x382ff0 | 14 |
| expr_29 | ExprNode | None (ram, 0x383010, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x382ff4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x382ff8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x382ffc | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x382ffc | 18 |
| expr_37 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x382ffc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x382ffc | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x382ffc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x383000 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 4) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x383004 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x383008 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000046, 4), (register, 0x4058, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x383008 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (unique, 0x49f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x38300c | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x38300c | 27 |
| expr_55 | ExprNode | None (ram, 0x382ffc, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x38300c | 28 |
| expr_57 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x383010 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x383014 | 30 |
| expr_61 | ExprNode | (unique, 0x7f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x383014 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x383018 | 32 |
| expr_65 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x38302c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38302c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382fa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x382fb4 | (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (registe... | inferred |
| 2 | 0x382fb4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x22, 4) | inferred |
| 3 | 0x382fbc | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x382fbc | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x26, 4) | inferred |
| 5 | 0x382fc4 | (register, 0x4000, 8) = int_sext((unique, 0x10000063, 4)) | (register, 0x4000, 8) | (unique, 0x10000063, 4) | inferred |
| 6 | 0x382fc4 | (unique, 0x10000063, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000063, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x382fc8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x382fc8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x382fe0 | (ram, 0x32dff0, 8)((stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffffd8, 8), (register, 0x40... | inferred |
| 10 | 0x382fe0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x32, 4) | inferred |
| 11 | 0x382fe8 | (ram, 0x329050, 8)((stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 12 | 0x382fec | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x382ff0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x382ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x383010, 1) |  | (ram, 0x383010, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x382ff4 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x382ff8 | (unique, 0x10000053, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x382ffc | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x382ffc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 19 | 0x382ffc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x382ffc | (register, 0x4050, 8) = phi((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) | (register, 0x4050, 8) | (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 21 | 0x382ffc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 22 | 0x383000 | (unique, 0x10000046, 4) = int_mult((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x10000046, 4) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 23 | 0x383004 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 24 | 0x383008 | (unique, 0x23d00, 4) = (unique, 0x10000046, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x10000046, 4), (register, 0x4058, 4) | exact |
| 25 | 0x383008 | (register, 0x4058, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 4) | (unique, 0x49f00, 1) | inferred |
| 26 | 0x38300c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x38300c | if ((unique, 0x31400, 1)) goto (ram, 0x382ffc, 1) |  | (ram, 0x382ffc, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x38300c | (unique, 0x1000005b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000005b, 8) | (register, 0x4050, 8) | inferred |
| 29 | 0x383010 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 30 | 0x383014 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 31 | 0x383014 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 32 | 0x383018 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x38302c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x38302c | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382f90\n0x382ff0"]
    BB1["Block 1\n0x382ff4\n0x382ff8"]
    BB2["Block 2\n0x382ffc\n0x38300c"]
    BB3["Block 3\n0x383010\n0x38302c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382f90 | 0x382ff0 | 0 | 2 |
| 1 | 0x382ff4 | 0x382ff8 | 1 | 1 |
| 2 | 0x382ffc | 0x38300c | 2 | 2 |
| 3 | 0x383010 | 0x38302c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x382f90\n0x382ff3"]
    BB1["Block 1\n0x382ff4\n0x382ffb"]
    BB2["Block 2\n0x382ffc\n0x38300f"]
    BB3["Block 3\n0x383010\n0x38302f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382f90 | 0x382ff3 | 25 |
| 1 | 0x382ff4 | 0x382ffb | 2 |
| 2 | 0x382ffc | 0x38300f | 5 |
| 3 | 0x383010 | 0x38302f | 8 |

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
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HashFile["HashFile"]
    OS_FileOpen_callee["OS_FileOpen"]
    HashFile -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    HashFile -->|"call"| OS_FileSize_callee
    malloc_callee["malloc"]
    HashFile -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    HashFile -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    HashFile -->|"call"| OS_FileClose_callee
    free_callee["free"]
    HashFile -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x382fb4` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x382fbc` | No | Yes | OS_FileSize |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x382fc8` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x382fe0` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x382fe8` | No | Yes | OS_FileClose |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x383018` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869790` | — | — | INDIRECTION | No | Yes |
| `0x8926b8` | — | — | DATA | No | Yes |
