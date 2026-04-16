# Function: `AddStandardTexture`

> **Qualified Name:** `CFont::AddStandardTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbd40` |
| **Signature** | `void AddStandardTexture(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x7cbd40` .. `0x7cbdeb` |

## Function Metadata

**Comment:**

font.cpp:372
DWARF DIE: 122f25d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cbd40
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void AddStandardTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x32e370 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* font.cpp:372
   DWARF DIE: 122f25d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::AddStandardTexture(void)

{
  int32 index;
  
  if ((Sprite[0].mpTexture != (RwTexture *)0x0) && (Sprite[1].mpTexture != (RwTexture *)0x0)) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 fontTxdId@[???] */
  index = CTxdStore::AddTxdSlot("fonts","txd",false);
  CTxdStore::LoadTxd(index,"MODELS/FONTS.TXD");
  CTxdStore::AddRef(index);
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  CSprite2d::SetTexture(Sprite,"font2","font2m");
  CSprite2d::SetTexture(Sprite + 1,"font1","font1m");
  CTxdStore::PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cbd58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdcc398, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7cbd58` | **CBRANCH** | `` | `(ram, 0x7cbd70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7cbd60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdcc3a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7cbd60` | **CBRANCH** | `` | `(ram, 0x7cbd70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7cbd6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x7cbd6c` | **COPY** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8)` | Direct copy/assignment of a value |
| 6 | `0x7cbd6c` | **COPY** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7cbd84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000052, 8), (unique, 0x1000004a, 8),...` | Direct function call |
| 8 | `0x7cbd84` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cbd84` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cbd84` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 11 | `0x7cbd84` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x8645d2, 8)` | Direct copy/assignment of a value |
| 12 | `0x7cbd94` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x1000005a, 8)` | Direct function call |
| 13 | `0x7cbd94` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7cbd94` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7cbd94` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x8645d8, 8)` | Direct copy/assignment of a value |
| 16 | `0x7cbd9c` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 17 | `0x7cbd9c` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cbd9c` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cbda0` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 20 | `0x7cbda0` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7cbda0` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cbdac` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 23 | `0x7cbdac` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cbdac` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cbdc4` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x10000082, 8), (unique, 0x10000062, 8),...` | Direct function call |
| 26 | `0x7cbdc4` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7cbdc4` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7cbdc4` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x8645e9, 8)` | Direct copy/assignment of a value |
| 29 | `0x7cbdc4` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x8645ef, 8)` | Direct copy/assignment of a value |
| 30 | `0x7cbdc4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7cbddc` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x10000092, 8), (unique, 0x10000072, 8),...` | Direct function call |
| 32 | `0x7cbddc` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7cbddc` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7cbddc` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x8645f6, 8)` | Direct copy/assignment of a value |
| 35 | `0x7cbddc` | **COPY** | `(unique, 0x1000007a, 8)` | `(const, 0x8645fc, 8)` | Direct copy/assignment of a value |
| 36 | `0x7cbddc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7cbddc` | **PTRADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7cbde8` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 39 | `0x7cbde8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x7cbde8` | **INDIRECT** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7cbde8` | **COPY** | `(ram, 0xdcc398, 8)` | `(ram, 0xdcc398, 8)` | Direct copy/assignment of a value |
| 42 | `0x7cbde8` | **INDIRECT** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7cbde8` | **COPY** | `(ram, 0xdcc3a0, 8)` | `(ram, 0xdcc3a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 64 | 84 | 20 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cbd40 | — |
| block_1 | BlockNode | B1 | 0x7cbd5c | — |
| block_2 | BlockNode | B2 | 0x7cbd70 | — |
| block_3 | BlockNode | B3 | 0x7cbd64 | — |
| stmt_0 | StmtNode | assignment | 0x7cbd58 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdcc398, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7cbd58 | 1 |
| expr_3 | ExprNode | None (ram, 0x7cbd70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cbd60 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0xdcc3a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7cbd60 | 3 |
| expr_7 | ExprNode | None (ram, 0x7cbd70, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | return | 0x7cbd6c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cbd6c | 5 |
| expr_11 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cbd6c | 6 |
| expr_13 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7cbd84 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x10000052, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7cbd84 | 8 |
| expr_17 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cbd84 | 9 |
| expr_19 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cbd84 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004a, 8) (const, 0x85451f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cbd84 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (const, 0x8645d2, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7cbd94 | 12 |
| expr_25 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cbd94 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cbd94 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cbd94 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (const, 0x8645d8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7cbd9c | 16 |
| expr_33 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cbd9c | 17 |
| expr_35 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cbd9c | 18 |
| expr_37 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7cbda0 | 19 |
| expr_39 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cbda0 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cbda0 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | call | 0x7cbdac | 22 |
| expr_45 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cbdac | 23 |
| expr_47 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cbdac | 24 |
| expr_49 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7cbdc4 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x10000082, 8), (unique, 0x10000062, 8), (u... | — | — |
| stmt_52 | StmtNode | assignment | 0x7cbdc4 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cbdc4 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cbdc4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (const, 0x8645e9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cbdc4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006a, 8) (const, 0x8645ef, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cbdc4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7cbddc | 31 |
| expr_63 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x10000092, 8), (unique, 0x10000072, 8), (u... | — | — |
| stmt_64 | StmtNode | assignment | 0x7cbddc | 32 |
| expr_65 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x80, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cbddc | 33 |
| expr_67 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cbddc | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (const, 0x8645f6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cbddc | 35 |
| expr_71 | ExprNode | (unique, 0x1000007a, 8) (const, 0x8645fc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cbddc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cbddc | 37 |
| expr_75 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_76 | StmtNode | call | 0x7cbde8 | 38 |
| expr_77 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_78 | StmtNode | return | 0x7cbde8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cbde8 | 40 |
| expr_81 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8), (const, 0x8e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cbde8 | 41 |
| expr_83 | ExprNode | (ram, 0xdcc398, 8) (ram, 0xdcc398, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cbde8 | 42 |
| expr_85 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8), (const, 0x8e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cbde8 | 43 |
| expr_87 | ExprNode | (ram, 0xdcc3a0, 8) (ram, 0xdcc3a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cbd58 | (unique, 0x31600, 1) = int_notequal((ram, 0xdcc398, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdcc398, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7cbd58 | if ((unique, 0x31600, 1)) goto (ram, 0x7cbd70, 1) |  | (ram, 0x7cbd70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7cbd60 | (unique, 0x31600, 1) = int_notequal((ram, 0xdcc3a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdcc3a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7cbd60 | if ((unique, 0x31600, 1)) goto (ram, 0x7cbd70, 1) |  | (ram, 0x7cbd70, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7cbd6c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x7cbd6c | (ram, 0xdcc398, 8) = copy((ram, 0xdcc398, 8)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8) | inferred |
| 6 | 0x7cbd6c | (ram, 0xdcc3a0, 8) = copy((ram, 0xdcc3a0, 8)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8) | inferred |
| 7 | 0x7cbd84 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000052, 8), (unique, 0x1000004a, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000052, 8), (unique, 0x1000004a, 8... | inferred |
| 8 | 0x7cbd84 | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x40, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x40, 4) | inferred |
| 9 | 0x7cbd84 | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x40, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x40, 4) | inferred |
| 10 | 0x7cbd84 | (unique, 0x1000004a, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000004a, 8) | (const, 0x85451f, 8) | inferred |
| 11 | 0x7cbd84 | (unique, 0x10000052, 8) = copy((const, 0x8645d2, 8)) | (unique, 0x10000052, 8) | (const, 0x8645d2, 8) | inferred |
| 12 | 0x7cbd94 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x1000005a, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x1000005a, 8) | inferred |
| 13 | 0x7cbd94 | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x4b, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x4b, 4) | inferred |
| 14 | 0x7cbd94 | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x4b, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x4b, 4) | inferred |
| 15 | 0x7cbd94 | (unique, 0x1000005a, 8) = copy((const, 0x8645d8, 8)) | (unique, 0x1000005a, 8) | (const, 0x8645d8, 8) | inferred |
| 16 | 0x7cbd9c | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x7cbd9c | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x4e, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x4e, 4) | inferred |
| 18 | 0x7cbd9c | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x4e, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x4e, 4) | inferred |
| 19 | 0x7cbda0 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 20 | 0x7cbda0 | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x50, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x50, 4) | inferred |
| 21 | 0x7cbda0 | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x50, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x50, 4) | inferred |
| 22 | 0x7cbdac | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 23 | 0x7cbdac | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x54, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x54, 4) | inferred |
| 24 | 0x7cbdac | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x54, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x54, 4) | inferred |
| 25 | 0x7cbdc4 | (ram, 0x32e370, 8)((unique, 0x10000082, 8), (unique, 0x10000062, 8), (unique, 0x1000006a, 8)) |  | (ram, 0x32e370, 8), (unique, 0x10000082, 8), (unique, 0x10000062, 8... | inferred |
| 26 | 0x7cbdc4 | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x67, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x67, 4) | inferred |
| 27 | 0x7cbdc4 | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x67, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x67, 4) | inferred |
| 28 | 0x7cbdc4 | (unique, 0x10000062, 8) = copy((const, 0x8645e9, 8)) | (unique, 0x10000062, 8) | (const, 0x8645e9, 8) | inferred |
| 29 | 0x7cbdc4 | (unique, 0x1000006a, 8) = copy((const, 0x8645ef, 8)) | (unique, 0x1000006a, 8) | (const, 0x8645ef, 8) | inferred |
| 30 | 0x7cbdc4 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 31 | 0x7cbddc | (ram, 0x32e370, 8)((unique, 0x10000092, 8), (unique, 0x10000072, 8), (unique, 0x1000007a, 8)) |  | (ram, 0x32e370, 8), (unique, 0x10000092, 8), (unique, 0x10000072, 8... | inferred |
| 32 | 0x7cbddc | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x80, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x80, 4) | inferred |
| 33 | 0x7cbddc | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x80, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x80, 4) | inferred |
| 34 | 0x7cbddc | (unique, 0x10000072, 8) = copy((const, 0x8645f6, 8)) | (unique, 0x10000072, 8) | (const, 0x8645f6, 8) | inferred |
| 35 | 0x7cbddc | (unique, 0x1000007a, 8) = copy((const, 0x8645fc, 8)) | (unique, 0x1000007a, 8) | (const, 0x8645fc, 8) | inferred |
| 36 | 0x7cbddc | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 37 | 0x7cbddc | (unique, 0x10000092, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7cbde8 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 39 | 0x7cbde8 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x7cbde8 | (ram, 0xdcc398, 8) = indirect((ram, 0xdcc398, 8), (const, 0x8e, 4)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8), (const, 0x8e, 4) | inferred |
| 41 | 0x7cbde8 | (ram, 0xdcc398, 8) = copy((ram, 0xdcc398, 8)) | (ram, 0xdcc398, 8) | (ram, 0xdcc398, 8) | inferred |
| 42 | 0x7cbde8 | (ram, 0xdcc3a0, 8) = indirect((ram, 0xdcc3a0, 8), (const, 0x8e, 4)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8), (const, 0x8e, 4) | inferred |
| 43 | 0x7cbde8 | (ram, 0xdcc3a0, 8) = copy((ram, 0xdcc3a0, 8)) | (ram, 0xdcc3a0, 8) | (ram, 0xdcc3a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbd40\n0x7cbd58"]
    BB1["Block 1\n0x7cbd5c\n0x7cbd60"]
    BB2["Block 2\n0x7cbd70\n0x7cbde8"]
    BB3["Block 3\n0x7cbd64\n0x7cbd6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbd40 | 0x7cbd58 | 0 | 2 |
| 1 | 0x7cbd5c | 0x7cbd60 | 1 | 2 |
| 2 | 0x7cbd70 | 0x7cbde8 | 2 | 0 |
| 3 | 0x7cbd64 | 0x7cbd6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbd40\n0x7cbd5b"]
    BB1["Block 1\n0x7cbd5c\n0x7cbd63"]
    BB2["Block 2\n0x7cbd64\n0x7cbd6f"]
    BB3["Block 3\n0x7cbd70\n0x7cbdeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cbd40 | 0x7cbd5b | 7 |
| 1 | 0x7cbd5c | 0x7cbd63 | 2 |
| 2 | 0x7cbd64 | 0x7cbd6f | 3 |
| 3 | 0x7cbd70 | 0x7cbdeb | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddStandardTexture["AddStandardTexture"]
    AddRussianTexture_caller["AddRussianTexture"]
    AddRussianTexture_caller --> AddStandardTexture
    AddEFIGSFont_caller["AddEFIGSFont"]
    AddEFIGSFont_caller --> AddStandardTexture
    AddJapaneseTexture_caller["AddJapaneseTexture"]
    AddJapaneseTexture_caller --> AddStandardTexture
    AddTxdSlot_callee["AddTxdSlot"]
    AddStandardTexture -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    AddStandardTexture -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    AddStandardTexture -->|"call"| AddRef_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    AddStandardTexture -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    AddStandardTexture -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    AddStandardTexture -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    AddStandardTexture -->|"call"| SetTexture_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    AddStandardTexture -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRussianTexture` | `CFont` | `0x7cbe5c` |
| `AddEFIGSFont` | `CFont` | `0x7cbdec` |
| `AddJapaneseTexture` | `CFont` | `0x7cbca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x7cbd84` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x7cbd94` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x7cbd9c` | No | Yes | AddRef |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7cbda0` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7cbdac` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x7cbdc4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x7cbddc` | No | Yes | SetTexture |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7cbde8` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886390` | — | — | INDIRECTION | No | Yes |
| `0x909d50` | — | — | DATA | No | Yes |
| `0x7cbcf8` | CFont::AddJapaneseTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbe40` | CFont::AddEFIGSFont | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbeb0` | CFont::AddRussianTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFont::AddStandardTexture | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

