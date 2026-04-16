# Function: `RemoveAllRecordingsThatArentUsed`

> **Qualified Name:** `CVehicleRecording::RemoveAllRecordingsThatArentUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec850` |
| **Signature** | `void RemoveAllRecordingsThatArentUsed(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4ec850` .. `0x4ec8b3` |

## Function Metadata

**Comment:**

record.cpp:1396
DWARF DIE: 5ca977
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec850
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RemoveAllRecordingsThatArentUsed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: long | long
 * TYPE: UInt8 * | UInt8
 */

/* record.cpp:1396
   DWARF DIE: 5ca977
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::RemoveAllRecordingsThatArentUsed(void)

{
  long lVar1;
  UInt8 *pUVar2;
  
  lVar1 = 0;
  pUVar2 = &StreamingArray[0].NumTimesUsed;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if ((*(UInt8 **)(pUVar2 + -0xc) != (UInt8 *)0x0) && (*pUVar2 == '\0')) {
      CMemoryMgr::Free(*(UInt8 **)(pUVar2 + -0xc));
      *(UInt8 **)(pUVar2 + -0xc) = (UInt8 *)0x0;
      CStreaming::RemoveModel((int)lVar1 + 0x649b);
    }
    lVar1 = lVar1 + 1;
    pUVar2 = pUVar2 + 0x18;
  } while (lVar1 != 0x1db);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec868` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ec870` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ec870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ec874` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4ec874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 5 | `0x4ec874` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4ec874` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4ec874` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x4ec878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4ec878` | **CBRANCH** | `` | `(ram, 0x4ec894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ec87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 11 | `0x4ec880` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x4ec880` | **CBRANCH** | `` | `(ram, 0x4ec894, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4ec884` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x4ec888` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x649b, 4)` | Integer addition |
| 15 | `0x4ec888` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4ec88c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ec88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x4ec88c` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x4ec890` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 20 | `0x4ec894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x4ec898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1db, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4ec89c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4ec8a0` | **CBRANCH** | `` | `(ram, 0x4ec874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4ec8b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 61 | 176 | 115 |
| lVar1 | (register, 0x4098, 8) | ? | — | 61 | 176 | 115 |
| lVar1 | (register, 0x4098, 8) | ? | — | 25 | 176 | 151 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 177 | 206 | 29 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 78 | 177 | 99 |
| pUVar2 | (register, 0x40a0, 8) | ? | — | 34 | 177 | 143 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x4ec874 | SUBPIECE@0x4ec888, INT_ADD@0x4ec894 |
| pUVar2 | (register, 0x40a0, 8) | 0x4ec874 | PTRADD@0x4ec874, LOAD@0x4ec87c, PTRADD@0x4ec88c, PTRADD@0x4ec89c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec850 | — |
| block_1 | BlockNode | B1 | 0x4ec874 | — |
| block_2 | BlockNode | B2 | 0x4ec87c | — |
| block_3 | BlockNode | B3 | 0x4ec884 | — |
| block_4 | BlockNode | B4 | 0x4ec894 | — |
| block_5 | BlockNode | B5 | 0x4ec8a4 | — |
| stmt_0 | StmtNode | assignment | 0x4ec868 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec870 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ec870 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001c, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec874 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (c... | — | — |
| stmt_8 | StmtNode | load | 0x4ec874 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec874 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec874 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ec874 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec878 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4ec878 | 9 |
| expr_19 | ExprNode | None (ram, 0x4ec894, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4ec87c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec880 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4ec880 | 12 |
| expr_25 | ExprNode | None (ram, 0x4ec894, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4ec884 | 13 |
| expr_27 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec888 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x649b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec888 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec88c | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (c... | — | — |
| stmt_34 | StmtNode | store | 0x4ec88c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec88c | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4ec890 | 19 |
| expr_39 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec894 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec898 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1db, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ec89c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4ec8a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4ec874, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | return | 0x4ec8b0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec868 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ec870 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 2 | 0x4ec870 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001c, 8), (const, 0x14, 8) | inferred |
| 3 | 0x4ec874 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4ec874 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 5 | 0x4ec874 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4ec874 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4ec874 | (unique, 0x1000002c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000002c, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x4ec878 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ec878 | if ((unique, 0x31600, 1)) goto (ram, 0x4ec894, 1) |  | (ram, 0x4ec894, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4ec87c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 11 | 0x4ec880 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4ec880 | if ((unique, 0x31300, 1)) goto (ram, 0x4ec894, 1) |  | (ram, 0x4ec894, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4ec884 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4ec888 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x649b, 4) | exact |
| 15 | 0x4ec888 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4ec88c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4ec88c | *((unique, 0x10000034, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x0, 8) | exact |
| 18 | 0x4ec88c | (unique, 0x10000034, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000034, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x4ec890 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 20 | 0x4ec894 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 21 | 0x4ec898 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1db, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1db, 8) | inferred |
| 22 | 0x4ec89c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4ec8a0 | if ((register, 0x108, 1)) goto (ram, 0x4ec874, 1) |  | (ram, 0x4ec874, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4ec8b0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x4ec850\n0x4ec870"]
    BB1["Block 1\n0x4ec874\n0x4ec878"]
    BB2["Block 2\n0x4ec87c\n0x4ec880"]
    BB3["Block 3\n0x4ec884\n0x4ec890"]
    BB4["Block 4\n0x4ec894\n0x4ec8a0"]
    BB5["Block 5\n0x4ec8a4\n0x4ec8b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec850 | 0x4ec870 | 0 | 1 |
| 1 | 0x4ec874 | 0x4ec878 | 2 | 2 |
| 2 | 0x4ec87c | 0x4ec880 | 1 | 2 |
| 3 | 0x4ec884 | 0x4ec890 | 1 | 1 |
| 4 | 0x4ec894 | 0x4ec8a0 | 3 | 2 |
| 5 | 0x4ec8a4 | 0x4ec8b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec850\n0x4ec873"]
    BB1["Block 1\n0x4ec874\n0x4ec87b"]
    BB2["Block 2\n0x4ec87c\n0x4ec883"]
    BB3["Block 3\n0x4ec884\n0x4ec893"]
    BB4["Block 4\n0x4ec894\n0x4ec8a3"]
    BB5["Block 5\n0x4ec8a4\n0x4ec8b3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec850 | 0x4ec873 | 9 |
| 1 | 0x4ec874 | 0x4ec87b | 2 |
| 2 | 0x4ec87c | 0x4ec883 | 2 |
| 3 | 0x4ec884 | 0x4ec893 | 4 |
| 4 | 0x4ec894 | 0x4ec8a3 | 4 |
| 5 | 0x4ec8a4 | 0x4ec8b3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllRecordingsThatArentUsed["RemoveAllRecordingsThatArentUsed"]
    RemoveAllRecordingsThatArentUsed_caller["RemoveAllRecordingsThatArentUsed"]
    RemoveAllRecordingsThatArentUsed_caller --> RemoveAllRecordingsThatArentUsed
    Free_callee["Free"]
    RemoveAllRecordingsThatArentUsed -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    RemoveAllRecordingsThatArentUsed -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllRecordingsThatArentUsed` | `CVehicleRecording` | `0x321260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4ec884` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4ec890` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419e0` | — | — | DATA | No | Yes |
| `0x32126c` | CVehicleRecording::RemoveAllRecordingsThatArentUsed | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872790` | — | — | INDIRECTION | No | Yes |
| `0x8b7fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVehicleRecording::RemoveAllRecordingsThatArentUsed | CVehicleRecording | WRITE | Yes | Yes |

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

