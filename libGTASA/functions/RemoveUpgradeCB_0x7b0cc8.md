# Function: `RemoveUpgradeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0cc8` |
| **Signature** | `RpAtomic * RemoveUpgradeCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7b0cc8` .. `0x7b0d53` |

## Function Metadata

**Comment:**

Vehicle.cpp:7951
DWARF DIE: 11ccfd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0cc8
 * Signature: RpAtomic * RemoveUpgradeCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: GetModelInfo @ 0x3261f0 | CVisibilityPlugins
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* Vehicle.cpp:7951
   DWARF DIE: 11ccfd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RemoveUpgradeCB(RpAtomic *pAtomic,void *data)

{
  uint uVar1;
  CBaseModelInfo *pCVar2;
  RwFrame *frame;
  
  uVar1 = CVisibilityPlugins::GetAtomicId(pAtomic);
  if ((uVar1 >> 0xb & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???]
                       Unresolved local var: int32 upgrade@[???] */
    pCVar2 = CVisibilityPlugins::GetModelInfo(pAtomic);
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
    if (((pCVar2->m_flags >> 8 & 1) == 0) &&
       ((void *)((ulong)(pCVar2->m_flags >> 10) & 0x1f) == data)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
      pCVar2 = CVisibilityPlugins::GetModelInfo(pAtomic);
      frame = (pAtomic->object).object.parent;
      RpClumpRemoveAtomic(pAtomic->clump,pAtomic);
      RpAtomicDestroy(pAtomic);
      RwFrameDestroy(frame);
      if (pCVar2 != (CBaseModelInfo *)0x0) {
        CBaseModelInfo::RemoveRef(pCVar2);
      }
    }
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7b0ce4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7b0ce4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x7b0ce4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7b0ce4` | **CBRANCH** | `` | `(ram, 0x7b0d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7b0cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261f0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7b0cf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7b0cf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b0cf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000053, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x7b0cf4` | **CBRANCH** | `` | `(ram, 0x7b0d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b0cf4` | **INT_RIGHT** | `(unique, 0x10000051, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7b0cf4` | **INT_AND** | `(unique, 0x10000053, 2)` | `(unique, 0x10000051, 2), (const, 0x1, 2)` | Bitwise AND |
| 12 | `0x7b0cf8` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x1000003f, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7b0cf8` | **INT_AND** | `(unique, 0x10000091, 8)` | `(unique, 0x82400, 8), (const, 0x1f, 8)` | Bitwise AND |
| 14 | `0x7b0cf8` | **INT_RIGHT** | `(unique, 0x1000003f, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 15 | `0x7b0cf8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 16 | `0x7b0cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 17 | `0x7b0d00` | **CBRANCH** | `` | `(ram, 0x7b0d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7b0d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261f0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x7b0d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7b0d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b0d10` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7b0d10` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b0d10` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b0d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b0d20` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x7b0d28` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x7b0d30` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a8, 8)` | Direct function call |
| 28 | `0x7b0d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x7b0d34` | **CBRANCH** | `` | `(ram, 0x7b0d40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b0d3c` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x7b0d40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x7b0d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 25 | 26 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 33 | 292 | 259 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 82 | 20 |
| frame | (register, 0x40a8, 8) | ? | — | 66 | 77 | 11 |
| data | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 25 | 294 | 269 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CBaseModelInfo * | (register, 0x4000, 8) |
| pCVar2 | CBaseModelInfo * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0cc8 | — |
| block_1 | BlockNode | B1 | 0x7b0ce8 | — |
| block_2 | BlockNode | B2 | 0x7b0cf8 | — |
| block_3 | BlockNode | B3 | 0x7b0d04 | — |
| block_4 | BlockNode | B4 | 0x7b0d38 | — |
| block_5 | BlockNode | B5 | 0x7b0d40 | — |
| stmt_0 | StmtNode | call | 0x7b0ce0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0ce4 | 1 |
| expr_3 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0ce4 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0ce4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7b0ce4 | 4 |
| expr_9 | ExprNode | None (ram, 0x7b0d40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7b0cec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3261f0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7b0cf0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0cf0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0cf4 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000053, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7b0cf4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b0d40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0cf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0cf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000053, 2) (unique, 0x10000051, 2), (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0cf8 | 12 |
| expr_25 | ExprNode | (unique, 0x82400, 8) (unique, 0x1000003f, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0cf8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000091, 8) (unique, 0x82400, 8), (const, 0x1f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b0cf8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0cf8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000091, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b0cfc | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7b0d00 | 17 |
| expr_35 | ExprNode | None (ram, 0x7b0d40, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x7b0d08 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x3261f0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7b0d0c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0d0c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7b0d10 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b0d10 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b0d10 | 23 |
| expr_47 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b0d10 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7b0d20 | 25 |
| expr_51 | ExprNode | None (ram, 0x329c40, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | call | 0x7b0d28 | 26 |
| expr_53 | ExprNode | None (ram, 0x319600, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7b0d30 | 27 |
| expr_55 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b0d34 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7b0d34 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b0d40, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x7b0d3c | 30 |
| expr_61 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b0d40 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7b0d50 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0ce0 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7b0ce4 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 2 | 0x7b0ce4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 3 | 0x7b0ce4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7b0ce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0d40, 1) |  | (ram, 0x7b0d40, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7b0cec | (register, 0x4000, 8) = (ram, 0x3261f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3261f0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7b0cf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7b0cf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x7b0cf4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000053, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000053, 2), (const, 0x0, 2) | inferred |
| 9 | 0x7b0cf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0d40, 1) |  | (ram, 0x7b0d40, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x7b0cf4 | (unique, 0x10000051, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000051, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 11 | 0x7b0cf4 | (unique, 0x10000053, 2) = int_and((unique, 0x10000051, 2), (const, 0x1, 2)) | (unique, 0x10000053, 2) | (unique, 0x10000051, 2), (const, 0x1, 2) | inferred |
| 12 | 0x7b0cf8 | (unique, 0x82400, 8) = int_zext((unique, 0x1000003f, 2)) | (unique, 0x82400, 8) | (unique, 0x1000003f, 2) | inferred |
| 13 | 0x7b0cf8 | (unique, 0x10000091, 8) = int_and((unique, 0x82400, 8), (const, 0x1f, 8)) | (unique, 0x10000091, 8) | (unique, 0x82400, 8), (const, 0x1f, 8) | inferred |
| 14 | 0x7b0cf8 | (unique, 0x1000003f, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x1000003f, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 15 | 0x7b0cf8 | (register, 0x4040, 8) = cast((unique, 0x10000091, 8)) | (register, 0x4040, 8) | (unique, 0x10000091, 8) | inferred |
| 16 | 0x7b0cfc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x7b0d00 | if ((register, 0x108, 1)) goto (ram, 0x7b0d40, 1) |  | (ram, 0x7b0d40, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7b0d08 | (register, 0x4000, 8) = (ram, 0x3261f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3261f0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x7b0d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7b0d0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 21 | 0x7b0d10 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7b0d10 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b0d10 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7b0d10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7b0d20 | (ram, 0x329c40, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x329c40, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x7b0d28 | (ram, 0x319600, 8)((register, 0x4000, 8)) |  | (ram, 0x319600, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x7b0d30 | (ram, 0x31ade0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a8, 8) | inferred |
| 28 | 0x7b0d34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7b0d34 | if ((unique, 0x31600, 1)) goto (ram, 0x7b0d40, 1) |  | (ram, 0x7b0d40, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7b0d3c | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x7b0d40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x7b0d50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0cc8\n0x7b0ce4"]
    BB1["Block 1\n0x7b0ce8\n0x7b0cf4"]
    BB2["Block 2\n0x7b0cf8\n0x7b0d00"]
    BB3["Block 3\n0x7b0d04\n0x7b0d34"]
    BB4["Block 4\n0x7b0d38\n0x7b0d3c"]
    BB5["Block 5\n0x7b0d40\n0x7b0d50"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0cc8 | 0x7b0ce4 | 0 | 2 |
| 1 | 0x7b0ce8 | 0x7b0cf4 | 1 | 2 |
| 2 | 0x7b0cf8 | 0x7b0d00 | 1 | 2 |
| 3 | 0x7b0d04 | 0x7b0d34 | 1 | 2 |
| 4 | 0x7b0d38 | 0x7b0d3c | 1 | 1 |
| 5 | 0x7b0d40 | 0x7b0d50 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0cc8\n0x7b0ce7"]
    BB1["Block 1\n0x7b0ce8\n0x7b0cf7"]
    BB2["Block 2\n0x7b0cf8\n0x7b0d03"]
    BB3["Block 3\n0x7b0d04\n0x7b0d37"]
    BB4["Block 4\n0x7b0d38\n0x7b0d3f"]
    BB5["Block 5\n0x7b0d40\n0x7b0d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0cc8 | 0x7b0ce7 | 8 |
| 1 | 0x7b0ce8 | 0x7b0cf7 | 4 |
| 2 | 0x7b0cf8 | 0x7b0d03 | 3 |
| 3 | 0x7b0d04 | 0x7b0d37 | 13 |
| 4 | 0x7b0d38 | 0x7b0d3f | 2 |
| 5 | 0x7b0d40 | 0x7b0d53 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x3261f0, 8) |
| call_arg | callee: (ram, 0x3261f0, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveUpgradeCB["RemoveUpgradeCB"]
    GetAtomicId_callee["GetAtomicId"]
    RemoveUpgradeCB -->|"call"| GetAtomicId_callee
    GetModelInfo_callee["GetModelInfo"]
    RemoveUpgradeCB -->|"call"| GetModelInfo_callee
    GetModelInfo_callee["GetModelInfo"]
    RemoveUpgradeCB -->|"call"| GetModelInfo_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    RemoveUpgradeCB -->|"call"| RpClumpRemoveAtomic_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RemoveUpgradeCB -->|"call"| RpAtomicDestroy_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    RemoveUpgradeCB -->|"call"| RwFrameDestroy_callee
    RemoveRef_callee["RemoveRef"]
    RemoveUpgradeCB -->|"call"| RemoveRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x7b0ce0` | No | Yes | GetAtomicId |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` | `0x7b0cec` | No | Yes | GetModelInfo |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` | `0x7b0d08` | No | Yes | GetModelInfo |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x7b0d20` | No | Yes | RpClumpRemoveAtomic |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7b0d28` | No | Yes | RpAtomicDestroy |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7b0d30` | No | Yes | RwFrameDestroy |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x7b0d3c` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950c68` | — | — | DATA | No | Yes |
| `0x885ae8` | — | — | INDIRECTION | No | Yes |
| `0x907550` | — | — | DATA | No | Yes |
| `0x7b0cc0` | CVehicle::RemoveUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0604` | CVehicle::AddUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0780` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b094c` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RemoveUpgradeCB | — | WRITE | Yes | Yes |
