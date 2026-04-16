# Function: `RenderFadingClump`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa180` |
| **Signature** | `void RenderFadingClump(CBaseModelInfo * pModelInfo, RpClump * pClump, int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x7fa180` .. `0x7fa1e7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:955
DWARF DIE: 12edcf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa180
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderFadingClump(CBaseModelInfo * pModelInfo, RpClump * pClump, int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* VisibilityPlugins.cpp:955
   DWARF DIE: 12edcf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderFadingClump(CBaseModelInfo *pModelInfo,RpClump *pClump,int32 alpha)

{
  int32 local_24;
  
                    /* Begin: inline void SetupRenderFadingAtomic(CBaseModelInfo * pModelInfo, int32
                       alpha) */
  local_24 = alpha;
  if (((byte)pModelInfo->m_flags >> 2 & 1) != 0) {
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  }
  RpClumpForAllAtomics(pClump,RenderAtomicWithAlphaCB,&local_24);
                    /* Begin: inline void ResetRenderFadingAtomic(CBaseModelInfo * pModelInfo) */
  if (((byte)pModelInfo->m_flags >> 2 & 1) != 0) {
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa198` | **LOAD** | `(unique, 0x10000049, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7fa198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fa198` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000049, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fa1a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7fa1a0` | **CBRANCH** | `` | `(ram, 0x7fa1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7fa1a0` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7fa1a0` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x7fa1a0` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 8 | `0x7fa1ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 9 | `0x7fa1ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000051, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7fa1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000051, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7fa1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fa1c0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x10000029, 8), (...` | Direct function call |
| 13 | `0x7fa1c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7fa1c0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x7fa134, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fa1c4` | **LOAD** | `(unique, 0x1000004b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7fa1c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fa1c4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000004b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7fa1c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x7fa1c8` | **CBRANCH** | `` | `(ram, 0x7fa1d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7fa1c8` | **INT_RIGHT** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7fa1c8` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x10000025, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x7fa1d4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 23 | `0x7fa1d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7fa1e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4010, 4) | ? | — | 193 | 193 | 0 |
| pClump | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |
| local_24 | (unique, 0x10000051, 4) | ? | — | 159 | 193 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 159 | 163 | 4 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 160 | 163 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 160 | 161 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 161 | 161 | 0 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 187 | 189 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |
| pModelInfo | CBaseModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x7fa1b0 | INDIRECT@0x7fa1c0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa180 | — |
| block_1 | BlockNode | B1 | 0x7fa1a4 | — |
| block_2 | BlockNode | B2 | 0x7fa1b0 | — |
| block_3 | BlockNode | B3 | 0x7fa1cc | — |
| block_4 | BlockNode | B4 | 0x7fa1d8 | — |
| stmt_0 | StmtNode | load | 0x7fa198 | 0 |
| expr_1 | ExprNode | (unique, 0x10000049, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fa198 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa198 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000049, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa1a0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7fa1a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7fa1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa1a0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa1a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa1a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000051, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7fa1ac | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa1ac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000051, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa1b0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000051, 4), (stack, 0xfffffffffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x7fa1b8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7fa1c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x10000029, 8), (uni... | — | — |
| stmt_26 | StmtNode | assignment | 0x7fa1c0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa1c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x7fa134, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7fa1c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa1c4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fa1c4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000004b, 2), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa1c8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7fa1c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x7fa1d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa1c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fa1c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000025, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x7fa1d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa1d4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | return | 0x7fa1e4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa198 | (unique, 0x10000049, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000049, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7fa198 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x7fa198 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000049, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000049, 2), (const, 0x0, 4) | inferred |
| 3 | 0x7fa1a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7fa1a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa1b0, 1) |  | (ram, 0x7fa1b0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7fa1a0 | (unique, 0x10000023, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 6 | 0x7fa1a0 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7fa1a0 | (unique, 0x10000051, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000051, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x7fa1ac | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 9 | 0x7fa1ac | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000051, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000051, 4), (const, 0x23, 4) | inferred |
| 10 | 0x7fa1b0 | (stack, 0xffffffffffffffdc, 4) = phi((unique, 0x10000051, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000051, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 11 | 0x7fa1b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 12 | 0x7fa1c0 | (ram, 0x31d940, 8)((register, 0x4008, 8), (unique, 0x10000029, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4008, 8), (unique, 0x10000029, 8),... | inferred |
| 13 | 0x7fa1c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x30, 4) | inferred |
| 14 | 0x7fa1c0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa134, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x7fa134, 8) | inferred |
| 15 | 0x7fa1c4 | (unique, 0x1000004b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7fa1c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x7fa1c4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000004b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000004b, 2), (const, 0x0, 4) | inferred |
| 18 | 0x7fa1c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000026, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 1), (const, 0x0, 1) | inferred |
| 19 | 0x7fa1c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa1d8, 1) |  | (ram, 0x7fa1d8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x7fa1c8 | (unique, 0x10000025, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 21 | 0x7fa1c8 | (unique, 0x10000026, 1) = int_and((unique, 0x10000025, 1), (const, 0x1, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000025, 1), (const, 0x1, 1) | inferred |
| 22 | 0x7fa1d4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 23 | 0x7fa1d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x7fa1e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa180\n0x7fa1a0"]
    BB1["Block 1\n0x7fa1a4\n0x7fa1ac"]
    BB2["Block 2\n0x7fa1b0\n0x7fa1c8"]
    BB3["Block 3\n0x7fa1cc\n0x7fa1d4"]
    BB4["Block 4\n0x7fa1d8\n0x7fa1e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa180 | 0x7fa1a0 | 0 | 2 |
| 1 | 0x7fa1a4 | 0x7fa1ac | 1 | 1 |
| 2 | 0x7fa1b0 | 0x7fa1c8 | 2 | 2 |
| 3 | 0x7fa1cc | 0x7fa1d4 | 1 | 1 |
| 4 | 0x7fa1d8 | 0x7fa1e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa180\n0x7fa1a3"]
    BB1["Block 1\n0x7fa1a4\n0x7fa1af"]
    BB2["Block 2\n0x7fa1b0\n0x7fa1cb"]
    BB3["Block 3\n0x7fa1cc\n0x7fa1d7"]
    BB4["Block 4\n0x7fa1d8\n0x7fa1e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa180 | 0x7fa1a3 | 9 |
| 1 | 0x7fa1a4 | 0x7fa1af | 3 |
| 2 | 0x7fa1b0 | 0x7fa1cb | 7 |
| 3 | 0x7fa1cc | 0x7fa1d7 | 3 |
| 4 | 0x7fa1d8 | 0x7fa1e7 | 4 |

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
| parameter | alpha | typedef int32 sdword |
| parameter | pClump | RpClump * |
| parameter | pModelInfo | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingClump["RenderFadingClump"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingClump -->|"call"| RwRenderStateSet_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    RenderFadingClump -->|"call"| RpClumpForAllAtomics_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingClump -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fa1ac` | No | Yes | RwRenderStateSet |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7fa1c0` | No | Yes | RpClumpForAllAtomics |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fa1d4` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877f8` | — | — | INDIRECTION | No | Yes |
| `0x90f3a0` | — | — | DATA | No | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

