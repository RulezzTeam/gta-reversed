# Function: `SetNewRecordStat`

> **Qualified Name:** `CStats::SetNewRecordStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb4f0` |
| **Signature** | `void SetNewRecordStat(UInt16 index, float NewLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5fb4f0` .. `0x5fb547` |

## Function Metadata

**Comment:**

Stats.cpp:398
DWARF DIE: a9824b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb4f0
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void SetNewRecordStat(UInt16 index, float NewLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckForStatsMessage @ 0x5fa85c | CStats
 * TYPE: RwReal * | RwReal
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:398
   DWARF DIE: a9824b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStats::SetNewRecordStat(UInt16 index,float NewLevel)

{
  RwReal *pRVar1;
  
                    /* Begin: inline float GetStatValue(UInt16 index) */
  if (index < 0x52) {
                    /* Begin: inline void SetStatValue(UInt16 index, float NewValue) */
                    /* Begin: inline float Max(float v1, float v2) */
    StatTypesFloat[index] = StatTypesFloat[index];
    CheckForStatsMessage(false);
    return;
  }
  pRVar1 = &CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z + index;
  *pRVar1 = (RwReal)(int)(float)(int)*pRVar1;
  CheckForStatsMessage(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb4f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5fb4f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5fb4f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5fb4f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 4 | `0x5fb4f8` | **CBRANCH** | `` | `(ram, 0x5fb51c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5fb50c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 6 | `0x5fb50c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5fb50c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5fb514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 9 | `0x5fb514` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5fb514` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000003a, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5fb518` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x5fb518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x5fb52c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5fb52c` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000022, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5fb52c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5fb52c` | **PTRADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000006a, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5fb52c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5fb52c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5fb52c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a2, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5fb530` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 21 | `0x5fb534` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000ba, 4)` | P-code operation |
| 22 | `0x5fb534` | **CAST** | `(unique, 0x100000ba, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 23 | `0x5fb53c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 24 | `0x5fb540` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000be, 4)` | Store value to memory address |
| 25 | `0x5fb540` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 26 | `0x5fb544` | **CALL** | `` | `(ram, 0x5fa85c, 8), (const, 0x0, 1)` | Direct function call |
| 27 | `0x5fb544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4040, 8) | ? | — | 60 | 185 | 125 |
| NewLevel | (register, 0x5000, 4) | ? | — | — | — | — |
| index | (register, 0x4000, 2) | ? | — | 13 | 188 | 175 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLevel | float | 1 |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb4f0 | — |
| block_1 | BlockNode | B1 | 0x5fb51c | — |
| block_2 | BlockNode | B2 | 0x5fb4fc | — |
| stmt_0 | StmtNode | assignment | 0x5fb4f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb4f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb4f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb4f8 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x52, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5fb4f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5fb51c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5fb50c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fb50c | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fb50c | 7 |
| expr_15 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000032, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_16 | StmtNode | store | 0x5fb514 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fb514 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fb514 | 10 |
| expr_21 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000003a, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_22 | StmtNode | call | 0x5fb518 | 11 |
| expr_23 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5fb518 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb52c | 13 |
| expr_27 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fb52c | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000022, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb52c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x180, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb52c | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000006a, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x5fb52c | 17 |
| expr_35 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb52c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fb52c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a2, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_40 | StmtNode | load | 0x5fb530 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fb534 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ba, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fb534 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ba, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb53c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | store | 0x5fb540 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000be, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb540 | 25 |
| expr_51 | ExprNode | (unique, 0x100000be, 4) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | call | 0x5fb544 | 26 |
| expr_53 | ExprNode | None (ram, 0x5fa85c, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5fb544 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb4f0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x5fb4f0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x5fb4f0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x5fb4f8 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x52, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x52, 2) | inferred |
| 4 | 0x5fb4f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5fb51c, 1) |  | (ram, 0x5fb51c, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x5fb50c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 6 | 0x5fb50c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 7 | 0x5fb50c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000032, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x5fb514 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 9 | 0x5fb514 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 10 | 0x5fb514 | (unique, 0x284300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000003a, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5fb518 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 12 | 0x5fb518 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x5fb52c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 14 | 0x5fb52c | (unique, 0x10000062, 8) = ptradd((unique, 0x10000022, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000022, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 15 | 0x5fb52c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x180, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x180, 8) | inferred |
| 16 | 0x5fb52c | (unique, 0x10000082, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000006a, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 17 | 0x5fb52c | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5fb52c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5fb52c | (register, 0x4040, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100000a2, 8), (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5fb530 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 21 | 0x5fb534 | (register, 0x5020, 4) = int2float((unique, 0x100000ba, 4)) | (register, 0x5020, 4) | (unique, 0x100000ba, 4) | inferred |
| 22 | 0x5fb534 | (unique, 0x100000ba, 4) = cast((register, 0x5020, 4)) | (unique, 0x100000ba, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x5fb53c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 24 | 0x5fb540 | *((register, 0x4040, 8)) = (unique, 0x100000be, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x100000be, 4) | exact |
| 25 | 0x5fb540 | (unique, 0x100000be, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000be, 4) | (register, 0x4048, 4) | inferred |
| 26 | 0x5fb544 | (ram, 0x5fa85c, 8)((const, 0x0, 1)) |  | (ram, 0x5fa85c, 8), (const, 0x0, 1) | inferred |
| 27 | 0x5fb544 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb4f0\n0x5fb4f8"]
    BB1["Block 1\n0x5fb51c\n0x5fb544"]
    BB2["Block 2\n0x5fb4fc\n0x5fb518"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb4f0 | 0x5fb4f8 | 0 | 2 |
| 1 | 0x5fb51c | 0x5fb544 | 1 | 0 |
| 2 | 0x5fb4fc | 0x5fb518 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb4f0\n0x5fb4fb"]
    BB1["Block 1\n0x5fb4fc\n0x5fb51b"]
    BB2["Block 2\n0x5fb51c\n0x5fb547"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb4f0 | 0x5fb4fb | 3 |
| 1 | 0x5fb4fc | 0x5fb51b | 8 |
| 2 | 0x5fb51c | 0x5fb547 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLevel | float |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5fa85c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNewRecordStat["SetNewRecordStat"]
    SetNewRecordStat_caller["SetNewRecordStat"]
    SetNewRecordStat_caller --> SetNewRecordStat
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    SetNewRecordStat -->|"call"| CheckForStatsMessage_callee
    CheckForStatsMessage_callee["CheckForStatsMessage"]
    SetNewRecordStat -->|"call"| CheckForStatsMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNewRecordStat` | `CStats` | `0x320d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb518` | No | No |  |
| `CheckForStatsMessage` | `CStats` | `0x5fa85c` | `0x5fb544` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941740` | — | — | DATA | No | Yes |
| `0x320d2c` | CStats::SetNewRecordStat | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879650` | — | — | INDIRECTION | No | Yes |
| `0x8d3c10` | — | — | DATA | No | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

