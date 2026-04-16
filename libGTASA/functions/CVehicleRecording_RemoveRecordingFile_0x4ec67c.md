# Function: `RemoveRecordingFile`

> **Qualified Name:** `CVehicleRecording::RemoveRecordingFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec67c` |
| **Signature** | `void RemoveRecordingFile(Int32 FileNameNo)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4ec67c` .. `0x4ec6eb` |

## Function Metadata

**Comment:**

record.cpp:1306
DWARF DIE: 5ca7fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec67c
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RemoveRecordingFile(Int32 FileNameNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVehicleRecordingStreaming * | CVehicleRecordingStreaming
 * TYPE: long | long
 */

/* record.cpp:1306
   DWARF DIE: 5ca7fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::RemoveRecordingFile(Int32 FileNameNo)

{
  long lVar1;
  CVehicleRecordingStreaming *pCVar2;
  
  pCVar2 = StreamingArray;
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if (((pCVar2->FileNameNumber == FileNameNo) && (pCVar2->pRecordingData != (UInt8 *)0x0)) &&
       (pCVar2->NumTimesUsed == '\0')) {
      CMemoryMgr::Free(pCVar2->pRecordingData);
      pCVar2->pRecordingData = (UInt8 *)0x0;
      CStreaming::RemoveModel((int)lVar1 + 0x649b);
    }
    lVar1 = lVar1 + 1;
    pCVar2 = pCVar2 + 1;
  } while (lVar1 != 0x1db);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec690` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ec698` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4ec6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 3 | `0x4ec6a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ec6a0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4ec6a0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ec6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x4ec6a8` | **CBRANCH** | `` | `(ram, 0x4ec6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4ec6ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4ec6ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ec6b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4ec6b0` | **CBRANCH** | `` | `(ram, 0x4ec6cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4ec6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x4ec6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ec6b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x4ec6b8` | **CBRANCH** | `` | `(ram, 0x4ec6cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4ec6bc` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x4ec6c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (const, 0x649b, 4)` | Integer addition |
| 18 | `0x4ec6c0` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4ec6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x4ec6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ec6c8` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 22 | `0x4ec6cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x4ec6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1db, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4ec6d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4ec6d8` | **CBRANCH** | `` | `(ram, 0x4ec6a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4ec6e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FileNameNo | (register, 0x4000, 4) | ? | — | 38 | 38 | 0 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 202 | 246 | 44 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 202 | 246 | 44 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 27 | 202 | 175 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 71 | 201 | 130 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 71 | 201 | 130 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 29 | 201 | 172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileNameNo | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x40a8, 8) | 0x4ec6a0 | PTRSUB@0x4ec6a0, PTRSUB@0x4ec6ac, PTRSUB@0x4ec6b4, PTRSUB@0x4ec6c4, PTRADD@0x4ec6d4 |
| lVar1 | (register, 0x40a0, 8) | 0x4ec6a0 | SUBPIECE@0x4ec6c0, INT_ADD@0x4ec6cc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec67c | — |
| block_1 | BlockNode | B1 | 0x4ec6a0 | — |
| block_2 | BlockNode | B2 | 0x4ec6ac | — |
| block_3 | BlockNode | B3 | 0x4ec6b4 | — |
| block_4 | BlockNode | B4 | 0x4ec6bc | — |
| block_5 | BlockNode | B5 | 0x4ec6cc | — |
| block_6 | BlockNode | B6 | 0x4ec6dc | — |
| stmt_0 | StmtNode | assignment | 0x4ec690 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec698 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4ec6a0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec6a0 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec6a0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec6a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec6a4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4ec6a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4ec6cc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4ec6ac | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec6ac | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec6b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4ec6b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4ec6cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4ec6b4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec6b4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec6b8 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4ec6b8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4ec6cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4ec6bc | 16 |
| expr_33 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec6c0 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (const, 0x649b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec6c0 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x4ec6c4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec6c4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4ec6c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ec6cc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec6d0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1db, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec6d4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4ec6d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4ec6a0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | return | 0x4ec6e8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec690 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 1 | 0x4ec698 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4ec6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 3 | 0x4ec6a0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4ec6a0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4ec6a0 | (unique, 0x10000041, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4ec6a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x4ec6a8 | if ((register, 0x108, 1)) goto (ram, 0x4ec6cc, 1) |  | (ram, 0x4ec6cc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4ec6ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4ec6ac | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4ec6b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4ec6b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ec6cc, 1) |  | (ram, 0x4ec6cc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4ec6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x4ec6b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 14 | 0x4ec6b8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4ec6b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4ec6cc, 1) |  | (ram, 0x4ec6cc, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x4ec6bc | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4ec6c0 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (const, 0x649b, 4) | exact |
| 18 | 0x4ec6c0 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4ec6c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x4ec6c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4ec6c8 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 22 | 0x4ec6cc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 23 | 0x4ec6d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1db, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1db, 8) | inferred |
| 24 | 0x4ec6d4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4ec6d8 | if ((register, 0x108, 1)) goto (ram, 0x4ec6a0, 1) |  | (ram, 0x4ec6a0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4ec6e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec67c\n0x4ec69c"]
    BB1["Block 1\n0x4ec6a0\n0x4ec6a8"]
    BB2["Block 2\n0x4ec6ac\n0x4ec6b0"]
    BB3["Block 3\n0x4ec6b4\n0x4ec6b8"]
    BB4["Block 4\n0x4ec6bc\n0x4ec6c8"]
    BB5["Block 5\n0x4ec6cc\n0x4ec6d8"]
    BB6["Block 6\n0x4ec6dc\n0x4ec6e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec67c | 0x4ec69c | 0 | 1 |
| 1 | 0x4ec6a0 | 0x4ec6a8 | 2 | 2 |
| 2 | 0x4ec6ac | 0x4ec6b0 | 1 | 2 |
| 3 | 0x4ec6b4 | 0x4ec6b8 | 1 | 2 |
| 4 | 0x4ec6bc | 0x4ec6c8 | 1 | 1 |
| 5 | 0x4ec6cc | 0x4ec6d8 | 4 | 2 |
| 6 | 0x4ec6dc | 0x4ec6e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec67c\n0x4ec69f"]
    BB1["Block 1\n0x4ec6a0\n0x4ec6ab"]
    BB2["Block 2\n0x4ec6ac\n0x4ec6b3"]
    BB3["Block 3\n0x4ec6b4\n0x4ec6bb"]
    BB4["Block 4\n0x4ec6bc\n0x4ec6cb"]
    BB5["Block 5\n0x4ec6cc\n0x4ec6db"]
    BB6["Block 6\n0x4ec6dc\n0x4ec6eb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec67c | 0x4ec69f | 9 |
| 1 | 0x4ec6a0 | 0x4ec6ab | 3 |
| 2 | 0x4ec6ac | 0x4ec6b3 | 2 |
| 3 | 0x4ec6b4 | 0x4ec6bb | 2 |
| 4 | 0x4ec6bc | 0x4ec6cb | 4 |
| 5 | 0x4ec6cc | 0x4ec6db | 4 |
| 6 | 0x4ec6dc | 0x4ec6eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FileNameNo | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveRecordingFile["RemoveRecordingFile"]
    RemoveRecordingFile_caller["RemoveRecordingFile"]
    RemoveRecordingFile_caller --> RemoveRecordingFile
    Free_callee["Free"]
    RemoveRecordingFile -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    RemoveRecordingFile -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveRecordingFile` | `CVehicleRecording` | `0x32a980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4ec6bc` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4ec6c8` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946570` | — | — | DATA | No | Yes |
| `0x32a98c` | CVehicleRecording::RemoveRecordingFile | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872778` | — | — | INDIRECTION | No | Yes |
| `0x8b7f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleRecording::RemoveRecordingFile | CVehicleRecording | WRITE | Yes | Yes |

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

