# Function: `SendLanguageToSC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467b20` |
| **Signature** | `void SendLanguageToSC(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x467b20` .. `0x467b9f` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:94
DWARF DIE: 2e5263
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467b20
 * Signature: void SendLanguageToSC(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SCSetCurrentLangauge @ 0x3262a0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:94
   DWARF DIE: 2e5263
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SendLanguageToSC(void)

{
  switch(FrontEndMenuManager.m_PrefsLanguage) {
  case '\0':
    SCSetCurrentLangauge("en");
    return;
  case '\x01':
    SCSetCurrentLangauge("fr");
    return;
  case '\x02':
    SCSetCurrentLangauge("de");
    return;
  case '\x03':
    SCSetCurrentLangauge("it");
    return;
  case '\x04':
    SCSetCurrentLangauge("es");
    return;
  case '\x05':
    SCSetCurrentLangauge("ru");
    return;
  case '\x06':
    SCSetCurrentLangauge("ja");
    return;
  default:
    return;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467b44` | **BRANCHIND** | `` | `(ram, 0xd1de88, 1)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x467b50` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 2 | `0x467b50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x467b50` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x467b50` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 5 | `0x467b50` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x84592a, 8)` | Direct copy/assignment of a value |
| 6 | `0x467b54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x467b54` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 8 | `0x467b60` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 9 | `0x467b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x467b60` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x467b60` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 12 | `0x467b60` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x83664d, 8)` | Direct copy/assignment of a value |
| 13 | `0x467b6c` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x10000074, 8)` | Direct function call |
| 14 | `0x467b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x467b6c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x467b6c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 17 | `0x467b6c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x865474, 8)` | Direct copy/assignment of a value |
| 18 | `0x467b78` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 19 | `0x467b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x467b78` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x467b78` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 22 | `0x467b78` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x83ce93, 8)` | Direct copy/assignment of a value |
| 23 | `0x467b84` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x10000044, 8)` | Direct function call |
| 24 | `0x467b84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x467b84` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x467b84` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 27 | `0x467b84` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x810f1a, 8)` | Direct copy/assignment of a value |
| 28 | `0x467b90` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x10000064, 8)` | Direct function call |
| 29 | `0x467b90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x467b90` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x467b90` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 32 | `0x467b90` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x842f27, 8)` | Direct copy/assignment of a value |
| 33 | `0x467b9c` | **CALL** | `` | `(ram, 0x3262a0, 8), (unique, 0x10000054, 8)` | Direct function call |
| 34 | `0x467b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x467b9c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x467b9c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 37 | `0x467b9c` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x83b165, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467b20 | — |
| block_1 | BlockNode | B1 | 0x467b54 | — |
| block_2 | BlockNode | B2 | 0x467b94 | — |
| block_3 | BlockNode | B3 | 0x467b88 | — |
| block_4 | BlockNode | B4 | 0x467b7c | — |
| block_5 | BlockNode | B5 | 0x467b70 | — |
| block_6 | BlockNode | B6 | 0x467b64 | — |
| block_7 | BlockNode | B7 | 0x467b58 | — |
| block_8 | BlockNode | B8 | 0x467b48 | — |
| stmt_0 | StmtNode | branch | 0x467b44 | 0 |
| expr_1 | ExprNode | None (ram, 0xd1de88, 1) | — | — |
| stmt_2 | StmtNode | call | 0x467b50 | 1 |
| expr_3 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_4 | StmtNode | return | 0x467b50 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x467b50 | 3 |
| expr_7 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x70, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467b50 | 4 |
| expr_9 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x467b50 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006c, 8) (const, 0x84592a, 8) | — | — |
| stmt_12 | StmtNode | return | 0x467b54 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x467b54 | 7 |
| expr_15 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_16 | StmtNode | call | 0x467b60 | 8 |
| expr_17 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_18 | StmtNode | return | 0x467b60 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x467b60 | 10 |
| expr_21 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x66, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x467b60 | 11 |
| expr_23 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x467b60 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (const, 0x83664d, 8) | — | — |
| stmt_26 | StmtNode | call | 0x467b6c | 13 |
| expr_27 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x10000074, 8) | — | — |
| stmt_28 | StmtNode | return | 0x467b6c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x467b6c | 15 |
| expr_31 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x5c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x467b6c | 16 |
| expr_33 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x467b6c | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 8) (const, 0x865474, 8) | — | — |
| stmt_36 | StmtNode | call | 0x467b78 | 18 |
| expr_37 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x467b78 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x467b78 | 20 |
| expr_41 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x52, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x467b78 | 21 |
| expr_43 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x467b78 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (const, 0x83ce93, 8) | — | — |
| stmt_46 | StmtNode | call | 0x467b84 | 23 |
| expr_47 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x10000044, 8) | — | — |
| stmt_48 | StmtNode | return | 0x467b84 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x467b84 | 25 |
| expr_51 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x467b84 | 26 |
| expr_53 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x467b84 | 27 |
| expr_55 | ExprNode | (unique, 0x10000044, 8) (const, 0x810f1a, 8) | — | — |
| stmt_56 | StmtNode | call | 0x467b90 | 28 |
| expr_57 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x10000064, 8) | — | — |
| stmt_58 | StmtNode | return | 0x467b90 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x467b90 | 30 |
| expr_61 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x467b90 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x467b90 | 32 |
| expr_65 | ExprNode | (unique, 0x10000064, 8) (const, 0x842f27, 8) | — | — |
| stmt_66 | StmtNode | call | 0x467b9c | 33 |
| expr_67 | ExprNode | None (ram, 0x3262a0, 8), (unique, 0x10000054, 8) | — | — |
| stmt_68 | StmtNode | return | 0x467b9c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x467b9c | 35 |
| expr_71 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1), (const, 0x34, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x467b9c | 36 |
| expr_73 | ExprNode | (ram, 0xd1de88, 1) (ram, 0xd1de88, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x467b9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000054, 8) (const, 0x83b165, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467b44 | goto *((ram, 0xd1de88, 1)) |  | (ram, 0xd1de88, 1) | inferred |
| 1 | 0x467b50 | (ram, 0x3262a0, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x1000006c, 8) | inferred |
| 2 | 0x467b50 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x467b50 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x70, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x70, 4) | inferred |
| 4 | 0x467b50 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 5 | 0x467b50 | (unique, 0x1000006c, 8) = copy((const, 0x84592a, 8)) | (unique, 0x1000006c, 8) | (const, 0x84592a, 8) | inferred |
| 6 | 0x467b54 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x467b54 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 8 | 0x467b60 | (ram, 0x3262a0, 8)((unique, 0x1000004c, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x1000004c, 8) | inferred |
| 9 | 0x467b60 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x467b60 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x66, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x66, 4) | inferred |
| 11 | 0x467b60 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 12 | 0x467b60 | (unique, 0x1000004c, 8) = copy((const, 0x83664d, 8)) | (unique, 0x1000004c, 8) | (const, 0x83664d, 8) | inferred |
| 13 | 0x467b6c | (ram, 0x3262a0, 8)((unique, 0x10000074, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x10000074, 8) | inferred |
| 14 | 0x467b6c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x467b6c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x5c, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x5c, 4) | inferred |
| 16 | 0x467b6c | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 17 | 0x467b6c | (unique, 0x10000074, 8) = copy((const, 0x865474, 8)) | (unique, 0x10000074, 8) | (const, 0x865474, 8) | inferred |
| 18 | 0x467b78 | (ram, 0x3262a0, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x1000005c, 8) | inferred |
| 19 | 0x467b78 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x467b78 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x52, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x52, 4) | inferred |
| 21 | 0x467b78 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 22 | 0x467b78 | (unique, 0x1000005c, 8) = copy((const, 0x83ce93, 8)) | (unique, 0x1000005c, 8) | (const, 0x83ce93, 8) | inferred |
| 23 | 0x467b84 | (ram, 0x3262a0, 8)((unique, 0x10000044, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x10000044, 8) | inferred |
| 24 | 0x467b84 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x467b84 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x48, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x48, 4) | inferred |
| 26 | 0x467b84 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 27 | 0x467b84 | (unique, 0x10000044, 8) = copy((const, 0x810f1a, 8)) | (unique, 0x10000044, 8) | (const, 0x810f1a, 8) | inferred |
| 28 | 0x467b90 | (ram, 0x3262a0, 8)((unique, 0x10000064, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x10000064, 8) | inferred |
| 29 | 0x467b90 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x467b90 | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x3e, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x3e, 4) | inferred |
| 31 | 0x467b90 | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 32 | 0x467b90 | (unique, 0x10000064, 8) = copy((const, 0x842f27, 8)) | (unique, 0x10000064, 8) | (const, 0x842f27, 8) | inferred |
| 33 | 0x467b9c | (ram, 0x3262a0, 8)((unique, 0x10000054, 8)) |  | (ram, 0x3262a0, 8), (unique, 0x10000054, 8) | inferred |
| 34 | 0x467b9c | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x467b9c | (ram, 0xd1de88, 1) = indirect((ram, 0xd1de88, 1), (const, 0x34, 4)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1), (const, 0x34, 4) | inferred |
| 36 | 0x467b9c | (ram, 0xd1de88, 1) = copy((ram, 0xd1de88, 1)) | (ram, 0xd1de88, 1) | (ram, 0xd1de88, 1) | inferred |
| 37 | 0x467b9c | (unique, 0x10000054, 8) = copy((const, 0x83b165, 8)) | (unique, 0x10000054, 8) | (const, 0x83b165, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x467b20\n0x467b44"]
    BB1["Block 1\n0x467b54\n0x467b54"]
    BB2["Block 2\n0x467b94\n0x467b9c"]
    BB3["Block 3\n0x467b88\n0x467b90"]
    BB4["Block 4\n0x467b7c\n0x467b84"]
    BB5["Block 5\n0x467b70\n0x467b78"]
    BB6["Block 6\n0x467b64\n0x467b6c"]
    BB7["Block 7\n0x467b58\n0x467b60"]
    BB8["Block 8\n0x467b48\n0x467b50"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467b20 | 0x467b44 | 0 | 8 |
| 1 | 0x467b54 | 0x467b54 | 1 | 0 |
| 2 | 0x467b94 | 0x467b9c | 1 | 0 |
| 3 | 0x467b88 | 0x467b90 | 1 | 0 |
| 4 | 0x467b7c | 0x467b84 | 1 | 0 |
| 5 | 0x467b70 | 0x467b78 | 1 | 0 |
| 6 | 0x467b64 | 0x467b6c | 1 | 0 |
| 7 | 0x467b58 | 0x467b60 | 1 | 0 |
| 8 | 0x467b48 | 0x467b50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x467b20\n0x467b33"]
    BB1["Block 1\n0x467b34\n0x467b43"]
    BB2["Block 2\n0x467b44\n0x467b47"]
    BB3["Block 3\n0x467b48\n0x467b53"]
    BB4["Block 4\n0x467b54\n0x467b57"]
    BB5["Block 5\n0x467b58\n0x467b63"]
    BB6["Block 6\n0x467b64\n0x467b6f"]
    BB7["Block 7\n0x467b70\n0x467b7b"]
    BB8["Block 8\n0x467b7c\n0x467b87"]
    BB9["Block 9\n0x467b88\n0x467b93"]
    BB10["Block 10\n0x467b94\n0x467b9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467b20 | 0x467b33 | 5 |
| 1 | 0x467b34 | 0x467b43 | 4 |
| 2 | 0x467b44 | 0x467b47 | 1 |
| 3 | 0x467b48 | 0x467b53 | 3 |
| 4 | 0x467b54 | 0x467b57 | 1 |
| 5 | 0x467b58 | 0x467b63 | 3 |
| 6 | 0x467b64 | 0x467b6f | 3 |
| 7 | 0x467b70 | 0x467b7b | 3 |
| 8 | 0x467b7c | 0x467b87 | 3 |
| 9 | 0x467b88 | 0x467b93 | 3 |
| 10 | 0x467b94 | 0x467b9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=8 |
| indirect_branch | 0 | 0x467b44 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3262a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SendLanguageToSC["SendLanguageToSC"]
    SendLanguageToSC_caller["SendLanguageToSC"]
    SendLanguageToSC_caller --> SendLanguageToSC
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
    SCSetCurrentLangauge_callee["SCSetCurrentLangauge"]
    SendLanguageToSC -->|"call"| SCSetCurrentLangauge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SendLanguageToSC` | `—` | `0x323a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b50` | No | Yes | SCSetCurrentLangauge |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b60` | No | Yes | SCSetCurrentLangauge |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b6c` | No | Yes | SCSetCurrentLangauge |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b78` | No | Yes | SCSetCurrentLangauge |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b84` | No | Yes | SCSetCurrentLangauge |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b90` | No | Yes | SCSetCurrentLangauge |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` | `0x467b9c` | No | Yes | SCSetCurrentLangauge |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942db8` | — | — | DATA | No | Yes |
| `0x323a1c` | SendLanguageToSC | — | COMPUTED_CALL | Yes | Yes |
| `0x86ef78` | — | — | INDIRECTION | No | Yes |
| `0x8a9290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | SendLanguageToSC | — | DATA | Yes | Yes |
