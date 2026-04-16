# Function: `Initialise`

> **Qualified Name:** `CCustomRoadsignMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c908c` |
| **Signature** | `bool8 Initialise(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7c908c` .. `0x7c910f` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:181
DWARF DIE: 121dc6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c908c
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: bool8 Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* CustomRoadsignMgr.cpp:181
   DWARF DIE: 121dc6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CCustomRoadsignMgr::Initialise(void)

{
  int32 index;
  
                    /* Unresolved local var: int32 particleTxdId@[???]
                       Unresolved local var: RwRaster * pCharsetRaster@[???]
                       Unresolved local var: int32 depth@[???]
                       Unresolved local var: int32 width@[???]
                       Unresolved local var: int32 height@[???]
                       Unresolved local var: int32 format@[???]
                       Unresolved local var: int32 colorFormat@[???] */
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexture * texture@[???] */
  pCharsetTex = RwTextureRead((RwChar *)"roadsignfont",(RwChar *)0x0);
  *(undefined2 *)&pCharsetTex->filterAddressing = 0x3301;
  CTxdStore::PopCurrentTxd();
  pLockedCharsetRaster = RwRasterLock(pCharsetTex->raster,'\0',2);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c90a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000036, 8)` | Direct function call |
| 1 | `0x7c90a0` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c90a0` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c90a0` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 4 | `0x7c90a8` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 5 | `0x7c90a8` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c90a8` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c90b4` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 8 | `0x7c90b4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c90b4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c90c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000056, 8), (const, 0x0, 8)` | Direct function call |
| 11 | `0x7c90c4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c90c4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c90c4` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x86411c, 8)` | Direct copy/assignment of a value |
| 14 | `0x7c90c4` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 15 | `0x7c90d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x3301, 2)` | Store value to memory address |
| 16 | `0x7c90d4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c90d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c90d4` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x7c90dc` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 20 | `0x7c90dc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c90dc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(register, 0x4000, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c90ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 23 | `0x7c90ec` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c90f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 25 | `0x7c90f0` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c90f0` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c9104` | **COPY** | `(ram, 0xdc7ee8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x7c910c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x7c910c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x7c910c` | **COPY** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8)` | Direct copy/assignment of a value |
| 31 | `0x7c910c` | **COPY** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 25 | 32 | 7 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c908c | — |
| stmt_0 | StmtNode | call | 0x7c90a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c90a0 | 1 |
| expr_3 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c90a0 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c90a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (const, 0x845969, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7c90a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c90a8 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c90a8 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7c90b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c90b4 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c90b4 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7c90c4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000056, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x7c90c4 | 11 |
| expr_23 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c90c4 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c90c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 8) (const, 0x86411c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c90c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7c90d4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x3301, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c90d4 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c90d4 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c90d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7c90dc | 19 |
| expr_39 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c90dc | 20 |
| expr_41 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c90dc | 21 |
| expr_43 | ExprNode | (ram, 0xdc7ee0, 8) (register, 0x4000, 8), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7c90ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c90ec | 23 |
| expr_47 | ExprNode | (unique, 0x1000004e, 8) (ram, 0xdc7ee0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7c90f0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_50 | StmtNode | assignment | 0x7c90f0 | 25 |
| expr_51 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c90f0 | 26 |
| expr_53 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c9104 | 27 |
| expr_55 | ExprNode | (ram, 0xdc7ee8, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7c910c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c910c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c910c | 30 |
| expr_61 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c910c | 31 |
| expr_63 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c90a0 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000036, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000036, 8) | inferred |
| 1 | 0x7c90a0 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x19, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x19, 4) | inferred |
| 2 | 0x7c90a0 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x19, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x19, 4) | inferred |
| 3 | 0x7c90a0 | (unique, 0x10000036, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000036, 8) | (const, 0x845969, 8) | inferred |
| 4 | 0x7c90a8 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 5 | 0x7c90a8 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1c, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x7c90a8 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1c, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x7c90b4 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 8 | 0x7c90b4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x20, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x20, 4) | inferred |
| 9 | 0x7c90b4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x20, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x20, 4) | inferred |
| 10 | 0x7c90c4 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000056, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7c90c4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x2b, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x7c90c4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x2b, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x7c90c4 | (unique, 0x1000003e, 8) = copy((const, 0x86411c, 8)) | (unique, 0x1000003e, 8) | (const, 0x86411c, 8) | inferred |
| 14 | 0x7c90c4 | (unique, 0x10000056, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000003e, 8) | inferred |
| 15 | 0x7c90d4 | *((unique, 0x1000005e, 8)) = (const, 0x3301, 2) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x3301, 2) | exact |
| 16 | 0x7c90d4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x32, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x32, 4) | inferred |
| 17 | 0x7c90d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 18 | 0x7c90d4 | (unique, 0x1000005e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000005e, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x7c90dc | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 20 | 0x7c90dc | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x36, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x36, 4) | inferred |
| 21 | 0x7c90dc | (ram, 0xdc7ee0, 8) = indirect((register, 0x4000, 8), (const, 0x36, 4)) | (ram, 0xdc7ee0, 8) | (register, 0x4000, 8), (const, 0x36, 4) | inferred |
| 22 | 0x7c90ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 23 | 0x7c90ec | (unique, 0x1000004e, 8) = ptrsub((ram, 0xdc7ee0, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (ram, 0xdc7ee0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7c90f0 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 25 | 0x7c90f0 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x3f, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x3f, 4) | inferred |
| 26 | 0x7c90f0 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x3f, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x3f, 4) | inferred |
| 27 | 0x7c9104 | (ram, 0xdc7ee8, 8) = copy((register, 0x4000, 8)) | (ram, 0xdc7ee8, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x7c910c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x7c910c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x7c910c | (ram, 0xdc7ee8, 8) = copy((ram, 0xdc7ee8, 8)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8) | inferred |
| 31 | 0x7c910c | (ram, 0xdc7ee0, 8) = copy((ram, 0xdc7ee0, 8)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c908c\n0x7c910c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c908c | 0x7c910c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c908c\n0x7c910f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c908c | 0x7c910f | 33 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    FindTxdSlot_callee["FindTxdSlot"]
    Initialise -->|"call"| FindTxdSlot_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Initialise -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Initialise -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Initialise -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Initialise -->|"call"| PopCurrentTxd_callee
    RwRasterLock_callee["RwRasterLock"]
    Initialise -->|"call"| RwRasterLock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CCustomRoadsignMgr` | `0x31df10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7c90a0` | No | Yes | FindTxdSlot |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7c90a8` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7c90b4` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c90c4` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7c90dc` | No | Yes | PopCurrentTxd |
| `RwRasterLock` | `—` | `0x3318d0` | `0x7c90f0` | No | Yes | RwRasterLock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940038` | — | — | DATA | No | Yes |
| `0x31df1c` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | COMPUTED_CALL | Yes | Yes |
| `0x886200` | — | — | INDIRECTION | No | Yes |
| `0x9096b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | WRITE | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

