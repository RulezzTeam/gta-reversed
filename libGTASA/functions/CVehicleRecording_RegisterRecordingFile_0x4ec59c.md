# Function: `RegisterRecordingFile`

> **Qualified Name:** `CVehicleRecording::RegisterRecordingFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec59c` |
| **Signature** | `Int32 RegisterRecordingFile(char * pFilename)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4ec59c` .. `0x4ec61b` |

## Function Metadata

**Comment:**

record.cpp:1211
DWARF DIE: 5ca76b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec59c
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: Int32 RegisterRecordingFile(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: char * | char
 */

/* record.cpp:1211
   DWARF DIE: 5ca76b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CVehicleRecording::RegisterRecordingFile(char *pFilename)

{
  int iVar1;
  Int32 IVar2;
  int local_14;
  
                    /* Unresolved local var: Int32 FileNameNo@[???] */
  local_14 = 0x352;
  iVar1 = sscanf(pFilename,"carrec%d",&local_14);
  if (iVar1 == 0) {
    sscanf(pFilename,"CARREC%d",&local_14);
  }
  IVar2 = NumPlayBackFiles;
  StreamingArray[NumPlayBackFiles].FileNameNumber = local_14;
  StreamingArray[NumPlayBackFiles].pRecordingData = (UInt8 *)0x0;
  NumPlayBackFiles = NumPlayBackFiles + 1;
  return IVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec5b4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ec5bc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x352, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ec5c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 3 | `0x4ec5c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4ec5c0` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4ec5c0` | **COPY** | `(unique, 0x1000002b, 8)` | `(const, 0x840e10, 8)` | Direct copy/assignment of a value |
| 6 | `0x4ec5c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x4ec5c4` | **CBRANCH** | `` | `(ram, 0x4ec5dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ec5d0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ec5d8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000033, 8), (...` | Direct function call |
| 10 | `0x4ec5d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ec5d8` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ec5d8` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x840e19, 8)` | Direct copy/assignment of a value |
| 13 | `0x4ec5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4ec5dc` | **MULTIEQUAL** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4ec5f0` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0xa9a3f8, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4ec600` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4ec600` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000003b, 8), (register, 0x4000, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4ec604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x4ec604` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0xa9a3f8, 4)` | Direct copy/assignment of a value |
| 20 | `0x4ec608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (stack, 0xffffffffffffffe...` | Store value to memory address |
| 21 | `0x4ec608` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ec60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x4ec60c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ec60c` | **PTRADD** | `(unique, 0x10000073, 8)` | `(unique, 0x10000043, 8), (register, 0x4000, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4ec60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ec610` | **COPY** | `(ram, 0xa9a3f8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4ec618` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x4ec618` | **COPY** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar2 | (register, 0x4000, 4) | ? | — | 87 | 114 | 27 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 29 | 156 | 127 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 156 | 158 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 157 | 158 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 77 | 158 | 81 |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 31 | 45 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar2 | typedef Int32 sdword | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x4ec5dc | STORE@0x4ec608 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec59c | — |
| block_1 | BlockNode | B1 | 0x4ec5c8 | — |
| block_2 | BlockNode | B2 | 0x4ec5dc | — |
| stmt_0 | StmtNode | assignment | 0x4ec5b4 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec5bc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x352, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4ec5c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec5c0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec5c0 | 4 |
| expr_9 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec5c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (const, 0x840e10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec5c4 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4ec5c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4ec5dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec5d0 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4ec5d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000033, 8), (reg... | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec5d8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec5d8 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x2d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec5d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (const, 0x840e19, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec5dc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec5dc | 14 |
| expr_29 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec5f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0xa9a3f8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec600 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec600 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003b, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec604 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa9a3f8, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ec604 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0xa9a3f8, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4ec608 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec608 | 21 |
| expr_43 | ExprNode | (unique, 0x10000083, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4ec60c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec60c | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec60c | 24 |
| expr_49 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000043, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec60c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ec610 | 26 |
| expr_53 | ExprNode | (ram, 0xa9a3f8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | return | 0x4ec618 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec618 | 28 |
| expr_57 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec5b4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x4ec5bc | (stack, 0xffffffffffffffec, 4) = copy((const, 0x352, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x352, 4) | inferred |
| 2 | 0x4ec5c0 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 3 | 0x4ec5c0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x4ec5c0 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1f, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x4ec5c0 | (unique, 0x1000002b, 8) = copy((const, 0x840e10, 8)) | (unique, 0x1000002b, 8) | (const, 0x840e10, 8) | inferred |
| 6 | 0x4ec5c4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4ec5c4 | if ((unique, 0x31300, 1)) goto (ram, 0x4ec5dc, 1) |  | (ram, 0x4ec5dc, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x4ec5d0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 9 | 0x4ec5d8 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000033, 8), (register, 0x4010, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000033, 8),... | inferred |
| 10 | 0x4ec5d8 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x2d, 4) | inferred |
| 11 | 0x4ec5d8 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x2d, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x2d, 4) | inferred |
| 12 | 0x4ec5d8 | (unique, 0x10000033, 8) = copy((const, 0x840e19, 8)) | (unique, 0x10000033, 8) | (const, 0x840e19, 8) | inferred |
| 13 | 0x4ec5dc | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 14 | 0x4ec5dc | (ram, 0xa9a3f8, 4) = phi((ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4) | inferred |
| 15 | 0x4ec5f0 | (register, 0x4000, 8) = int_sext((ram, 0xa9a3f8, 4)) | (register, 0x4000, 8) | (ram, 0xa9a3f8, 4) | inferred |
| 16 | 0x4ec600 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 17 | 0x4ec600 | (register, 0x4050, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4050, 8) | (unique, 0x1000003b, 8), (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4ec604 | (unique, 0x22f00, 4) = (ram, 0xa9a3f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa9a3f8, 4), (const, 0x1, 4) | exact |
| 19 | 0x4ec604 | (register, 0x4000, 4) = copy((ram, 0xa9a3f8, 4)) | (register, 0x4000, 4) | (ram, 0xa9a3f8, 4) | inferred |
| 20 | 0x4ec608 | *((unique, 0x10000083, 8)) = (stack, 0xffffffffffffffec, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (stack, 0xfffffffffffff... | exact |
| 21 | 0x4ec608 | (unique, 0x10000083, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4ec60c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x4ec60c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 24 | 0x4ec60c | (unique, 0x10000073, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000043, 8), (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4ec60c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4ec610 | (ram, 0xa9a3f8, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xa9a3f8, 4) | (unique, 0x22f00, 4) | inferred |
| 27 | 0x4ec618 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x4ec618 | (ram, 0xa9a3f8, 4) = copy((ram, 0xa9a3f8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec59c\n0x4ec5c4"]
    BB1["Block 1\n0x4ec5c8\n0x4ec5d8"]
    BB2["Block 2\n0x4ec5dc\n0x4ec618"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec59c | 0x4ec5c4 | 0 | 2 |
| 1 | 0x4ec5c8 | 0x4ec5d8 | 1 | 1 |
| 2 | 0x4ec5dc | 0x4ec618 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec59c\n0x4ec5bf"]
    BB1["Block 1\n0x4ec5c0\n0x4ec5c7"]
    BB2["Block 2\n0x4ec5c8\n0x4ec5d7"]
    BB3["Block 3\n0x4ec5d8\n0x4ec5db"]
    BB4["Block 4\n0x4ec5dc\n0x4ec61b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec59c | 0x4ec5bf | 9 |
| 1 | 0x4ec5c0 | 0x4ec5c7 | 2 |
| 2 | 0x4ec5c8 | 0x4ec5d7 | 4 |
| 3 | 0x4ec5d8 | 0x4ec5db | 1 |
| 4 | 0x4ec5dc | 0x4ec61b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterRecordingFile["RegisterRecordingFile"]
    RegisterRecordingFile_caller["RegisterRecordingFile"]
    RegisterRecordingFile_caller --> RegisterRecordingFile
    sscanf_callee["sscanf"]
    RegisterRecordingFile -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    RegisterRecordingFile -->|"call"| sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterRecordingFile` | `CVehicleRecording` | `0x32ccf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x4ec5c0` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x4ec5d8` | No | Yes | sscanf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947728` | — | — | DATA | No | Yes |
| `0x32ccfc` | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872768` | — | — | INDIRECTION | No | Yes |
| `0x8b7f48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

