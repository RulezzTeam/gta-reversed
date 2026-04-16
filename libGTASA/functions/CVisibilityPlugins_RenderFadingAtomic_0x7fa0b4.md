# Function: `RenderFadingAtomic`

> **Qualified Name:** `CVisibilityPlugins::RenderFadingAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa0b4` |
| **Signature** | `void RenderFadingAtomic(CBaseModelInfo * pModelInfo, RpAtomic * pAtomic, int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7fa0b4` .. `0x7fa133` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:933
DWARF DIE: 12edc20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa0b4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderFadingAtomic(CBaseModelInfo * pModelInfo, RpAtomic * pAtomic, int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* VisibilityPlugins.cpp:933
   DWARF DIE: 12edc20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderFadingAtomic
               (CBaseModelInfo *pModelInfo,RpAtomic *pAtomic,int32 alpha)

{
                    /* Begin: inline void SetupRenderFadingAtomic(CBaseModelInfo * pModelInfo, int32
                       alpha) */
  if (((byte)pModelInfo->m_flags >> 2 & 1) != 0) {
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  }
                    /* Begin: inline void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha) */
  emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)alpha / 255.0)));
  AtomicDefaultRenderCallBack(pAtomic);
  emu_DisableAlphaModulate();
                    /* Begin: inline void ResetRenderFadingAtomic(CBaseModelInfo * pModelInfo) */
  if (((byte)pModelInfo->m_flags >> 2 & 1) == 0) {
    return;
  }
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa0c8` | **LOAD** | `(unique, 0x1000004f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7fa0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fa0c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000004f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fa0d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7fa0d4` | **CBRANCH** | `` | `(ram, 0x7fa0e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7fa0d4` | **INT_RIGHT** | `(unique, 0x10000039, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7fa0d4` | **INT_AND** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000039, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x7fa0e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 8 | `0x7fa0ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 9 | `0x7fa0f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 10 | `0x7fa0f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000053, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7fa0f0` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 12 | `0x7fa0f4` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 13 | `0x7fa0f4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000057, 16)` | P-code operation |
| 14 | `0x7fa0f4` | **CAST** | `(unique, 0x10000057, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 15 | `0x7fa0fc` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x7fa100` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 17 | `0x7fa104` | **LOAD** | `(unique, 0x10000051, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7fa104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fa104` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000051, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7fa108` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x7fa108` | **CBRANCH** | `` | `(ram, 0x7fa11c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7fa108` | **INT_RIGHT** | `(unique, 0x1000003b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x7fa108` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x1000003b, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x7fa118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x7fa130` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 26 | `0x7fa130` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4008, 8) | ? | — | 58 | 58 | 0 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 296 | 297 | 1 |
| alpha | (register, 0x4010, 4) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pModelInfo | CBaseModelInfo * | 1 |
| alpha | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa0b4 | — |
| block_1 | BlockNode | B1 | 0x7fa0d8 | — |
| block_2 | BlockNode | B2 | 0x7fa0e4 | — |
| block_3 | BlockNode | B3 | 0x7fa11c | — |
| block_4 | BlockNode | B4 | 0x7fa10c | — |
| stmt_0 | StmtNode | load | 0x7fa0c8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004f, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fa0c8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa0c8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000004f, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa0d4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7fa0d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7fa0e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa0d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa0d4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x10000039, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7fa0e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fa0ec | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa0f0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa0f0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 16) (unique, 0x10000053, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fa0f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000053, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7fa0f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fa0f4 | 13 |
| expr_27 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000057, 16) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fa0f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 16) (register, 0x5000, 16) | — | — |
| stmt_30 | StmtNode | call | 0x7fa0fc | 15 |
| expr_31 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7fa100 | 16 |
| expr_33 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7fa104 | 17 |
| expr_35 | ExprNode | (unique, 0x10000051, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fa104 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa104 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000051, 2), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fa108 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7fa108 | 21 |
| expr_43 | ExprNode | None (ram, 0x7fa11c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fa108 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fa108 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x1000003b, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | return | 0x7fa118 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7fa130 | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7fa130 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa0c8 | (unique, 0x1000004f, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000004f, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7fa0c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x7fa0c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000004f, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000004f, 2), (const, 0x0, 4) | inferred |
| 3 | 0x7fa0d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7fa0d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa0e4, 1) |  | (ram, 0x7fa0e4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7fa0d4 | (unique, 0x10000039, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000039, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 6 | 0x7fa0d4 | (unique, 0x1000003a, 1) = int_and((unique, 0x10000039, 1), (const, 0x1, 1)) | (unique, 0x1000003a, 1) | (unique, 0x10000039, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7fa0e0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 8 | 0x7fa0ec | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 9 | 0x7fa0f0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 10 | 0x7fa0f0 | (register, 0x5000, 16) = int_zext((unique, 0x10000053, 4)) | (register, 0x5000, 16) | (unique, 0x10000053, 4) | inferred |
| 11 | 0x7fa0f0 | (unique, 0x10000053, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000053, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x7fa0f4 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 13 | 0x7fa0f4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000057, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000057, 16) | inferred |
| 14 | 0x7fa0f4 | (unique, 0x10000057, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000057, 16) | (register, 0x5000, 16) | inferred |
| 15 | 0x7fa0fc | (ram, 0x326ce0, 8)((register, 0x4008, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x7fa100 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 17 | 0x7fa104 | (unique, 0x10000051, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000051, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7fa104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x7fa104 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000051, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000051, 2), (const, 0x0, 4) | inferred |
| 20 | 0x7fa108 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 21 | 0x7fa108 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa11c, 1) |  | (ram, 0x7fa11c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x7fa108 | (unique, 0x1000003b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000003b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 23 | 0x7fa108 | (unique, 0x1000003c, 1) = int_and((unique, 0x1000003b, 1), (const, 0x1, 1)) | (unique, 0x1000003c, 1) | (unique, 0x1000003b, 1), (const, 0x1, 1) | inferred |
| 24 | 0x7fa118 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x7fa130 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 26 | 0x7fa130 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa0b4\n0x7fa0d4"]
    BB1["Block 1\n0x7fa0d8\n0x7fa0e0"]
    BB2["Block 2\n0x7fa0e4\n0x7fa108"]
    BB3["Block 3\n0x7fa11c\n0x7fa130"]
    BB4["Block 4\n0x7fa10c\n0x7fa118"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa0b4 | 0x7fa0d4 | 0 | 2 |
| 1 | 0x7fa0d8 | 0x7fa0e0 | 1 | 1 |
| 2 | 0x7fa0e4 | 0x7fa108 | 2 | 2 |
| 3 | 0x7fa11c | 0x7fa130 | 1 | 0 |
| 4 | 0x7fa10c | 0x7fa118 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa0b4\n0x7fa0d7"]
    BB1["Block 1\n0x7fa0d8\n0x7fa0e3"]
    BB2["Block 2\n0x7fa0e4\n0x7fa10b"]
    BB3["Block 3\n0x7fa10c\n0x7fa11b"]
    BB4["Block 4\n0x7fa11c\n0x7fa133"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa0b4 | 0x7fa0d7 | 9 |
| 1 | 0x7fa0d8 | 0x7fa0e3 | 3 |
| 2 | 0x7fa0e4 | 0x7fa10b | 10 |
| 3 | 0x7fa10c | 0x7fa11b | 4 |
| 4 | 0x7fa11c | 0x7fa133 | 6 |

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
| parameter | pAtomic | RpAtomic * |
| parameter | pModelInfo | CBaseModelInfo * |
| parameter | alpha | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFadingAtomic["RenderFadingAtomic"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingAtomic -->|"call"| RwRenderStateSet_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderFadingAtomic -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderFadingAtomic -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderFadingAtomic -->|"call"| emu_DisableAlphaModulate_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFadingAtomic -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fa0e0` | No | Yes | RwRenderStateSet |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7fa0f4` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa0fc` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7fa100` | No | Yes | emu_DisableAlphaModulate |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fa130` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877e8` | — | — | INDIRECTION | No | Yes |
| `0x90f360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CVisibilityPlugins::RenderFadingAtomic | CVisibilityPlugins | WRITE | Yes | Yes |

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

