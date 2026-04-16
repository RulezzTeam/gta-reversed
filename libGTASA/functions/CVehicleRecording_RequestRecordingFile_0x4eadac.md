# Function: `RequestRecordingFile`

> **Qualified Name:** `CVehicleRecording::RequestRecordingFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eadac` |
| **Signature** | `void RequestRecordingFile(Int32 FileNameNo)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4eadac` .. `0x4eadfb` |

## Function Metadata

**Comment:**

record.cpp:1281
DWARF DIE: 5c9a36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4eadac
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RequestRecordingFile(Int32 FileNameNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CVehicleRecordingStreaming * | CVehicleRecordingStreaming
 */

/* record.cpp:1281
   DWARF DIE: 5c9a36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleRecording::RequestRecordingFile(Int32 FileNameNo)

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
      if (pCVar2->FileNameNumber == FileNameNo) goto LAB_004eadec;
      lVar1 = lVar1 + 1;
      pCVar2 = pCVar2 + 1;
    } while (lVar1 < NumPlayBackFiles);
  }
  lVar1 = 0;
LAB_004eadec:
  CStreaming::RequestModel((int)lVar1 + 0x649b,0xc);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eadb4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa9a3f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4eadbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa9a3f8, 4)` | Signed integer less-than (<) |
| 2 | `0x4eadbc` | **CBRANCH** | `` | `(ram, 0x4eade8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4eadc4` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4eadc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4eadcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 6 | `0x4eadcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4eadcc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4eadcc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4eadd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 10 | `0x4eadd4` | **CBRANCH** | `` | `(ram, 0x4eadec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4eadd8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x4eade0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4eade4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x4eade4` | **CBRANCH** | `` | `(ram, 0x4eadcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4eade8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4eadec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4eadf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x649b, 4)` | Integer addition |
| 18 | `0x4eadf0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4eadf8` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4)` | Direct function call |
| 20 | `0x4eadf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x4eadf8` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4eadf8` | **COPY** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FileNameNo | (register, 0x4000, 4) | ? | — | 29 | 29 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 38 | 147 | 109 |
| lVar1 | (register, 0x4040, 8) | ? | — | 144 | 148 | 4 |
| lVar1 | (register, 0x4040, 8) | ? | — | 38 | 148 | 110 |
| lVar1 | (register, 0x4040, 8) | ? | — | 21 | 147 | 126 |
| lVar1 | (register, 0x4040, 8) | ? | — | 61 | 148 | 87 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 156 | 177 | 21 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 156 | 177 | 21 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 20 | 156 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileNameNo | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4eadec | SUBPIECE@0x4eadf0 |
| lVar1 | (register, 0x4040, 8) | 0x4eadcc | INT_ADD@0x4eadd8, MULTIEQUAL@0x4eadec |
| pCVar2 | (register, 0x4050, 8) | 0x4eadcc | PTRSUB@0x4eadcc, PTRADD@0x4eade0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4eadac | — |
| block_1 | BlockNode | B1 | 0x4eadc0 | — |
| block_2 | BlockNode | B2 | 0x4eadcc | — |
| block_3 | BlockNode | B3 | 0x4eadd8 | — |
| block_4 | BlockNode | B4 | 0x4eade8 | — |
| block_5 | BlockNode | B5 | 0x4eadec | — |
| stmt_0 | StmtNode | assignment | 0x4eadb4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa9a3f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eadbc | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4eadbc | 2 |
| expr_5 | ExprNode | None (ram, 0x4eade8, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eadc4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eadc8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4eadcc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eadcc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4eadcc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4eadcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eadd0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4eadd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x4eadec, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eadd8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4eade0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eade4 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4eade4 | 14 |
| expr_29 | ExprNode | None (ram, 0x4eadcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4eade8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eadec | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4eadf0 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x649b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4eadf0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4eadf8 | 19 |
| expr_39 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4eadf8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4eadf8 | 21 |
| expr_43 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4eadf8 | 22 |
| expr_45 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eadb4 | (register, 0x4048, 8) = int_sext((ram, 0xa9a3f8, 4)) | (register, 0x4048, 8) | (ram, 0xa9a3f8, 4) | inferred |
| 1 | 0x4eadbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa9a3f8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa9a3f8, 4) | inferred |
| 2 | 0x4eadbc | if ((unique, 0x2400, 1)) goto (ram, 0x4eade8, 1) |  | (ram, 0x4eade8, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x4eadc4 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 4 | 0x4eadc8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x4eadcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 6 | 0x4eadcc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4eadcc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4eadcc | (unique, 0x10000022, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4eadd0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x4eadd4 | if ((register, 0x108, 1)) goto (ram, 0x4eadec, 1) |  | (ram, 0x4eadec, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4eadd8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 12 | 0x4eade0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4eade4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x4eade4 | if ((unique, 0x2400, 1)) goto (ram, 0x4eadcc, 1) |  | (ram, 0x4eadcc, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4eade8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4eadec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x4eadf0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x649b, 4) | exact |
| 18 | 0x4eadf0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4eadf8 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0xc, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 20 | 0x4eadf8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x4eadf8 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x49, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x49, 4) | inferred |
| 22 | 0x4eadf8 | (ram, 0xa9a3f8, 4) = copy((ram, 0xa9a3f8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4eadac\n0x4eadbc"]
    BB1["Block 1\n0x4eadc0\n0x4eadc8"]
    BB2["Block 2\n0x4eadcc\n0x4eadd4"]
    BB3["Block 3\n0x4eadd8\n0x4eade4"]
    BB4["Block 4\n0x4eade8\n0x4eade8"]
    BB5["Block 5\n0x4eadec\n0x4eadf8"]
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
| 0 | 0x4eadac | 0x4eadbc | 0 | 2 |
| 1 | 0x4eadc0 | 0x4eadc8 | 1 | 1 |
| 2 | 0x4eadcc | 0x4eadd4 | 2 | 2 |
| 3 | 0x4eadd8 | 0x4eade4 | 1 | 2 |
| 4 | 0x4eade8 | 0x4eade8 | 2 | 1 |
| 5 | 0x4eadec | 0x4eadf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4eadac\n0x4eadbf"]
    BB1["Block 1\n0x4eadc0\n0x4eadcb"]
    BB2["Block 2\n0x4eadcc\n0x4eadd7"]
    BB3["Block 3\n0x4eadd8\n0x4eade7"]
    BB4["Block 4\n0x4eade8\n0x4eadeb"]
    BB5["Block 5\n0x4eadec\n0x4eadfb"]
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
| 0 | 0x4eadac | 0x4eadbf | 5 |
| 1 | 0x4eadc0 | 0x4eadcb | 3 |
| 2 | 0x4eadcc | 0x4eadd7 | 3 |
| 3 | 0x4eadd8 | 0x4eade7 | 4 |
| 4 | 0x4eade8 | 0x4eadeb | 1 |
| 5 | 0x4eadec | 0x4eadfb | 4 |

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
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestRecordingFile["RequestRecordingFile"]
    RequestRecordingFile_caller["RequestRecordingFile"]
    RequestRecordingFile_caller --> RequestRecordingFile
    RequestModel_callee["RequestModel"]
    RequestRecordingFile -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestRecordingFile` | `CVehicleRecording` | `0x32b680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4eadf8` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946bf0` | — | — | DATA | No | Yes |
| `0x32b68c` | CVehicleRecording::RequestRecordingFile | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726d8` | — | — | INDIRECTION | No | Yes |
| `0x8b7d18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVehicleRecording::RequestRecordingFile | CVehicleRecording | DATA | Yes | Yes |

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

