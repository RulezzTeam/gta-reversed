# Function: `HasRecordingFileBeenLoaded`

> **Qualified Name:** `CVehicleRecording::HasRecordingFileBeenLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec61c` |
| **Signature** | `bool HasRecordingFileBeenLoaded(Int32 FileNameNo)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4ec61c` .. `0x4ec67b` |

## Function Metadata

**Comment:**

record.cpp:1294
DWARF DIE: 5ca7a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec61c
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: bool HasRecordingFileBeenLoaded(Int32 FileNameNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicleRecordingStreaming * | CVehicleRecordingStreaming
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* record.cpp:1294
   DWARF DIE: 5ca7a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CVehicleRecording::HasRecordingFileBeenLoaded(Int32 FileNameNo)

{
  long lVar1;
  CVehicleRecordingStreaming *pCVar2;
  
                    /* Unresolved local var: Int32 Index@[???]
                       Begin: inline Int32 FindIndexWithFileNameNumber(Int32 ArgFileNameNumber)
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
  if (0 < NumPlayBackFiles) {
    pCVar2 = StreamingArray;
    lVar1 = 0;
    do {
      if (pCVar2->FileNameNumber == FileNameNo) goto LAB_004ec65c;
      lVar1 = lVar1 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar1 < NumPlayBackFiles);
  }
  lVar1 = 0;
LAB_004ec65c:
  return StreamingArray[(int)lVar1].pRecordingData != (UInt8 *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec624` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa9a3f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4ec62c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa9a3f8, 4)` | Signed integer less-than (<) |
| 2 | `0x4ec62c` | **CBRANCH** | `` | `(ram, 0x4ec658, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4ec634` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ec638` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4ec63c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 6 | `0x4ec63c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4ec63c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4ec63c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ec640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x4ec644` | **CBRANCH** | `` | `(ram, 0x4ec65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ec648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x4ec650` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4ec654` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x4ec654` | **CBRANCH** | `` | `(ram, 0x4ec63c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4ec658` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4ec65c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4ec668` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4ec668` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4ec66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4ec66c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ec66c` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000019, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ec66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ec670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4ec678` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x4ec678` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 26 | `0x4ec678` | **COPY** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 149 | 174 | 25 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 149 | 174 | 25 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 20 | 149 | 129 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 38 | 142 | 104 |
| lVar1 | (register, 0x4040, 8) | ? | — | 140 | 143 | 3 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 143 | 105 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 142 | 121 |
| lVar1 | (register, 0x4040, 8) | ? | — | 60 | 143 | 83 |
| FileNameNo | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileNameNo | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4050, 8) | 0x4ec63c | PTRSUB@0x4ec63c, PTRADD@0x4ec650 |
| lVar1 | (register, 0x4040, 8) | 0x4ec65c | SUBPIECE@0x4ec668 |
| lVar1 | (register, 0x4040, 8) | 0x4ec63c | INT_ADD@0x4ec648, MULTIEQUAL@0x4ec65c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec61c | — |
| block_1 | BlockNode | B1 | 0x4ec630 | — |
| block_2 | BlockNode | B2 | 0x4ec63c | — |
| block_3 | BlockNode | B3 | 0x4ec648 | — |
| block_4 | BlockNode | B4 | 0x4ec658 | — |
| block_5 | BlockNode | B5 | 0x4ec65c | — |
| stmt_0 | StmtNode | assignment | 0x4ec624 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa9a3f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec62c | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4ec62c | 2 |
| expr_5 | ExprNode | None (ram, 0x4ec658, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec634 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec638 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4ec63c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec63c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ec63c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec63c | 8 |
| expr_17 | ExprNode | (unique, 0x10000049, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec640 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4ec644 | 10 |
| expr_21 | ExprNode | None (ram, 0x4ec65c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec648 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec650 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec654 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4ec654 | 14 |
| expr_29 | ExprNode | None (ram, 0x4ec63c, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec658 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec65c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec668 | 17 |
| expr_35 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec668 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4ec66c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec66c | 20 |
| expr_41 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec66c | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000019, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_44 | StmtNode | assignment | 0x4ec66c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec670 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x4ec678 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec678 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ec678 | 26 |
| expr_53 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec624 | (register, 0x4048, 8) = int_sext((ram, 0xa9a3f8, 4)) | (register, 0x4048, 8) | (ram, 0xa9a3f8, 4) | inferred |
| 1 | 0x4ec62c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa9a3f8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa9a3f8, 4) | inferred |
| 2 | 0x4ec62c | if ((unique, 0x2400, 1)) goto (ram, 0x4ec658, 1) |  | (ram, 0x4ec658, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x4ec634 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 4 | 0x4ec638 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x4ec63c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 6 | 0x4ec63c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4ec63c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4ec63c | (unique, 0x10000049, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ec640 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x4ec644 | if ((register, 0x108, 1)) goto (ram, 0x4ec65c, 1) |  | (ram, 0x4ec65c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4ec648 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 12 | 0x4ec650 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4ec654 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x4ec654 | if ((unique, 0x2400, 1)) goto (ram, 0x4ec63c, 1) |  | (ram, 0x4ec63c, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4ec658 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4ec65c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x4ec668 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 18 | 0x4ec668 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4ec66c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4ec66c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 21 | 0x4ec66c | (unique, 0x10000039, 8) = ptradd((unique, 0x10000019, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000019, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 22 | 0x4ec66c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4ec670 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4ec678 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x4ec678 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 26 | 0x4ec678 | (ram, 0xa9a3f8, 4) = copy((ram, 0xa9a3f8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec61c\n0x4ec62c"]
    BB1["Block 1\n0x4ec630\n0x4ec638"]
    BB2["Block 2\n0x4ec63c\n0x4ec644"]
    BB3["Block 3\n0x4ec648\n0x4ec654"]
    BB4["Block 4\n0x4ec658\n0x4ec658"]
    BB5["Block 5\n0x4ec65c\n0x4ec678"]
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
| 0 | 0x4ec61c | 0x4ec62c | 0 | 2 |
| 1 | 0x4ec630 | 0x4ec638 | 1 | 1 |
| 2 | 0x4ec63c | 0x4ec644 | 2 | 2 |
| 3 | 0x4ec648 | 0x4ec654 | 1 | 2 |
| 4 | 0x4ec658 | 0x4ec658 | 2 | 1 |
| 5 | 0x4ec65c | 0x4ec678 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec61c\n0x4ec62f"]
    BB1["Block 1\n0x4ec630\n0x4ec63b"]
    BB2["Block 2\n0x4ec63c\n0x4ec647"]
    BB3["Block 3\n0x4ec648\n0x4ec657"]
    BB4["Block 4\n0x4ec658\n0x4ec65b"]
    BB5["Block 5\n0x4ec65c\n0x4ec67b"]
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
| 0 | 0x4ec61c | 0x4ec62f | 5 |
| 1 | 0x4ec630 | 0x4ec63b | 3 |
| 2 | 0x4ec63c | 0x4ec647 | 3 |
| 3 | 0x4ec648 | 0x4ec657 | 4 |
| 4 | 0x4ec658 | 0x4ec65b | 1 |
| 5 | 0x4ec65c | 0x4ec67b | 8 |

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
| parameter | FileNameNo | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasRecordingFileBeenLoaded["HasRecordingFileBeenLoaded"]
    HasRecordingFileBeenLoaded_caller["HasRecordingFileBeenLoaded"]
    HasRecordingFileBeenLoaded_caller --> HasRecordingFileBeenLoaded
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasRecordingFileBeenLoaded` | `CVehicleRecording` | `0x330f10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949838` | — | — | DATA | No | Yes |
| `0x330f1c` | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872770` | — | — | INDIRECTION | No | Yes |
| `0x8b7f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | DATA | Yes | Yes |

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

