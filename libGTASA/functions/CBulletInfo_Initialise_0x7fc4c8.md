# Function: `Initialise`

> **Qualified Name:** `CBulletInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc4c8` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletInfo` |
| **Class** | `CBulletInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7fc4c8` .. `0x7fc557` |

## Function Metadata

**Comment:**

BulletInfo.cpp:51
DWARF DIE: 12f5176
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fc4c8
 * Qualified namespace: CBulletInfo
 * Class / struct (namespace): CBulletInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* BulletInfo.cpp:51
   DWARF DIE: 12f5176
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBulletInfo::Initialise(void)

{
                    /* Unresolved local var: int32 i@[???] */
  gaBulletInfo[0].m_bBulletActive = false;
  gaBulletInfo[0].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[0].m_fTimeExpires = 0.0;
  gaBulletInfo[0].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[1].m_bBulletActive = false;
  gaBulletInfo[1].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[1].m_fTimeExpires = 0.0;
  gaBulletInfo[1].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[2].m_bBulletActive = false;
  gaBulletInfo[2].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[2].m_fTimeExpires = 0.0;
  gaBulletInfo[2].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[3].m_bBulletActive = false;
  gaBulletInfo[3].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[3].m_fTimeExpires = 0.0;
  gaBulletInfo[3].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[4].m_bBulletActive = false;
  gaBulletInfo[4].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[4].m_fTimeExpires = 0.0;
  gaBulletInfo[4].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[5].m_bBulletActive = false;
  gaBulletInfo[5].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[5].m_fTimeExpires = 0.0;
  gaBulletInfo[5].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[6].m_bBulletActive = false;
  gaBulletInfo[6].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[6].m_fTimeExpires = 0.0;
  gaBulletInfo[6].m_pEntBulletOwner = (CEntity *)0x0;
  gaBulletInfo[7].m_bBulletActive = false;
  gaBulletInfo[7].m_eBulletType = WEAPONTYPE_PISTOL;
  gaBulletInfo[7].m_fTimeExpires = 0.0;
  gaBulletInfo[7].m_pEntBulletOwner = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc4d4` | **COPY** | `(ram, 0xe28a1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7fc4d8` | **COPY** | `(ram, 0xe28a08, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 2 | `0x7fc4dc` | **COPY** | `(ram, 0xe28a18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7fc4e0` | **COPY** | `(ram, 0xe28a10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7fc4e4` | **COPY** | `(ram, 0xe28a54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7fc4e8` | **COPY** | `(ram, 0xe28a40, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 6 | `0x7fc4ec` | **COPY** | `(ram, 0xe28a50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7fc4f0` | **COPY** | `(ram, 0xe28a48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7fc4f4` | **COPY** | `(ram, 0xe28a8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7fc4f8` | **COPY** | `(ram, 0xe28a78, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 10 | `0x7fc4fc` | **COPY** | `(ram, 0xe28a88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7fc500` | **COPY** | `(ram, 0xe28a80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7fc504` | **COPY** | `(ram, 0xe28ac4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7fc508` | **COPY** | `(ram, 0xe28ab0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 14 | `0x7fc50c` | **COPY** | `(ram, 0xe28ac0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7fc510` | **COPY** | `(ram, 0xe28ab8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7fc514` | **COPY** | `(ram, 0xe28afc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7fc518` | **COPY** | `(ram, 0xe28ae8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 18 | `0x7fc51c` | **COPY** | `(ram, 0xe28af8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7fc520` | **COPY** | `(ram, 0xe28af0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7fc524` | **COPY** | `(ram, 0xe28b34, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7fc528` | **COPY** | `(ram, 0xe28b20, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 22 | `0x7fc52c` | **COPY** | `(ram, 0xe28b30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7fc530` | **COPY** | `(ram, 0xe28b28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7fc534` | **COPY** | `(ram, 0xe28b6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7fc538` | **COPY** | `(ram, 0xe28b58, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 26 | `0x7fc53c` | **COPY** | `(ram, 0xe28b68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fc540` | **COPY** | `(ram, 0xe28b60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x7fc544` | **COPY** | `(ram, 0xe28ba4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7fc548` | **COPY** | `(ram, 0xe28b90, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 30 | `0x7fc54c` | **COPY** | `(ram, 0xe28ba0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7fc550` | **COPY** | `(ram, 0xe28b98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x7fc554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x7fc554` | **COPY** | `(ram, 0xe28a08, 4)` | `(ram, 0xe28a08, 4)` | Direct copy/assignment of a value |
| 34 | `0x7fc554` | **COPY** | `(ram, 0xe28a10, 8)` | `(ram, 0xe28a10, 8)` | Direct copy/assignment of a value |
| 35 | `0x7fc554` | **COPY** | `(ram, 0xe28a18, 4)` | `(ram, 0xe28a18, 4)` | Direct copy/assignment of a value |
| 36 | `0x7fc554` | **COPY** | `(ram, 0xe28a1c, 1)` | `(ram, 0xe28a1c, 1)` | Direct copy/assignment of a value |
| 37 | `0x7fc554` | **COPY** | `(ram, 0xe28a40, 4)` | `(ram, 0xe28a40, 4)` | Direct copy/assignment of a value |
| 38 | `0x7fc554` | **COPY** | `(ram, 0xe28a48, 8)` | `(ram, 0xe28a48, 8)` | Direct copy/assignment of a value |
| 39 | `0x7fc554` | **COPY** | `(ram, 0xe28a50, 4)` | `(ram, 0xe28a50, 4)` | Direct copy/assignment of a value |
| 40 | `0x7fc554` | **COPY** | `(ram, 0xe28a54, 1)` | `(ram, 0xe28a54, 1)` | Direct copy/assignment of a value |
| 41 | `0x7fc554` | **COPY** | `(ram, 0xe28a78, 4)` | `(ram, 0xe28a78, 4)` | Direct copy/assignment of a value |
| 42 | `0x7fc554` | **COPY** | `(ram, 0xe28a80, 8)` | `(ram, 0xe28a80, 8)` | Direct copy/assignment of a value |
| 43 | `0x7fc554` | **COPY** | `(ram, 0xe28a88, 4)` | `(ram, 0xe28a88, 4)` | Direct copy/assignment of a value |
| 44 | `0x7fc554` | **COPY** | `(ram, 0xe28a8c, 1)` | `(ram, 0xe28a8c, 1)` | Direct copy/assignment of a value |
| 45 | `0x7fc554` | **COPY** | `(ram, 0xe28ab0, 4)` | `(ram, 0xe28ab0, 4)` | Direct copy/assignment of a value |
| 46 | `0x7fc554` | **COPY** | `(ram, 0xe28ab8, 8)` | `(ram, 0xe28ab8, 8)` | Direct copy/assignment of a value |
| 47 | `0x7fc554` | **COPY** | `(ram, 0xe28ac0, 4)` | `(ram, 0xe28ac0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7fc554` | **COPY** | `(ram, 0xe28ac4, 1)` | `(ram, 0xe28ac4, 1)` | Direct copy/assignment of a value |
| 49 | `0x7fc554` | **COPY** | `(ram, 0xe28ae8, 4)` | `(ram, 0xe28ae8, 4)` | Direct copy/assignment of a value |
| 50 | `0x7fc554` | **COPY** | `(ram, 0xe28af0, 8)` | `(ram, 0xe28af0, 8)` | Direct copy/assignment of a value |
| 51 | `0x7fc554` | **COPY** | `(ram, 0xe28af8, 4)` | `(ram, 0xe28af8, 4)` | Direct copy/assignment of a value |
| 52 | `0x7fc554` | **COPY** | `(ram, 0xe28afc, 1)` | `(ram, 0xe28afc, 1)` | Direct copy/assignment of a value |
| 53 | `0x7fc554` | **COPY** | `(ram, 0xe28b20, 4)` | `(ram, 0xe28b20, 4)` | Direct copy/assignment of a value |
| 54 | `0x7fc554` | **COPY** | `(ram, 0xe28b28, 8)` | `(ram, 0xe28b28, 8)` | Direct copy/assignment of a value |
| 55 | `0x7fc554` | **COPY** | `(ram, 0xe28b30, 4)` | `(ram, 0xe28b30, 4)` | Direct copy/assignment of a value |
| 56 | `0x7fc554` | **COPY** | `(ram, 0xe28b34, 1)` | `(ram, 0xe28b34, 1)` | Direct copy/assignment of a value |
| 57 | `0x7fc554` | **COPY** | `(ram, 0xe28b58, 4)` | `(ram, 0xe28b58, 4)` | Direct copy/assignment of a value |
| 58 | `0x7fc554` | **COPY** | `(ram, 0xe28b60, 8)` | `(ram, 0xe28b60, 8)` | Direct copy/assignment of a value |
| 59 | `0x7fc554` | **COPY** | `(ram, 0xe28b68, 4)` | `(ram, 0xe28b68, 4)` | Direct copy/assignment of a value |
| 60 | `0x7fc554` | **COPY** | `(ram, 0xe28b6c, 1)` | `(ram, 0xe28b6c, 1)` | Direct copy/assignment of a value |
| 61 | `0x7fc554` | **COPY** | `(ram, 0xe28b90, 4)` | `(ram, 0xe28b90, 4)` | Direct copy/assignment of a value |
| 62 | `0x7fc554` | **COPY** | `(ram, 0xe28b98, 8)` | `(ram, 0xe28b98, 8)` | Direct copy/assignment of a value |
| 63 | `0x7fc554` | **COPY** | `(ram, 0xe28ba0, 4)` | `(ram, 0xe28ba0, 4)` | Direct copy/assignment of a value |
| 64 | `0x7fc554` | **COPY** | `(ram, 0xe28ba4, 1)` | `(ram, 0xe28ba4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fc4c8 | — |
| stmt_0 | StmtNode | assignment | 0x7fc4d4 | 0 |
| expr_1 | ExprNode | (ram, 0xe28a1c, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fc4d8 | 1 |
| expr_3 | ExprNode | (ram, 0xe28a08, 4) (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fc4dc | 2 |
| expr_5 | ExprNode | (ram, 0xe28a18, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fc4e0 | 3 |
| expr_7 | ExprNode | (ram, 0xe28a10, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fc4e4 | 4 |
| expr_9 | ExprNode | (ram, 0xe28a54, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fc4e8 | 5 |
| expr_11 | ExprNode | (ram, 0xe28a40, 4) (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fc4ec | 6 |
| expr_13 | ExprNode | (ram, 0xe28a50, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fc4f0 | 7 |
| expr_15 | ExprNode | (ram, 0xe28a48, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fc4f4 | 8 |
| expr_17 | ExprNode | (ram, 0xe28a8c, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fc4f8 | 9 |
| expr_19 | ExprNode | (ram, 0xe28a78, 4) (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fc4fc | 10 |
| expr_21 | ExprNode | (ram, 0xe28a88, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fc500 | 11 |
| expr_23 | ExprNode | (ram, 0xe28a80, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fc504 | 12 |
| expr_25 | ExprNode | (ram, 0xe28ac4, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fc508 | 13 |
| expr_27 | ExprNode | (ram, 0xe28ab0, 4) (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fc50c | 14 |
| expr_29 | ExprNode | (ram, 0xe28ac0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fc510 | 15 |
| expr_31 | ExprNode | (ram, 0xe28ab8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fc514 | 16 |
| expr_33 | ExprNode | (ram, 0xe28afc, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fc518 | 17 |
| expr_35 | ExprNode | (ram, 0xe28ae8, 4) (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fc51c | 18 |
| expr_37 | ExprNode | (ram, 0xe28af8, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fc520 | 19 |
| expr_39 | ExprNode | (ram, 0xe28af0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fc524 | 20 |
| expr_41 | ExprNode | (ram, 0xe28b34, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fc528 | 21 |
| expr_43 | ExprNode | (ram, 0xe28b20, 4) (const, 0x16, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fc52c | 22 |
| expr_45 | ExprNode | (ram, 0xe28b30, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fc530 | 23 |
| expr_47 | ExprNode | (ram, 0xe28b28, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fc534 | 24 |
| expr_49 | ExprNode | (ram, 0xe28b6c, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fc538 | 25 |
| expr_51 | ExprNode | (ram, 0xe28b58, 4) (const, 0x16, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fc53c | 26 |
| expr_53 | ExprNode | (ram, 0xe28b68, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fc540 | 27 |
| expr_55 | ExprNode | (ram, 0xe28b60, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fc544 | 28 |
| expr_57 | ExprNode | (ram, 0xe28ba4, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fc548 | 29 |
| expr_59 | ExprNode | (ram, 0xe28b90, 4) (const, 0x16, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fc54c | 30 |
| expr_61 | ExprNode | (ram, 0xe28ba0, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fc550 | 31 |
| expr_63 | ExprNode | (ram, 0xe28b98, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x7fc554 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fc554 | 33 |
| expr_67 | ExprNode | (ram, 0xe28a08, 4) (ram, 0xe28a08, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fc554 | 34 |
| expr_69 | ExprNode | (ram, 0xe28a10, 8) (ram, 0xe28a10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fc554 | 35 |
| expr_71 | ExprNode | (ram, 0xe28a18, 4) (ram, 0xe28a18, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fc554 | 36 |
| expr_73 | ExprNode | (ram, 0xe28a1c, 1) (ram, 0xe28a1c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fc554 | 37 |
| expr_75 | ExprNode | (ram, 0xe28a40, 4) (ram, 0xe28a40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fc554 | 38 |
| expr_77 | ExprNode | (ram, 0xe28a48, 8) (ram, 0xe28a48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fc554 | 39 |
| expr_79 | ExprNode | (ram, 0xe28a50, 4) (ram, 0xe28a50, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fc554 | 40 |
| expr_81 | ExprNode | (ram, 0xe28a54, 1) (ram, 0xe28a54, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fc554 | 41 |
| expr_83 | ExprNode | (ram, 0xe28a78, 4) (ram, 0xe28a78, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fc554 | 42 |
| expr_85 | ExprNode | (ram, 0xe28a80, 8) (ram, 0xe28a80, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fc554 | 43 |
| expr_87 | ExprNode | (ram, 0xe28a88, 4) (ram, 0xe28a88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fc554 | 44 |
| expr_89 | ExprNode | (ram, 0xe28a8c, 1) (ram, 0xe28a8c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fc554 | 45 |
| expr_91 | ExprNode | (ram, 0xe28ab0, 4) (ram, 0xe28ab0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fc554 | 46 |
| expr_93 | ExprNode | (ram, 0xe28ab8, 8) (ram, 0xe28ab8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fc554 | 47 |
| expr_95 | ExprNode | (ram, 0xe28ac0, 4) (ram, 0xe28ac0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fc554 | 48 |
| expr_97 | ExprNode | (ram, 0xe28ac4, 1) (ram, 0xe28ac4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fc554 | 49 |
| expr_99 | ExprNode | (ram, 0xe28ae8, 4) (ram, 0xe28ae8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fc554 | 50 |
| expr_101 | ExprNode | (ram, 0xe28af0, 8) (ram, 0xe28af0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fc554 | 51 |
| expr_103 | ExprNode | (ram, 0xe28af8, 4) (ram, 0xe28af8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fc554 | 52 |
| expr_105 | ExprNode | (ram, 0xe28afc, 1) (ram, 0xe28afc, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fc554 | 53 |
| expr_107 | ExprNode | (ram, 0xe28b20, 4) (ram, 0xe28b20, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fc554 | 54 |
| expr_109 | ExprNode | (ram, 0xe28b28, 8) (ram, 0xe28b28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fc554 | 55 |
| expr_111 | ExprNode | (ram, 0xe28b30, 4) (ram, 0xe28b30, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fc554 | 56 |
| expr_113 | ExprNode | (ram, 0xe28b34, 1) (ram, 0xe28b34, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fc554 | 57 |
| expr_115 | ExprNode | (ram, 0xe28b58, 4) (ram, 0xe28b58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fc554 | 58 |
| expr_117 | ExprNode | (ram, 0xe28b60, 8) (ram, 0xe28b60, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fc554 | 59 |
| expr_119 | ExprNode | (ram, 0xe28b68, 4) (ram, 0xe28b68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fc554 | 60 |
| expr_121 | ExprNode | (ram, 0xe28b6c, 1) (ram, 0xe28b6c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fc554 | 61 |
| expr_123 | ExprNode | (ram, 0xe28b90, 4) (ram, 0xe28b90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fc554 | 62 |
| expr_125 | ExprNode | (ram, 0xe28b98, 8) (ram, 0xe28b98, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fc554 | 63 |
| expr_127 | ExprNode | (ram, 0xe28ba0, 4) (ram, 0xe28ba0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fc554 | 64 |
| expr_129 | ExprNode | (ram, 0xe28ba4, 1) (ram, 0xe28ba4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fc4d4 | (ram, 0xe28a1c, 1) = copy((const, 0x0, 1)) | (ram, 0xe28a1c, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7fc4d8 | (ram, 0xe28a08, 4) = copy((const, 0x16, 4)) | (ram, 0xe28a08, 4) | (const, 0x16, 4) | inferred |
| 2 | 0x7fc4dc | (ram, 0xe28a18, 4) = copy((const, 0x0, 4)) | (ram, 0xe28a18, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7fc4e0 | (ram, 0xe28a10, 8) = copy((const, 0x0, 8)) | (ram, 0xe28a10, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7fc4e4 | (ram, 0xe28a54, 1) = copy((const, 0x0, 1)) | (ram, 0xe28a54, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7fc4e8 | (ram, 0xe28a40, 4) = copy((const, 0x16, 4)) | (ram, 0xe28a40, 4) | (const, 0x16, 4) | inferred |
| 6 | 0x7fc4ec | (ram, 0xe28a50, 4) = copy((const, 0x0, 4)) | (ram, 0xe28a50, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7fc4f0 | (ram, 0xe28a48, 8) = copy((const, 0x0, 8)) | (ram, 0xe28a48, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x7fc4f4 | (ram, 0xe28a8c, 1) = copy((const, 0x0, 1)) | (ram, 0xe28a8c, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7fc4f8 | (ram, 0xe28a78, 4) = copy((const, 0x16, 4)) | (ram, 0xe28a78, 4) | (const, 0x16, 4) | inferred |
| 10 | 0x7fc4fc | (ram, 0xe28a88, 4) = copy((const, 0x0, 4)) | (ram, 0xe28a88, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7fc500 | (ram, 0xe28a80, 8) = copy((const, 0x0, 8)) | (ram, 0xe28a80, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7fc504 | (ram, 0xe28ac4, 1) = copy((const, 0x0, 1)) | (ram, 0xe28ac4, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7fc508 | (ram, 0xe28ab0, 4) = copy((const, 0x16, 4)) | (ram, 0xe28ab0, 4) | (const, 0x16, 4) | inferred |
| 14 | 0x7fc50c | (ram, 0xe28ac0, 4) = copy((const, 0x0, 4)) | (ram, 0xe28ac0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7fc510 | (ram, 0xe28ab8, 8) = copy((const, 0x0, 8)) | (ram, 0xe28ab8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7fc514 | (ram, 0xe28afc, 1) = copy((const, 0x0, 1)) | (ram, 0xe28afc, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7fc518 | (ram, 0xe28ae8, 4) = copy((const, 0x16, 4)) | (ram, 0xe28ae8, 4) | (const, 0x16, 4) | inferred |
| 18 | 0x7fc51c | (ram, 0xe28af8, 4) = copy((const, 0x0, 4)) | (ram, 0xe28af8, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7fc520 | (ram, 0xe28af0, 8) = copy((const, 0x0, 8)) | (ram, 0xe28af0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7fc524 | (ram, 0xe28b34, 1) = copy((const, 0x0, 1)) | (ram, 0xe28b34, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7fc528 | (ram, 0xe28b20, 4) = copy((const, 0x16, 4)) | (ram, 0xe28b20, 4) | (const, 0x16, 4) | inferred |
| 22 | 0x7fc52c | (ram, 0xe28b30, 4) = copy((const, 0x0, 4)) | (ram, 0xe28b30, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x7fc530 | (ram, 0xe28b28, 8) = copy((const, 0x0, 8)) | (ram, 0xe28b28, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x7fc534 | (ram, 0xe28b6c, 1) = copy((const, 0x0, 1)) | (ram, 0xe28b6c, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7fc538 | (ram, 0xe28b58, 4) = copy((const, 0x16, 4)) | (ram, 0xe28b58, 4) | (const, 0x16, 4) | inferred |
| 26 | 0x7fc53c | (ram, 0xe28b68, 4) = copy((const, 0x0, 4)) | (ram, 0xe28b68, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7fc540 | (ram, 0xe28b60, 8) = copy((const, 0x0, 8)) | (ram, 0xe28b60, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x7fc544 | (ram, 0xe28ba4, 1) = copy((const, 0x0, 1)) | (ram, 0xe28ba4, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7fc548 | (ram, 0xe28b90, 4) = copy((const, 0x16, 4)) | (ram, 0xe28b90, 4) | (const, 0x16, 4) | inferred |
| 30 | 0x7fc54c | (ram, 0xe28ba0, 4) = copy((const, 0x0, 4)) | (ram, 0xe28ba0, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x7fc550 | (ram, 0xe28b98, 8) = copy((const, 0x0, 8)) | (ram, 0xe28b98, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x7fc554 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x7fc554 | (ram, 0xe28a08, 4) = copy((ram, 0xe28a08, 4)) | (ram, 0xe28a08, 4) | (ram, 0xe28a08, 4) | inferred |
| 34 | 0x7fc554 | (ram, 0xe28a10, 8) = copy((ram, 0xe28a10, 8)) | (ram, 0xe28a10, 8) | (ram, 0xe28a10, 8) | inferred |
| 35 | 0x7fc554 | (ram, 0xe28a18, 4) = copy((ram, 0xe28a18, 4)) | (ram, 0xe28a18, 4) | (ram, 0xe28a18, 4) | inferred |
| 36 | 0x7fc554 | (ram, 0xe28a1c, 1) = copy((ram, 0xe28a1c, 1)) | (ram, 0xe28a1c, 1) | (ram, 0xe28a1c, 1) | inferred |
| 37 | 0x7fc554 | (ram, 0xe28a40, 4) = copy((ram, 0xe28a40, 4)) | (ram, 0xe28a40, 4) | (ram, 0xe28a40, 4) | inferred |
| 38 | 0x7fc554 | (ram, 0xe28a48, 8) = copy((ram, 0xe28a48, 8)) | (ram, 0xe28a48, 8) | (ram, 0xe28a48, 8) | inferred |
| 39 | 0x7fc554 | (ram, 0xe28a50, 4) = copy((ram, 0xe28a50, 4)) | (ram, 0xe28a50, 4) | (ram, 0xe28a50, 4) | inferred |
| 40 | 0x7fc554 | (ram, 0xe28a54, 1) = copy((ram, 0xe28a54, 1)) | (ram, 0xe28a54, 1) | (ram, 0xe28a54, 1) | inferred |
| 41 | 0x7fc554 | (ram, 0xe28a78, 4) = copy((ram, 0xe28a78, 4)) | (ram, 0xe28a78, 4) | (ram, 0xe28a78, 4) | inferred |
| 42 | 0x7fc554 | (ram, 0xe28a80, 8) = copy((ram, 0xe28a80, 8)) | (ram, 0xe28a80, 8) | (ram, 0xe28a80, 8) | inferred |
| 43 | 0x7fc554 | (ram, 0xe28a88, 4) = copy((ram, 0xe28a88, 4)) | (ram, 0xe28a88, 4) | (ram, 0xe28a88, 4) | inferred |
| 44 | 0x7fc554 | (ram, 0xe28a8c, 1) = copy((ram, 0xe28a8c, 1)) | (ram, 0xe28a8c, 1) | (ram, 0xe28a8c, 1) | inferred |
| 45 | 0x7fc554 | (ram, 0xe28ab0, 4) = copy((ram, 0xe28ab0, 4)) | (ram, 0xe28ab0, 4) | (ram, 0xe28ab0, 4) | inferred |
| 46 | 0x7fc554 | (ram, 0xe28ab8, 8) = copy((ram, 0xe28ab8, 8)) | (ram, 0xe28ab8, 8) | (ram, 0xe28ab8, 8) | inferred |
| 47 | 0x7fc554 | (ram, 0xe28ac0, 4) = copy((ram, 0xe28ac0, 4)) | (ram, 0xe28ac0, 4) | (ram, 0xe28ac0, 4) | inferred |
| 48 | 0x7fc554 | (ram, 0xe28ac4, 1) = copy((ram, 0xe28ac4, 1)) | (ram, 0xe28ac4, 1) | (ram, 0xe28ac4, 1) | inferred |
| 49 | 0x7fc554 | (ram, 0xe28ae8, 4) = copy((ram, 0xe28ae8, 4)) | (ram, 0xe28ae8, 4) | (ram, 0xe28ae8, 4) | inferred |
| 50 | 0x7fc554 | (ram, 0xe28af0, 8) = copy((ram, 0xe28af0, 8)) | (ram, 0xe28af0, 8) | (ram, 0xe28af0, 8) | inferred |
| 51 | 0x7fc554 | (ram, 0xe28af8, 4) = copy((ram, 0xe28af8, 4)) | (ram, 0xe28af8, 4) | (ram, 0xe28af8, 4) | inferred |
| 52 | 0x7fc554 | (ram, 0xe28afc, 1) = copy((ram, 0xe28afc, 1)) | (ram, 0xe28afc, 1) | (ram, 0xe28afc, 1) | inferred |
| 53 | 0x7fc554 | (ram, 0xe28b20, 4) = copy((ram, 0xe28b20, 4)) | (ram, 0xe28b20, 4) | (ram, 0xe28b20, 4) | inferred |
| 54 | 0x7fc554 | (ram, 0xe28b28, 8) = copy((ram, 0xe28b28, 8)) | (ram, 0xe28b28, 8) | (ram, 0xe28b28, 8) | inferred |
| 55 | 0x7fc554 | (ram, 0xe28b30, 4) = copy((ram, 0xe28b30, 4)) | (ram, 0xe28b30, 4) | (ram, 0xe28b30, 4) | inferred |
| 56 | 0x7fc554 | (ram, 0xe28b34, 1) = copy((ram, 0xe28b34, 1)) | (ram, 0xe28b34, 1) | (ram, 0xe28b34, 1) | inferred |
| 57 | 0x7fc554 | (ram, 0xe28b58, 4) = copy((ram, 0xe28b58, 4)) | (ram, 0xe28b58, 4) | (ram, 0xe28b58, 4) | inferred |
| 58 | 0x7fc554 | (ram, 0xe28b60, 8) = copy((ram, 0xe28b60, 8)) | (ram, 0xe28b60, 8) | (ram, 0xe28b60, 8) | inferred |
| 59 | 0x7fc554 | (ram, 0xe28b68, 4) = copy((ram, 0xe28b68, 4)) | (ram, 0xe28b68, 4) | (ram, 0xe28b68, 4) | inferred |
| 60 | 0x7fc554 | (ram, 0xe28b6c, 1) = copy((ram, 0xe28b6c, 1)) | (ram, 0xe28b6c, 1) | (ram, 0xe28b6c, 1) | inferred |
| 61 | 0x7fc554 | (ram, 0xe28b90, 4) = copy((ram, 0xe28b90, 4)) | (ram, 0xe28b90, 4) | (ram, 0xe28b90, 4) | inferred |
| 62 | 0x7fc554 | (ram, 0xe28b98, 8) = copy((ram, 0xe28b98, 8)) | (ram, 0xe28b98, 8) | (ram, 0xe28b98, 8) | inferred |
| 63 | 0x7fc554 | (ram, 0xe28ba0, 4) = copy((ram, 0xe28ba0, 4)) | (ram, 0xe28ba0, 4) | (ram, 0xe28ba0, 4) | inferred |
| 64 | 0x7fc554 | (ram, 0xe28ba4, 1) = copy((ram, 0xe28ba4, 1)) | (ram, 0xe28ba4, 1) | (ram, 0xe28ba4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc4c8\n0x7fc554"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc4c8 | 0x7fc554 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc4c8\n0x7fc557"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fc4c8 | 0x7fc557 | 36 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CBulletInfo` | `0x3283d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945298` | — | — | DATA | No | Yes |
| `0x3283dc` | CBulletInfo::Initialise | CBulletInfo | COMPUTED_CALL | Yes | Yes |
| `0x887990` | — | — | INDIRECTION | No | Yes |
| `0x90f9a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CBulletInfo::Initialise | CBulletInfo | DATA | Yes | Yes |

## Class Context: `CBulletInfo`

```mermaid
classDiagram
    class CBulletInfo {
        eWeaponType m_eBulletType
        CEntity * m_pEntBulletOwner
        float m_fTimeExpires
        bool m_bBulletActive
        CVector m_vecPosition
        AddBullet()
        Shutdown()
        Initialise()
        Update()
        Initialise()
    }
    note "No inheritance relations found"
```

