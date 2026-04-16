# Function: `Initialise`

> **Qualified Name:** `CGangs::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694b2c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x694b2c` .. `0x694b87` |

## Function Metadata

**Comment:**

Gangs.cpp:83
DWARF DIE: d2edf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694b2c
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Gangs.cpp:83
   DWARF DIE: d2edf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangs::Initialise(void)

{
  Gang[1].FirstWeapon = WEAPONTYPE_PISTOL;
  Gang[1].SecondWeapon = WEAPONTYPE_UNARMED;
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
  Gang[2].FirstWeapon = WEAPONTYPE_PISTOL;
  Gang[2].SecondWeapon = WEAPONTYPE_UNARMED;
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
  Gang[5].FirstWeapon = WEAPONTYPE_DESERT_EAGLE;
  Gang[5].SecondWeapon = WEAPONTYPE_UNARMED;
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
  Gang[0].FirstWeapon = WEAPONTYPE_PISTOL;
  Gang[0].SecondWeapon = WEAPONTYPE_MICRO_UZI;
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
  Gang[0].ThirdWeapon = WEAPONTYPE_UNARMED;
  Gang[1].ThirdWeapon = WEAPONTYPE_UNARMED;
  Gang[2].ThirdWeapon = WEAPONTYPE_UNARMED;
  Gang[4].FirstWeapon = WEAPONTYPE_PISTOL;
  Gang[4].SecondWeapon = WEAPONTYPE_MICRO_UZI;
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
  Gang[4].ThirdWeapon = WEAPONTYPE_UNARMED;
  Gang[5].ThirdWeapon = WEAPONTYPE_UNARMED;
  Gang[6].FirstWeapon = WEAPONTYPE_PISTOL;
  Gang[6].SecondWeapon = WEAPONTYPE_AK47;
  Gang[6].ThirdWeapon = WEAPONTYPE_UNARMED;
  Gang[7].FirstWeapon = WEAPONTYPE_PISTOL;
  Gang[7].SecondWeapon = WEAPONTYPE_MICRO_UZI;
                    /* Begin: inline void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32
                       SecondWeap, Int32 ThirdWeap) */
  Gang[7].ThirdWeapon = WEAPONTYPE_UNARMED;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694b40` | **PIECE** | `(ram, 0xd88758, 8)` | `(ram, 0xd8875c, 4), (ram, 0xd88758, 4)` | Concatenate two values into a larger one |
| 1 | `0x694b40` | **COPY** | `(ram, 0xd88758, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 2 | `0x694b40` | **COPY** | `(ram, 0xd8875c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x694b44` | **PIECE** | `(ram, 0xd88768, 8)` | `(ram, 0xd8876c, 4), (ram, 0xd88768, 4)` | Concatenate two values into a larger one |
| 4 | `0x694b44` | **COPY** | `(ram, 0xd88768, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 5 | `0x694b44` | **COPY** | `(ram, 0xd8876c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x694b4c` | **PIECE** | `(ram, 0xd88798, 8)` | `(ram, 0xd8879c, 4), (ram, 0xd88798, 4)` | Concatenate two values into a larger one |
| 7 | `0x694b4c` | **COPY** | `(ram, 0xd88798, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 8 | `0x694b4c` | **COPY** | `(ram, 0xd8879c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x694b58` | **PIECE** | `(ram, 0xd88748, 8)` | `(ram, 0xd8874c, 4), (ram, 0xd88748, 4)` | Concatenate two values into a larger one |
| 10 | `0x694b58` | **COPY** | `(ram, 0xd88748, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 11 | `0x694b58` | **COPY** | `(ram, 0xd8874c, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 12 | `0x694b5c` | **COPY** | `(ram, 0xd88750, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x694b60` | **COPY** | `(ram, 0xd88760, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x694b64` | **COPY** | `(ram, 0xd88770, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x694b68` | **PIECE** | `(ram, 0xd88788, 8)` | `(ram, 0xd8878c, 4), (ram, 0xd88788, 4)` | Concatenate two values into a larger one |
| 16 | `0x694b68` | **COPY** | `(ram, 0xd88788, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 17 | `0x694b68` | **COPY** | `(ram, 0xd8878c, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 18 | `0x694b6c` | **COPY** | `(ram, 0xd88790, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x694b70` | **COPY** | `(ram, 0xd887a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x694b74` | **PIECE** | `(ram, 0xd887a8, 8)` | `(ram, 0xd887ac, 4), (ram, 0xd887a8, 4)` | Concatenate two values into a larger one |
| 21 | `0x694b74` | **COPY** | `(ram, 0xd887a8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 22 | `0x694b74` | **COPY** | `(ram, 0xd887ac, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 23 | `0x694b78` | **COPY** | `(ram, 0xd887b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x694b7c` | **PIECE** | `(ram, 0xd887b8, 8)` | `(ram, 0xd887bc, 4), (ram, 0xd887b8, 4)` | Concatenate two values into a larger one |
| 25 | `0x694b7c` | **COPY** | `(ram, 0xd887b8, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 26 | `0x694b7c` | **COPY** | `(ram, 0xd887bc, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 27 | `0x694b80` | **COPY** | `(ram, 0xd887c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x694b84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x694b84` | **COPY** | `(ram, 0xd88748, 8)` | `(ram, 0xd88748, 8)` | Direct copy/assignment of a value |
| 30 | `0x694b84` | **COPY** | `(ram, 0xd88750, 4)` | `(ram, 0xd88750, 4)` | Direct copy/assignment of a value |
| 31 | `0x694b84` | **COPY** | `(ram, 0xd88758, 8)` | `(ram, 0xd88758, 8)` | Direct copy/assignment of a value |
| 32 | `0x694b84` | **COPY** | `(ram, 0xd88760, 4)` | `(ram, 0xd88760, 4)` | Direct copy/assignment of a value |
| 33 | `0x694b84` | **COPY** | `(ram, 0xd88768, 8)` | `(ram, 0xd88768, 8)` | Direct copy/assignment of a value |
| 34 | `0x694b84` | **COPY** | `(ram, 0xd88770, 4)` | `(ram, 0xd88770, 4)` | Direct copy/assignment of a value |
| 35 | `0x694b84` | **COPY** | `(ram, 0xd88788, 8)` | `(ram, 0xd88788, 8)` | Direct copy/assignment of a value |
| 36 | `0x694b84` | **COPY** | `(ram, 0xd88790, 4)` | `(ram, 0xd88790, 4)` | Direct copy/assignment of a value |
| 37 | `0x694b84` | **COPY** | `(ram, 0xd88798, 8)` | `(ram, 0xd88798, 8)` | Direct copy/assignment of a value |
| 38 | `0x694b84` | **COPY** | `(ram, 0xd887a0, 4)` | `(ram, 0xd887a0, 4)` | Direct copy/assignment of a value |
| 39 | `0x694b84` | **COPY** | `(ram, 0xd887a8, 8)` | `(ram, 0xd887a8, 8)` | Direct copy/assignment of a value |
| 40 | `0x694b84` | **COPY** | `(ram, 0xd887b0, 4)` | `(ram, 0xd887b0, 4)` | Direct copy/assignment of a value |
| 41 | `0x694b84` | **COPY** | `(ram, 0xd887b8, 8)` | `(ram, 0xd887b8, 8)` | Direct copy/assignment of a value |
| 42 | `0x694b84` | **COPY** | `(ram, 0xd887c0, 4)` | `(ram, 0xd887c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694b2c | — |
| stmt_0 | StmtNode | assignment | 0x694b40 | 0 |
| expr_1 | ExprNode | (ram, 0xd88758, 8) (ram, 0xd8875c, 4), (ram, 0xd88758, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x694b40 | 1 |
| expr_3 | ExprNode | (ram, 0xd88758, 4) (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x694b40 | 2 |
| expr_5 | ExprNode | (ram, 0xd8875c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x694b44 | 3 |
| expr_7 | ExprNode | (ram, 0xd88768, 8) (ram, 0xd8876c, 4), (ram, 0xd88768, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x694b44 | 4 |
| expr_9 | ExprNode | (ram, 0xd88768, 4) (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x694b44 | 5 |
| expr_11 | ExprNode | (ram, 0xd8876c, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x694b4c | 6 |
| expr_13 | ExprNode | (ram, 0xd88798, 8) (ram, 0xd8879c, 4), (ram, 0xd88798, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x694b4c | 7 |
| expr_15 | ExprNode | (ram, 0xd88798, 4) (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x694b4c | 8 |
| expr_17 | ExprNode | (ram, 0xd8879c, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x694b58 | 9 |
| expr_19 | ExprNode | (ram, 0xd88748, 8) (ram, 0xd8874c, 4), (ram, 0xd88748, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x694b58 | 10 |
| expr_21 | ExprNode | (ram, 0xd88748, 4) (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x694b58 | 11 |
| expr_23 | ExprNode | (ram, 0xd8874c, 4) (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x694b5c | 12 |
| expr_25 | ExprNode | (ram, 0xd88750, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x694b60 | 13 |
| expr_27 | ExprNode | (ram, 0xd88760, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x694b64 | 14 |
| expr_29 | ExprNode | (ram, 0xd88770, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x694b68 | 15 |
| expr_31 | ExprNode | (ram, 0xd88788, 8) (ram, 0xd8878c, 4), (ram, 0xd88788, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x694b68 | 16 |
| expr_33 | ExprNode | (ram, 0xd88788, 4) (const, 0x16, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x694b68 | 17 |
| expr_35 | ExprNode | (ram, 0xd8878c, 4) (const, 0x1c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x694b6c | 18 |
| expr_37 | ExprNode | (ram, 0xd88790, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x694b70 | 19 |
| expr_39 | ExprNode | (ram, 0xd887a0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x694b74 | 20 |
| expr_41 | ExprNode | (ram, 0xd887a8, 8) (ram, 0xd887ac, 4), (ram, 0xd887a8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x694b74 | 21 |
| expr_43 | ExprNode | (ram, 0xd887a8, 4) (const, 0x16, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x694b74 | 22 |
| expr_45 | ExprNode | (ram, 0xd887ac, 4) (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x694b78 | 23 |
| expr_47 | ExprNode | (ram, 0xd887b0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x694b7c | 24 |
| expr_49 | ExprNode | (ram, 0xd887b8, 8) (ram, 0xd887bc, 4), (ram, 0xd887b8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x694b7c | 25 |
| expr_51 | ExprNode | (ram, 0xd887b8, 4) (const, 0x16, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x694b7c | 26 |
| expr_53 | ExprNode | (ram, 0xd887bc, 4) (const, 0x1c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x694b80 | 27 |
| expr_55 | ExprNode | (ram, 0xd887c0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x694b84 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x694b84 | 29 |
| expr_59 | ExprNode | (ram, 0xd88748, 8) (ram, 0xd88748, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x694b84 | 30 |
| expr_61 | ExprNode | (ram, 0xd88750, 4) (ram, 0xd88750, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x694b84 | 31 |
| expr_63 | ExprNode | (ram, 0xd88758, 8) (ram, 0xd88758, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x694b84 | 32 |
| expr_65 | ExprNode | (ram, 0xd88760, 4) (ram, 0xd88760, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x694b84 | 33 |
| expr_67 | ExprNode | (ram, 0xd88768, 8) (ram, 0xd88768, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x694b84 | 34 |
| expr_69 | ExprNode | (ram, 0xd88770, 4) (ram, 0xd88770, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x694b84 | 35 |
| expr_71 | ExprNode | (ram, 0xd88788, 8) (ram, 0xd88788, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x694b84 | 36 |
| expr_73 | ExprNode | (ram, 0xd88790, 4) (ram, 0xd88790, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x694b84 | 37 |
| expr_75 | ExprNode | (ram, 0xd88798, 8) (ram, 0xd88798, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x694b84 | 38 |
| expr_77 | ExprNode | (ram, 0xd887a0, 4) (ram, 0xd887a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x694b84 | 39 |
| expr_79 | ExprNode | (ram, 0xd887a8, 8) (ram, 0xd887a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x694b84 | 40 |
| expr_81 | ExprNode | (ram, 0xd887b0, 4) (ram, 0xd887b0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x694b84 | 41 |
| expr_83 | ExprNode | (ram, 0xd887b8, 8) (ram, 0xd887b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x694b84 | 42 |
| expr_85 | ExprNode | (ram, 0xd887c0, 4) (ram, 0xd887c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694b40 | (ram, 0xd88758, 8) = piece((ram, 0xd8875c, 4), (ram, 0xd88758, 4)) | (ram, 0xd88758, 8) | (ram, 0xd8875c, 4), (ram, 0xd88758, 4) | inferred |
| 1 | 0x694b40 | (ram, 0xd88758, 4) = copy((const, 0x16, 4)) | (ram, 0xd88758, 4) | (const, 0x16, 4) | inferred |
| 2 | 0x694b40 | (ram, 0xd8875c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8875c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x694b44 | (ram, 0xd88768, 8) = piece((ram, 0xd8876c, 4), (ram, 0xd88768, 4)) | (ram, 0xd88768, 8) | (ram, 0xd8876c, 4), (ram, 0xd88768, 4) | inferred |
| 4 | 0x694b44 | (ram, 0xd88768, 4) = copy((const, 0x16, 4)) | (ram, 0xd88768, 4) | (const, 0x16, 4) | inferred |
| 5 | 0x694b44 | (ram, 0xd8876c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8876c, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x694b4c | (ram, 0xd88798, 8) = piece((ram, 0xd8879c, 4), (ram, 0xd88798, 4)) | (ram, 0xd88798, 8) | (ram, 0xd8879c, 4), (ram, 0xd88798, 4) | inferred |
| 7 | 0x694b4c | (ram, 0xd88798, 4) = copy((const, 0x18, 4)) | (ram, 0xd88798, 4) | (const, 0x18, 4) | inferred |
| 8 | 0x694b4c | (ram, 0xd8879c, 4) = copy((const, 0x0, 4)) | (ram, 0xd8879c, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x694b58 | (ram, 0xd88748, 8) = piece((ram, 0xd8874c, 4), (ram, 0xd88748, 4)) | (ram, 0xd88748, 8) | (ram, 0xd8874c, 4), (ram, 0xd88748, 4) | inferred |
| 10 | 0x694b58 | (ram, 0xd88748, 4) = copy((const, 0x16, 4)) | (ram, 0xd88748, 4) | (const, 0x16, 4) | inferred |
| 11 | 0x694b58 | (ram, 0xd8874c, 4) = copy((const, 0x1c, 4)) | (ram, 0xd8874c, 4) | (const, 0x1c, 4) | inferred |
| 12 | 0x694b5c | (ram, 0xd88750, 4) = copy((const, 0x0, 4)) | (ram, 0xd88750, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x694b60 | (ram, 0xd88760, 4) = copy((const, 0x0, 4)) | (ram, 0xd88760, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x694b64 | (ram, 0xd88770, 4) = copy((const, 0x0, 4)) | (ram, 0xd88770, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x694b68 | (ram, 0xd88788, 8) = piece((ram, 0xd8878c, 4), (ram, 0xd88788, 4)) | (ram, 0xd88788, 8) | (ram, 0xd8878c, 4), (ram, 0xd88788, 4) | inferred |
| 16 | 0x694b68 | (ram, 0xd88788, 4) = copy((const, 0x16, 4)) | (ram, 0xd88788, 4) | (const, 0x16, 4) | inferred |
| 17 | 0x694b68 | (ram, 0xd8878c, 4) = copy((const, 0x1c, 4)) | (ram, 0xd8878c, 4) | (const, 0x1c, 4) | inferred |
| 18 | 0x694b6c | (ram, 0xd88790, 4) = copy((const, 0x0, 4)) | (ram, 0xd88790, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x694b70 | (ram, 0xd887a0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887a0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x694b74 | (ram, 0xd887a8, 8) = piece((ram, 0xd887ac, 4), (ram, 0xd887a8, 4)) | (ram, 0xd887a8, 8) | (ram, 0xd887ac, 4), (ram, 0xd887a8, 4) | inferred |
| 21 | 0x694b74 | (ram, 0xd887a8, 4) = copy((const, 0x16, 4)) | (ram, 0xd887a8, 4) | (const, 0x16, 4) | inferred |
| 22 | 0x694b74 | (ram, 0xd887ac, 4) = copy((const, 0x1e, 4)) | (ram, 0xd887ac, 4) | (const, 0x1e, 4) | inferred |
| 23 | 0x694b78 | (ram, 0xd887b0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887b0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x694b7c | (ram, 0xd887b8, 8) = piece((ram, 0xd887bc, 4), (ram, 0xd887b8, 4)) | (ram, 0xd887b8, 8) | (ram, 0xd887bc, 4), (ram, 0xd887b8, 4) | inferred |
| 25 | 0x694b7c | (ram, 0xd887b8, 4) = copy((const, 0x16, 4)) | (ram, 0xd887b8, 4) | (const, 0x16, 4) | inferred |
| 26 | 0x694b7c | (ram, 0xd887bc, 4) = copy((const, 0x1c, 4)) | (ram, 0xd887bc, 4) | (const, 0x1c, 4) | inferred |
| 27 | 0x694b80 | (ram, 0xd887c0, 4) = copy((const, 0x0, 4)) | (ram, 0xd887c0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x694b84 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x694b84 | (ram, 0xd88748, 8) = copy((ram, 0xd88748, 8)) | (ram, 0xd88748, 8) | (ram, 0xd88748, 8) | inferred |
| 30 | 0x694b84 | (ram, 0xd88750, 4) = copy((ram, 0xd88750, 4)) | (ram, 0xd88750, 4) | (ram, 0xd88750, 4) | inferred |
| 31 | 0x694b84 | (ram, 0xd88758, 8) = copy((ram, 0xd88758, 8)) | (ram, 0xd88758, 8) | (ram, 0xd88758, 8) | inferred |
| 32 | 0x694b84 | (ram, 0xd88760, 4) = copy((ram, 0xd88760, 4)) | (ram, 0xd88760, 4) | (ram, 0xd88760, 4) | inferred |
| 33 | 0x694b84 | (ram, 0xd88768, 8) = copy((ram, 0xd88768, 8)) | (ram, 0xd88768, 8) | (ram, 0xd88768, 8) | inferred |
| 34 | 0x694b84 | (ram, 0xd88770, 4) = copy((ram, 0xd88770, 4)) | (ram, 0xd88770, 4) | (ram, 0xd88770, 4) | inferred |
| 35 | 0x694b84 | (ram, 0xd88788, 8) = copy((ram, 0xd88788, 8)) | (ram, 0xd88788, 8) | (ram, 0xd88788, 8) | inferred |
| 36 | 0x694b84 | (ram, 0xd88790, 4) = copy((ram, 0xd88790, 4)) | (ram, 0xd88790, 4) | (ram, 0xd88790, 4) | inferred |
| 37 | 0x694b84 | (ram, 0xd88798, 8) = copy((ram, 0xd88798, 8)) | (ram, 0xd88798, 8) | (ram, 0xd88798, 8) | inferred |
| 38 | 0x694b84 | (ram, 0xd887a0, 4) = copy((ram, 0xd887a0, 4)) | (ram, 0xd887a0, 4) | (ram, 0xd887a0, 4) | inferred |
| 39 | 0x694b84 | (ram, 0xd887a8, 8) = copy((ram, 0xd887a8, 8)) | (ram, 0xd887a8, 8) | (ram, 0xd887a8, 8) | inferred |
| 40 | 0x694b84 | (ram, 0xd887b0, 4) = copy((ram, 0xd887b0, 4)) | (ram, 0xd887b0, 4) | (ram, 0xd887b0, 4) | inferred |
| 41 | 0x694b84 | (ram, 0xd887b8, 8) = copy((ram, 0xd887b8, 8)) | (ram, 0xd887b8, 8) | (ram, 0xd887b8, 8) | inferred |
| 42 | 0x694b84 | (ram, 0xd887c0, 4) = copy((ram, 0xd887c0, 4)) | (ram, 0xd887c0, 4) | (ram, 0xd887c0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694b2c\n0x694b84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694b2c | 0x694b84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694b2c\n0x694b87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694b2c | 0x694b87 | 23 |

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
| `Initialise` | `CGangs` | `0x3283f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452a8` | — | — | DATA | No | Yes |
| `0x3283fc` | CGangs::Initialise | CGangs | COMPUTED_CALL | Yes | Yes |
| `0x87ca60` | — | — | INDIRECTION | No | Yes |
| `0x8e1e58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CGangs::Initialise | CGangs | DATA | Yes | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

