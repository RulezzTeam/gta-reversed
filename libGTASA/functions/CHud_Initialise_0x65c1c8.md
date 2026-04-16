# Function: `Initialise`

> **Qualified Name:** `CHud::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c1c8` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x65c1c8` .. `0x65c2bb` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1818
DWARF DIE: c30333
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65c1c8
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTxdSlot @ 0x31cd00 | CTxdStore
 * CALLEE: LoadTxd @ 0x320010 | CTxdStore
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: SetTexture @ 0x32e370 | CSprite2d
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: ReInitialise @ 0x32c590 | CHud
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Init_overlay.cpp:1818
   DWARF DIE: c30333
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::Initialise(void)

{
  int32 index;
  
                    /* Unresolved local var: int32 hudTxdId@[???] */
  index = CTxdStore::AddTxdSlot("hud","txd",false);
  CTxdStore::LoadTxd(index,"MODELS\\HUD.TXD");
  CTxdStore::AddRef(index);
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 Counter@[???] */
  CSprite2d::SetTexture(Sprites,"fist","fistm");
  CSprite2d::SetTexture(Sprites + 1,"siteM16","siteM16m");
  CSprite2d::SetTexture(Sprites + 2,"siterocket","siterocketm");
  CSprite2d::SetTexture(Sprites + 3,"radardisc","radardiscA");
  CSprite2d::SetTexture(Sprites + 4,"radarRingPlane","radarRingPlaneA");
  CSprite2d::SetTexture(Sprites + 5,"skipicon","SkipIconA");
  CTxdStore::PopCurrentTxd();
  ReInitialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65c1e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd00, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8),...` | Direct function call |
| 1 | `0x65c1e8` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x8544a4, 8)` | Direct copy/assignment of a value |
| 2 | `0x65c1e8` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 3 | `0x65c1f8` | **CALL** | `` | `(ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000085, 8)` | Direct function call |
| 4 | `0x65c1f8` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x859ad3, 8)` | Direct copy/assignment of a value |
| 5 | `0x65c200` | **CALL** | `` | `(ram, 0x325fe0, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x65c204` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 7 | `0x65c210` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 8 | `0x65c230` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x100000ed, 8), (unique, 0x1000008d, 8),...` | Direct function call |
| 9 | `0x65c230` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x859eda, 8)` | Direct copy/assignment of a value |
| 10 | `0x65c230` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x859edf, 8)` | Direct copy/assignment of a value |
| 11 | `0x65c230` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65c248` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x100000fd, 8), (unique, 0x1000009d, 8),...` | Direct function call |
| 13 | `0x65c248` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x859ee5, 8)` | Direct copy/assignment of a value |
| 14 | `0x65c248` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x859eed, 8)` | Direct copy/assignment of a value |
| 15 | `0x65c248` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65c248` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x65c260` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x1000010d, 8), (unique, 0x100000ad, 8),...` | Direct function call |
| 18 | `0x65c260` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x859ef6, 8)` | Direct copy/assignment of a value |
| 19 | `0x65c260` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x859f01, 8)` | Direct copy/assignment of a value |
| 20 | `0x65c260` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65c260` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x65c278` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x1000011d, 8), (unique, 0x100000bd, 8),...` | Direct function call |
| 23 | `0x65c278` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x859f0d, 8)` | Direct copy/assignment of a value |
| 24 | `0x65c278` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x859f17, 8)` | Direct copy/assignment of a value |
| 25 | `0x65c278` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x65c278` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x65c290` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x1000012d, 8), (unique, 0x100000cd, 8),...` | Direct function call |
| 28 | `0x65c290` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x859f22, 8)` | Direct copy/assignment of a value |
| 29 | `0x65c290` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x859f31, 8)` | Direct copy/assignment of a value |
| 30 | `0x65c290` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x65c290` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x65c2a8` | **CALL** | `` | `(ram, 0x32e370, 8), (unique, 0x1000013d, 8), (unique, 0x100000dd, 8),...` | Direct function call |
| 33 | `0x65c2a8` | **COPY** | `(unique, 0x100000dd, 8)` | `(const, 0x859f41, 8)` | Direct copy/assignment of a value |
| 34 | `0x65c2a8` | **COPY** | `(unique, 0x100000e5, 8)` | `(const, 0x859f4a, 8)` | Direct copy/assignment of a value |
| 35 | `0x65c2a8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xd1fa18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x65c2a8` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x65c2ac` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 38 | `0x65c2b8` | **CALL** | `` | `(ram, 0x32c590, 8)` | Direct function call |
| 39 | `0x65c2b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 35 | 55 | 20 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65c1c8 | — |
| stmt_0 | StmtNode | call | 0x65c1e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd00, 8), (unique, 0x10000075, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x65c1e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000075, 8) (const, 0x8544a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65c1e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 8) (const, 0x85451f, 8) | — | — |
| stmt_6 | StmtNode | call | 0x65c1f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000085, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x65c1f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000085, 8) (const, 0x859ad3, 8) | — | — |
| stmt_10 | StmtNode | call | 0x65c200 | 5 |
| expr_11 | ExprNode | None (ram, 0x325fe0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | call | 0x65c204 | 6 |
| expr_13 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_14 | StmtNode | call | 0x65c210 | 7 |
| expr_15 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x65c230 | 8 |
| expr_17 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x100000ed, 8), (unique, 0x1000008d, 8), (u... | — | — |
| stmt_18 | StmtNode | assignment | 0x65c230 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008d, 8) (const, 0x859eda, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65c230 | 10 |
| expr_21 | ExprNode | (unique, 0x10000095, 8) (const, 0x859edf, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65c230 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_24 | StmtNode | call | 0x65c248 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x100000fd, 8), (unique, 0x1000009d, 8), (u... | — | — |
| stmt_26 | StmtNode | assignment | 0x65c248 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009d, 8) (const, 0x859ee5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65c248 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a5, 8) (const, 0x859eed, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65c248 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x65c248 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | call | 0x65c260 | 17 |
| expr_35 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x1000010d, 8), (unique, 0x100000ad, 8), (u... | — | — |
| stmt_36 | StmtNode | assignment | 0x65c260 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ad, 8) (const, 0x859ef6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65c260 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b5, 8) (const, 0x859f01, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x65c260 | 20 |
| expr_41 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65c260 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | call | 0x65c278 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x1000011d, 8), (unique, 0x100000bd, 8), (u... | — | — |
| stmt_46 | StmtNode | assignment | 0x65c278 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bd, 8) (const, 0x859f0d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65c278 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c5, 8) (const, 0x859f17, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65c278 | 25 |
| expr_51 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65c278 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | call | 0x65c290 | 27 |
| expr_55 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x1000012d, 8), (unique, 0x100000cd, 8), (u... | — | — |
| stmt_56 | StmtNode | assignment | 0x65c290 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cd, 8) (const, 0x859f22, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x65c290 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d5, 8) (const, 0x859f31, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x65c290 | 30 |
| expr_61 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65c290 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_64 | StmtNode | call | 0x65c2a8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32e370, 8), (unique, 0x1000013d, 8), (unique, 0x100000dd, 8), (u... | — | — |
| stmt_66 | StmtNode | assignment | 0x65c2a8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (const, 0x859f41, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65c2a8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e5, 8) (const, 0x859f4a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x65c2a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xd1fa18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x65c2a8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | call | 0x65c2ac | 37 |
| expr_75 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_76 | StmtNode | call | 0x65c2b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x32c590, 8) | — | — |
| stmt_78 | StmtNode | return | 0x65c2b8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65c1e8 | (register, 0x4000, 4) = (ram, 0x31cd00, 8)((unique, 0x10000075, 8), (unique, 0x1000007d, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31cd00, 8), (unique, 0x10000075, 8), (unique, 0x1000007d, 8... | inferred |
| 1 | 0x65c1e8 | (unique, 0x10000075, 8) = copy((const, 0x8544a4, 8)) | (unique, 0x10000075, 8) | (const, 0x8544a4, 8) | inferred |
| 2 | 0x65c1e8 | (unique, 0x1000007d, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000007d, 8) | (const, 0x85451f, 8) | inferred |
| 3 | 0x65c1f8 | (ram, 0x320010, 8)((register, 0x4000, 4), (unique, 0x10000085, 8)) |  | (ram, 0x320010, 8), (register, 0x4000, 4), (unique, 0x10000085, 8) | inferred |
| 4 | 0x65c1f8 | (unique, 0x10000085, 8) = copy((const, 0x859ad3, 8)) | (unique, 0x10000085, 8) | (const, 0x859ad3, 8) | inferred |
| 5 | 0x65c200 | (ram, 0x325fe0, 8)((register, 0x4000, 4)) |  | (ram, 0x325fe0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x65c204 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 7 | 0x65c210 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 8 | 0x65c230 | (ram, 0x32e370, 8)((unique, 0x100000ed, 8), (unique, 0x1000008d, 8), (unique, 0x10000095, 8)) |  | (ram, 0x32e370, 8), (unique, 0x100000ed, 8), (unique, 0x1000008d, 8... | inferred |
| 9 | 0x65c230 | (unique, 0x1000008d, 8) = copy((const, 0x859eda, 8)) | (unique, 0x1000008d, 8) | (const, 0x859eda, 8) | inferred |
| 10 | 0x65c230 | (unique, 0x10000095, 8) = copy((const, 0x859edf, 8)) | (unique, 0x10000095, 8) | (const, 0x859edf, 8) | inferred |
| 11 | 0x65c230 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 12 | 0x65c248 | (ram, 0x32e370, 8)((unique, 0x100000fd, 8), (unique, 0x1000009d, 8), (unique, 0x100000a5, 8)) |  | (ram, 0x32e370, 8), (unique, 0x100000fd, 8), (unique, 0x1000009d, 8... | inferred |
| 13 | 0x65c248 | (unique, 0x1000009d, 8) = copy((const, 0x859ee5, 8)) | (unique, 0x1000009d, 8) | (const, 0x859ee5, 8) | inferred |
| 14 | 0x65c248 | (unique, 0x100000a5, 8) = copy((const, 0x859eed, 8)) | (unique, 0x100000a5, 8) | (const, 0x859eed, 8) | inferred |
| 15 | 0x65c248 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 16 | 0x65c248 | (unique, 0x100000fd, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x65c260 | (ram, 0x32e370, 8)((unique, 0x1000010d, 8), (unique, 0x100000ad, 8), (unique, 0x100000b5, 8)) |  | (ram, 0x32e370, 8), (unique, 0x1000010d, 8), (unique, 0x100000ad, 8... | inferred |
| 18 | 0x65c260 | (unique, 0x100000ad, 8) = copy((const, 0x859ef6, 8)) | (unique, 0x100000ad, 8) | (const, 0x859ef6, 8) | inferred |
| 19 | 0x65c260 | (unique, 0x100000b5, 8) = copy((const, 0x859f01, 8)) | (unique, 0x100000b5, 8) | (const, 0x859f01, 8) | inferred |
| 20 | 0x65c260 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 21 | 0x65c260 | (unique, 0x1000010d, 8) = ptradd((unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x65c278 | (ram, 0x32e370, 8)((unique, 0x1000011d, 8), (unique, 0x100000bd, 8), (unique, 0x100000c5, 8)) |  | (ram, 0x32e370, 8), (unique, 0x1000011d, 8), (unique, 0x100000bd, 8... | inferred |
| 23 | 0x65c278 | (unique, 0x100000bd, 8) = copy((const, 0x859f0d, 8)) | (unique, 0x100000bd, 8) | (const, 0x859f0d, 8) | inferred |
| 24 | 0x65c278 | (unique, 0x100000c5, 8) = copy((const, 0x859f17, 8)) | (unique, 0x100000c5, 8) | (const, 0x859f17, 8) | inferred |
| 25 | 0x65c278 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 26 | 0x65c278 | (unique, 0x1000011d, 8) = ptradd((unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x65c290 | (ram, 0x32e370, 8)((unique, 0x1000012d, 8), (unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) |  | (ram, 0x32e370, 8), (unique, 0x1000012d, 8), (unique, 0x100000cd, 8... | inferred |
| 28 | 0x65c290 | (unique, 0x100000cd, 8) = copy((const, 0x859f22, 8)) | (unique, 0x100000cd, 8) | (const, 0x859f22, 8) | inferred |
| 29 | 0x65c290 | (unique, 0x100000d5, 8) = copy((const, 0x859f31, 8)) | (unique, 0x100000d5, 8) | (const, 0x859f31, 8) | inferred |
| 30 | 0x65c290 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 31 | 0x65c290 | (unique, 0x1000012d, 8) = ptradd((unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x65c2a8 | (ram, 0x32e370, 8)((unique, 0x1000013d, 8), (unique, 0x100000dd, 8), (unique, 0x100000e5, 8)) |  | (ram, 0x32e370, 8), (unique, 0x1000013d, 8), (unique, 0x100000dd, 8... | inferred |
| 33 | 0x65c2a8 | (unique, 0x100000dd, 8) = copy((const, 0x859f41, 8)) | (unique, 0x100000dd, 8) | (const, 0x859f41, 8) | inferred |
| 34 | 0x65c2a8 | (unique, 0x100000e5, 8) = copy((const, 0x859f4a, 8)) | (unique, 0x100000e5, 8) | (const, 0x859f4a, 8) | inferred |
| 35 | 0x65c2a8 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa18, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xd1fa18, 8) | inferred |
| 36 | 0x65c2a8 | (unique, 0x1000013d, 8) = ptradd((unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 37 | 0x65c2ac | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 38 | 0x65c2b8 | (ram, 0x32c590, 8)() |  | (ram, 0x32c590, 8) | inferred |
| 39 | 0x65c2b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65c1c8\n0x65c2b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c1c8 | 0x65c2b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65c1c8\n0x65c2bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65c1c8 | 0x65c2bb | 61 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cd00, 8) |
| call_arg | callee: (ram, 0x320010, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x32e370, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x32c590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> Initialise
    AddTxdSlot_callee["AddTxdSlot"]
    Initialise -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    Initialise -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    Initialise -->|"call"| AddRef_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Initialise -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Initialise -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Initialise -->|"call"| SetTexture_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Initialise -->|"call"| PopCurrentTxd_callee
    ReInitialise_callee["ReInitialise"]
    Initialise -->|"call"| ReInitialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x65c1e8` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x65c1f8` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x65c200` | No | Yes | AddRef |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x65c204` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x65c210` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c230` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c248` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c260` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c278` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c290` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x32e370` | `0x65c2a8` | No | Yes | SetTexture |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x65c2ac` | No | Yes | PopCurrentTxd |
| `ReInitialise` | `CHud` | `0x32c590` | `0x65c2b8` | No | Yes | ReInitialise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b658` | — | — | INDIRECTION | No | Yes |
| `0x8dc850` | — | — | DATA | No | Yes |
| `0x65b7e4` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHud::Initialise | CHud | WRITE | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

