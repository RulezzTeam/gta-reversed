# Function: `LoadAllBoundingBoxes`

> **Qualified Name:** `CColStore::LoadAllBoundingBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6480` |
| **Signature** | `void LoadAllBoundingBoxes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4a6480` .. `0x4a6503` |

## Function Metadata

**Comment:**

ColStore.cpp:590
DWARF DIE: 4bd380
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6480
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void LoadAllBoundingBoxes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: isCacheLoading @ 0x31ed00 | CColAccel
 * CALLEE: cacheLoadCol @ 0x32a670 | CColAccel
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* ColStore.cpp:590
   DWARF DIE: 4bd380
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::LoadAllBoundingBoxes(void)

{
  int index;
  bool bVar1;
  long lVar2;
  
  bVar1 = CColAccel::isCacheLoading();
  if (bVar1) {
    CColAccel::cacheLoadCol();
    return;
  }
  lVar2 = 1;
  do {
                    /* Begin: inline void LoadAllCollision(void)
                       Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if (-1 < (char)ms_pColPool->m_aFlags[lVar2]) {
                    /* Begin: inline void RequestCollisionModels(int32 index, int32 flags) */
      index = (int)lVar2 + 25000;
      CStreaming::RequestModel(index,0x10);
      CStreaming::LoadAllRequestedModels(true);
                    /* Begin: inline void RemoveCollisionModels(int32 index) */
      CStreaming::RemoveModel(index);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ed00, 8)` | Direct function call |
| 1 | `0x4a6490` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4a6494` | **CBRANCH** | `` | `(ram, 0x4a64a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4a64a4` | **CALL** | `` | `(ram, 0x32a670, 8)` | Direct function call |
| 4 | `0x4a64a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x4a64a4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a64a4` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 7 | `0x4a64b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 8 | `0x4a64b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4a64b8` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a64bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4a64bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a64c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4a64c0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4a64c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000043, 1)` | Signed integer less-than (<) |
| 15 | `0x4a64c4` | **CBRANCH** | `` | `(ram, 0x4a64e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4a64c4` | **CAST** | `(unique, 0x10000043, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x4a64c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (const, 0x61a8, 4)` | Integer addition |
| 18 | `0x4a64c8` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4a64d4` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4)` | Direct function call |
| 20 | `0x4a64d4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4a64dc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 22 | `0x4a64dc` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4a64e4` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 24 | `0x4a64e4` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4a64e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x4a64e8` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4a64ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4a64f0` | **CBRANCH** | `` | `(ram, 0x4a64b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4a6500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x4a6500` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (unique, 0x23d00, 4) | ? | — | 76 | 89 | 13 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 93 | 260 | 167 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 65 | 260 | 195 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 56 | 260 | 204 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x4a64b8 | PTRADD@0x4a64c0, SUBPIECE@0x4a64c8, INT_ADD@0x4a64e8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6480 | — |
| block_1 | BlockNode | B1 | 0x4a64a8 | — |
| block_2 | BlockNode | B2 | 0x4a64b8 | — |
| block_3 | BlockNode | B3 | 0x4a64c8 | — |
| block_4 | BlockNode | B4 | 0x4a64e8 | — |
| block_5 | BlockNode | B5 | 0x4a64f4 | — |
| block_6 | BlockNode | B6 | 0x4a6498 | — |
| stmt_0 | StmtNode | call | 0x4a6490 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31ed00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6490 | 1 |
| expr_3 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4a6494 | 2 |
| expr_5 | ExprNode | None (ram, 0x4a64a8, 1), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4a64a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32a670, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4a64a4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a64a4 | 5 |
| expr_11 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a64a4 | 6 |
| expr_13 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a64b0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a64b8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a64b8 | 9 |
| expr_19 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a64bc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a64bc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a64c0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x4a64c0 | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a64c4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000043, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4a64c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4a64e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a64c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a64c8 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (const, 0x61a8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a64c8 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4a64d4 | 19 |
| expr_39 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a64d4 | 20 |
| expr_41 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4a64dc | 21 |
| expr_43 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a64dc | 22 |
| expr_45 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4a64e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a64e4 | 24 |
| expr_49 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a64e8 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a64e8 | 26 |
| expr_53 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a64ec | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4a64f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4a64b8, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4a6500 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a6500 | 30 |
| expr_61 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6490 | (register, 0x4000, 1) = (ram, 0x31ed00, 8)() | (register, 0x4000, 1) | (ram, 0x31ed00, 8) | inferred |
| 1 | 0x4a6490 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x1a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x4a6494 | if ((register, 0x4000, 1)) goto (ram, 0x4a64a8, 1) |  | (ram, 0x4a64a8, 1), (register, 0x4000, 1) | inferred |
| 3 | 0x4a64a4 | (ram, 0x32a670, 8)() |  | (ram, 0x32a670, 8) | inferred |
| 4 | 0x4a64a4 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x4a64a4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x33, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x33, 4) | inferred |
| 6 | 0x4a64a4 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 7 | 0x4a64b0 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 8 | 0x4a64b8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x4a64b8 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 10 | 0x4a64bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4a64bc | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4a64c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4a64c0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4a64c4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000043, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000043, 1) | inferred |
| 15 | 0x4a64c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a64e8, 1) |  | (ram, 0x4a64e8, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4a64c4 | (unique, 0x10000043, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000043, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x4a64c8 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (const, 0x61a8, 4) | exact |
| 18 | 0x4a64c8 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4a64d4 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x10, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 20 | 0x4a64d4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x53, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x53, 4) | inferred |
| 21 | 0x4a64dc | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 22 | 0x4a64dc | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x56, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x56, 4) | inferred |
| 23 | 0x4a64e4 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 24 | 0x4a64e4 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x59, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x59, 4) | inferred |
| 25 | 0x4a64e8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 26 | 0x4a64e8 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 27 | 0x4a64ec | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 28 | 0x4a64f0 | if ((register, 0x108, 1)) goto (ram, 0x4a64b8, 1) |  | (ram, 0x4a64b8, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4a6500 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x4a6500 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6480\n0x4a6494"]
    BB1["Block 1\n0x4a64a8\n0x4a64b4"]
    BB2["Block 2\n0x4a64b8\n0x4a64c4"]
    BB3["Block 3\n0x4a64c8\n0x4a64e4"]
    BB4["Block 4\n0x4a64e8\n0x4a64f0"]
    BB5["Block 5\n0x4a64f4\n0x4a6500"]
    BB6["Block 6\n0x4a6498\n0x4a64a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6480 | 0x4a6494 | 0 | 2 |
| 1 | 0x4a64a8 | 0x4a64b4 | 1 | 1 |
| 2 | 0x4a64b8 | 0x4a64c4 | 2 | 2 |
| 3 | 0x4a64c8 | 0x4a64e4 | 1 | 1 |
| 4 | 0x4a64e8 | 0x4a64f0 | 2 | 2 |
| 5 | 0x4a64f4 | 0x4a6500 | 1 | 0 |
| 6 | 0x4a6498 | 0x4a64a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6480\n0x4a6497"]
    BB1["Block 1\n0x4a6498\n0x4a64a7"]
    BB2["Block 2\n0x4a64a8\n0x4a64b7"]
    BB3["Block 3\n0x4a64b8\n0x4a64c7"]
    BB4["Block 4\n0x4a64c8\n0x4a64e7"]
    BB5["Block 5\n0x4a64e8\n0x4a64f3"]
    BB6["Block 6\n0x4a64f4\n0x4a6503"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6480 | 0x4a6497 | 6 |
| 1 | 0x4a6498 | 0x4a64a7 | 4 |
| 2 | 0x4a64a8 | 0x4a64b7 | 4 |
| 3 | 0x4a64b8 | 0x4a64c7 | 4 |
| 4 | 0x4a64c8 | 0x4a64e7 | 8 |
| 5 | 0x4a64e8 | 0x4a64f3 | 3 |
| 6 | 0x4a64f4 | 0x4a6503 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ed00, 8) |
| call_arg | callee: (ram, 0x32a670, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllBoundingBoxes["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes_caller["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes_caller --> LoadAllBoundingBoxes
    isCacheLoading_callee["isCacheLoading"]
    LoadAllBoundingBoxes -->|"call"| isCacheLoading_callee
    cacheLoadCol_callee["cacheLoadCol"]
    LoadAllBoundingBoxes -->|"call"| cacheLoadCol_callee
    RequestModel_callee["RequestModel"]
    LoadAllBoundingBoxes -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadAllBoundingBoxes -->|"call"| LoadAllRequestedModels_callee
    RemoveModel_callee["RemoveModel"]
    LoadAllBoundingBoxes -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAllBoundingBoxes` | `CColStore` | `0x31bb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `isCacheLoading` | `CColAccel` | `0x31ed00` | `0x4a6490` | No | Yes | isCacheLoading |
| `cacheLoadCol` | `CColAccel` | `0x32a670` | `0x4a64a4` | No | Yes | cacheLoadCol |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4a64d4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4a64dc` | No | Yes | LoadAllRequestedModels |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4a64e4` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee50` | — | — | DATA | No | Yes |
| `0x31bb4c` | CColStore::LoadAllBoundingBoxes | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871120` | — | — | INDIRECTION | No | Yes |
| `0x8b1d58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColStore::LoadAllBoundingBoxes | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

