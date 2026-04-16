# Function: `WeAreTryingToPhaseVehicleOut`

> **Qualified Name:** `CStreaming::WeAreTryingToPhaseVehicleOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b7c4` |
| **Signature** | `bool WeAreTryingToPhaseVehicleOut(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x49b7c4` .. `0x49b81b` |

## Function Metadata

**Comment:**

streaming.cpp:6469
DWARF DIE: 48f55b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49b7c4
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool WeAreTryingToPhaseVehicleOut(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* streaming.cpp:6469
   DWARF DIE: 48f55b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::WeAreTryingToPhaseVehicleOut(Int32 MI)

{
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (ms_aInfoForModel[MI].m_status != '\x01') {
    return false;
  }
  if (-1 < ms_aInfoForModel[MI].m_nextIndex) {
    return true;
  }
  return -1 < ms_aInfoForModel[MI].m_prevIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b7d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49b7d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x49b7d4` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49b7d4` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000025, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x49b7d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49b7d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 6 | `0x49b7dc` | **CBRANCH** | `` | `(ram, 0x49b7fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x49b7e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x49b7e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x49b7ec` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 10 | `0x49b7ec` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49b7ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000d, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x49b7ec` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49b7f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 14 | `0x49b7f0` | **CBRANCH** | `` | `(ram, 0x49b804, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x49b7f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x49b7f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x49b800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x49b800` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x49b80c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x49b80c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49b80c` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x49b80c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49b810` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 24 | `0x49b818` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x49b818` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x107, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 4 | 104 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49b7c4 | — |
| block_1 | BlockNode | B1 | 0x49b7fc | — |
| block_2 | BlockNode | B2 | 0x49b7e0 | — |
| block_3 | BlockNode | B3 | 0x49b804 | — |
| block_4 | BlockNode | B4 | 0x49b7f4 | — |
| stmt_0 | StmtNode | assignment | 0x49b7d0 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x49b7d4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49b7d4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49b7d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000025, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x49b7d4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49b7d8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x49b7dc | 6 |
| expr_13 | ExprNode | None (ram, 0x49b7fc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x49b7e0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49b7e0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x49b7ec | 9 |
| expr_19 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49b7ec | 10 |
| expr_21 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49b7ec | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x49b7ec | 12 |
| expr_25 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49b7f0 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4c700, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x49b7f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x49b804, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | return | 0x49b7f8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x49b7f8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x49b800 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x49b800 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x49b80c | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49b80c | 20 |
| expr_41 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49b80c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000015, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x49b80c | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005d, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49b810 | 23 |
| expr_47 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | return | 0x49b818 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x49b818 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x107, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49b7d0 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x49b7d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x49b7d4 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x49b7d4 | (unique, 0x1000004d, 8) = ptradd((unique, 0x10000025, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000025, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 4 | 0x49b7d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x10, 8) | inferred |
| 5 | 0x49b7d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x49b7dc | if ((register, 0x108, 1)) goto (ram, 0x49b7fc, 1) |  | (ram, 0x49b7fc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x49b7e0 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x49b7e0 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x49b7ec | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 10 | 0x49b7ec | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 11 | 0x49b7ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000000d, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000d, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 12 | 0x49b7ec | (unique, 0x1000006d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x49b7f0 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4c700, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4c700, 2) | inferred |
| 14 | 0x49b7f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x49b804, 1) |  | (ram, 0x49b804, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x49b7f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x49b7f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x49b800 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x49b800 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x49b80c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x49b80c | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 21 | 0x49b80c | (unique, 0x1000005d, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000015, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 22 | 0x49b80c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005d, 8), (const, 0x2, 8) | inferred |
| 23 | 0x49b810 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 24 | 0x49b818 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x49b818 | (register, 0x4000, 1) = copy((register, 0x107, 1)) | (register, 0x4000, 1) | (register, 0x107, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49b7c4\n0x49b7dc"]
    BB1["Block 1\n0x49b7fc\n0x49b800"]
    BB2["Block 2\n0x49b7e0\n0x49b7f0"]
    BB3["Block 3\n0x49b804\n0x49b818"]
    BB4["Block 4\n0x49b7f4\n0x49b7f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b7c4 | 0x49b7dc | 0 | 2 |
| 1 | 0x49b7fc | 0x49b800 | 1 | 0 |
| 2 | 0x49b7e0 | 0x49b7f0 | 1 | 2 |
| 3 | 0x49b804 | 0x49b818 | 1 | 0 |
| 4 | 0x49b7f4 | 0x49b7f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49b7c4\n0x49b7df"]
    BB1["Block 1\n0x49b7e0\n0x49b7f3"]
    BB2["Block 2\n0x49b7f4\n0x49b7fb"]
    BB3["Block 3\n0x49b7fc\n0x49b803"]
    BB4["Block 4\n0x49b804\n0x49b81b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49b7c4 | 0x49b7df | 7 |
| 1 | 0x49b7e0 | 0x49b7f3 | 5 |
| 2 | 0x49b7f4 | 0x49b7fb | 2 |
| 3 | 0x49b7fc | 0x49b803 | 2 |
| 4 | 0x49b804 | 0x49b81b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WeAreTryingToPhaseVehicleOut["WeAreTryingToPhaseVehicleOut"]
    WeAreTryingToPhaseVehicleOut_caller["WeAreTryingToPhaseVehicleOut"]
    WeAreTryingToPhaseVehicleOut_caller --> WeAreTryingToPhaseVehicleOut
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeAreTryingToPhaseVehicleOut` | `CStreaming` | `0x3256f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c28` | — | — | DATA | No | Yes |
| `0x3256fc` | CStreaming::WeAreTryingToPhaseVehicleOut | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870cd8` | — | — | INDIRECTION | No | Yes |
| `0x8b0bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::WeAreTryingToPhaseVehicleOut | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

