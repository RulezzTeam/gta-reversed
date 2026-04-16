# Function: `Menu_ClearSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46847c` |
| **Signature** | `void Menu_ClearSlots(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x46847c` .. `0x4684ef` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:504
DWARF DIE: 2e689f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46847c
 * Signature: void Menu_ClearSlots(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:504
   DWARF DIE: 2e689f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_ClearSlots(void)

{
                    /* Unresolved local var: int SlotIndex@[???] */
  CGenericGameStorage::ms_SlotFileName[0][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[0][0] = 0;
  CGenericGameStorage::ms_SlotFileName[1][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[1][0] = 0;
  CGenericGameStorage::ms_SlotFileName[2][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[2][0] = 0;
  CGenericGameStorage::ms_SlotFileName[3][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[3][0] = 0;
  CGenericGameStorage::ms_SlotFileName[4][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[4][0] = 0;
  CGenericGameStorage::ms_SlotFileName[5][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[5][0] = 0;
  CGenericGameStorage::ms_SlotFileName[6][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[6][0] = 0;
  CGenericGameStorage::ms_Slots[2] = 1;
  CGenericGameStorage::ms_Slots[3] = 1;
  CGenericGameStorage::ms_Slots[0] = 1;
  CGenericGameStorage::ms_Slots[1] = 1;
  CGenericGameStorage::ms_Slots[6] = 1;
  CGenericGameStorage::ms_Slots[7] = 1;
  CGenericGameStorage::ms_Slots[4] = 1;
  CGenericGameStorage::ms_Slots[5] = 1;
  CGenericGameStorage::ms_SlotFileName[7][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[7][0] = 0;
  CGenericGameStorage::ms_Slots[8] = 1;
  CGenericGameStorage::ms_SlotFileName[8][0] = 0;
  CGenericGameStorage::ms_SlotSaveDate[8][0] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46849c` | **COPY** | `(ram, 0xd994ac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4684a0` | **COPY** | `(ram, 0xd9a900, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x4684a4` | **COPY** | `(ram, 0xd996b4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x4684a8` | **COPY** | `(ram, 0xd9a98c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x4684ac` | **COPY** | `(ram, 0xd998bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 5 | `0x4684b0` | **COPY** | `(ram, 0xd9aa18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x4684b4` | **COPY** | `(ram, 0xd99ac4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 7 | `0x4684b8` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x4684bc` | **COPY** | `(ram, 0xd99ccc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 9 | `0x4684c0` | **COPY** | `(ram, 0xd9ab30, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x4684c4` | **COPY** | `(ram, 0xd99ed4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 11 | `0x4684c8` | **COPY** | `(ram, 0xd9abbc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 12 | `0x4684cc` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x4684d0` | **COPY** | `(ram, 0xd9ac48, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x4684d4` | **PIECE** | `(ram, 0xd99490, 8)` | `(ram, 0xd99494, 4), (ram, 0xd99490, 4)` | Concatenate two values into a larger one |
| 15 | `0x4684d4` | **COPY** | `(ram, 0xd99490, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x4684d4` | **COPY** | `(ram, 0xd99494, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x4684d4` | **PIECE** | `(ram, 0xd99488, 8)` | `(ram, 0xd9948c, 4), (ram, 0xd99488, 4)` | Concatenate two values into a larger one |
| 18 | `0x4684d4` | **COPY** | `(ram, 0xd99488, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x4684d4` | **COPY** | `(ram, 0xd9948c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x4684d4` | **PIECE** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a4, 4), (ram, 0xd994a0, 4)` | Concatenate two values into a larger one |
| 21 | `0x4684d4` | **COPY** | `(ram, 0xd994a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x4684d4` | **COPY** | `(ram, 0xd994a4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x4684d4` | **PIECE** | `(ram, 0xd99498, 8)` | `(ram, 0xd9949c, 4), (ram, 0xd99498, 4)` | Concatenate two values into a larger one |
| 24 | `0x4684d4` | **COPY** | `(ram, 0xd99498, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x4684d4` | **COPY** | `(ram, 0xd9949c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 26 | `0x4684d8` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x4684dc` | **COPY** | `(ram, 0xd9acd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 28 | `0x4684e0` | **COPY** | `(ram, 0xd994a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x4684e4` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 30 | `0x4684e8` | **COPY** | `(ram, 0xd9ad60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 31 | `0x4684ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4684ec` | **COPY** | `(ram, 0xd99488, 8)` | `(ram, 0xd99488, 8)` | Direct copy/assignment of a value |
| 33 | `0x4684ec` | **COPY** | `(ram, 0xd99490, 8)` | `(ram, 0xd99490, 8)` | Direct copy/assignment of a value |
| 34 | `0x4684ec` | **COPY** | `(ram, 0xd99498, 8)` | `(ram, 0xd99498, 8)` | Direct copy/assignment of a value |
| 35 | `0x4684ec` | **COPY** | `(ram, 0xd994a0, 8)` | `(ram, 0xd994a0, 8)` | Direct copy/assignment of a value |
| 36 | `0x4684ec` | **COPY** | `(ram, 0xd994a8, 4)` | `(ram, 0xd994a8, 4)` | Direct copy/assignment of a value |
| 37 | `0x4684ec` | **COPY** | `(ram, 0xd994ac, 2)` | `(ram, 0xd994ac, 2)` | Direct copy/assignment of a value |
| 38 | `0x4684ec` | **COPY** | `(ram, 0xd996b4, 2)` | `(ram, 0xd996b4, 2)` | Direct copy/assignment of a value |
| 39 | `0x4684ec` | **COPY** | `(ram, 0xd998bc, 2)` | `(ram, 0xd998bc, 2)` | Direct copy/assignment of a value |
| 40 | `0x4684ec` | **COPY** | `(ram, 0xd99ac4, 2)` | `(ram, 0xd99ac4, 2)` | Direct copy/assignment of a value |
| 41 | `0x4684ec` | **COPY** | `(ram, 0xd99ccc, 2)` | `(ram, 0xd99ccc, 2)` | Direct copy/assignment of a value |
| 42 | `0x4684ec` | **COPY** | `(ram, 0xd99ed4, 2)` | `(ram, 0xd99ed4, 2)` | Direct copy/assignment of a value |
| 43 | `0x4684ec` | **COPY** | `(ram, 0xd9a0dc, 2)` | `(ram, 0xd9a0dc, 2)` | Direct copy/assignment of a value |
| 44 | `0x4684ec` | **COPY** | `(ram, 0xd9a2e4, 2)` | `(ram, 0xd9a2e4, 2)` | Direct copy/assignment of a value |
| 45 | `0x4684ec` | **COPY** | `(ram, 0xd9a4ec, 2)` | `(ram, 0xd9a4ec, 2)` | Direct copy/assignment of a value |
| 46 | `0x4684ec` | **COPY** | `(ram, 0xd9a900, 2)` | `(ram, 0xd9a900, 2)` | Direct copy/assignment of a value |
| 47 | `0x4684ec` | **COPY** | `(ram, 0xd9a98c, 2)` | `(ram, 0xd9a98c, 2)` | Direct copy/assignment of a value |
| 48 | `0x4684ec` | **COPY** | `(ram, 0xd9aa18, 2)` | `(ram, 0xd9aa18, 2)` | Direct copy/assignment of a value |
| 49 | `0x4684ec` | **COPY** | `(ram, 0xd9aaa4, 2)` | `(ram, 0xd9aaa4, 2)` | Direct copy/assignment of a value |
| 50 | `0x4684ec` | **COPY** | `(ram, 0xd9ab30, 2)` | `(ram, 0xd9ab30, 2)` | Direct copy/assignment of a value |
| 51 | `0x4684ec` | **COPY** | `(ram, 0xd9abbc, 2)` | `(ram, 0xd9abbc, 2)` | Direct copy/assignment of a value |
| 52 | `0x4684ec` | **COPY** | `(ram, 0xd9ac48, 2)` | `(ram, 0xd9ac48, 2)` | Direct copy/assignment of a value |
| 53 | `0x4684ec` | **COPY** | `(ram, 0xd9acd4, 2)` | `(ram, 0xd9acd4, 2)` | Direct copy/assignment of a value |
| 54 | `0x4684ec` | **COPY** | `(ram, 0xd9ad60, 2)` | `(ram, 0xd9ad60, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46847c | — |
| stmt_0 | StmtNode | assignment | 0x46849c | 0 |
| expr_1 | ExprNode | (ram, 0xd994ac, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4684a0 | 1 |
| expr_3 | ExprNode | (ram, 0xd9a900, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4684a4 | 2 |
| expr_5 | ExprNode | (ram, 0xd996b4, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4684a8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9a98c, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4684ac | 4 |
| expr_9 | ExprNode | (ram, 0xd998bc, 2) (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4684b0 | 5 |
| expr_11 | ExprNode | (ram, 0xd9aa18, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4684b4 | 6 |
| expr_13 | ExprNode | (ram, 0xd99ac4, 2) (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4684b8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9aaa4, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4684bc | 8 |
| expr_17 | ExprNode | (ram, 0xd99ccc, 2) (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4684c0 | 9 |
| expr_19 | ExprNode | (ram, 0xd9ab30, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4684c4 | 10 |
| expr_21 | ExprNode | (ram, 0xd99ed4, 2) (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4684c8 | 11 |
| expr_23 | ExprNode | (ram, 0xd9abbc, 2) (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4684cc | 12 |
| expr_25 | ExprNode | (ram, 0xd9a0dc, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4684d0 | 13 |
| expr_27 | ExprNode | (ram, 0xd9ac48, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4684d4 | 14 |
| expr_29 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99494, 4), (ram, 0xd99490, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4684d4 | 15 |
| expr_31 | ExprNode | (ram, 0xd99490, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4684d4 | 16 |
| expr_33 | ExprNode | (ram, 0xd99494, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4684d4 | 17 |
| expr_35 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd9948c, 4), (ram, 0xd99488, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4684d4 | 18 |
| expr_37 | ExprNode | (ram, 0xd99488, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4684d4 | 19 |
| expr_39 | ExprNode | (ram, 0xd9948c, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4684d4 | 20 |
| expr_41 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a4, 4), (ram, 0xd994a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4684d4 | 21 |
| expr_43 | ExprNode | (ram, 0xd994a0, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4684d4 | 22 |
| expr_45 | ExprNode | (ram, 0xd994a4, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4684d4 | 23 |
| expr_47 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd9949c, 4), (ram, 0xd99498, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4684d4 | 24 |
| expr_49 | ExprNode | (ram, 0xd99498, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4684d4 | 25 |
| expr_51 | ExprNode | (ram, 0xd9949c, 4) (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4684d8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9a2e4, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4684dc | 27 |
| expr_55 | ExprNode | (ram, 0xd9acd4, 2) (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4684e0 | 28 |
| expr_57 | ExprNode | (ram, 0xd994a8, 4) (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4684e4 | 29 |
| expr_59 | ExprNode | (ram, 0xd9a4ec, 2) (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4684e8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9ad60, 2) (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | return | 0x4684ec | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4684ec | 32 |
| expr_65 | ExprNode | (ram, 0xd99488, 8) (ram, 0xd99488, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4684ec | 33 |
| expr_67 | ExprNode | (ram, 0xd99490, 8) (ram, 0xd99490, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4684ec | 34 |
| expr_69 | ExprNode | (ram, 0xd99498, 8) (ram, 0xd99498, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4684ec | 35 |
| expr_71 | ExprNode | (ram, 0xd994a0, 8) (ram, 0xd994a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4684ec | 36 |
| expr_73 | ExprNode | (ram, 0xd994a8, 4) (ram, 0xd994a8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4684ec | 37 |
| expr_75 | ExprNode | (ram, 0xd994ac, 2) (ram, 0xd994ac, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4684ec | 38 |
| expr_77 | ExprNode | (ram, 0xd996b4, 2) (ram, 0xd996b4, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4684ec | 39 |
| expr_79 | ExprNode | (ram, 0xd998bc, 2) (ram, 0xd998bc, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x4684ec | 40 |
| expr_81 | ExprNode | (ram, 0xd99ac4, 2) (ram, 0xd99ac4, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x4684ec | 41 |
| expr_83 | ExprNode | (ram, 0xd99ccc, 2) (ram, 0xd99ccc, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4684ec | 42 |
| expr_85 | ExprNode | (ram, 0xd99ed4, 2) (ram, 0xd99ed4, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4684ec | 43 |
| expr_87 | ExprNode | (ram, 0xd9a0dc, 2) (ram, 0xd9a0dc, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4684ec | 44 |
| expr_89 | ExprNode | (ram, 0xd9a2e4, 2) (ram, 0xd9a2e4, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4684ec | 45 |
| expr_91 | ExprNode | (ram, 0xd9a4ec, 2) (ram, 0xd9a4ec, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4684ec | 46 |
| expr_93 | ExprNode | (ram, 0xd9a900, 2) (ram, 0xd9a900, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4684ec | 47 |
| expr_95 | ExprNode | (ram, 0xd9a98c, 2) (ram, 0xd9a98c, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4684ec | 48 |
| expr_97 | ExprNode | (ram, 0xd9aa18, 2) (ram, 0xd9aa18, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4684ec | 49 |
| expr_99 | ExprNode | (ram, 0xd9aaa4, 2) (ram, 0xd9aaa4, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4684ec | 50 |
| expr_101 | ExprNode | (ram, 0xd9ab30, 2) (ram, 0xd9ab30, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4684ec | 51 |
| expr_103 | ExprNode | (ram, 0xd9abbc, 2) (ram, 0xd9abbc, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4684ec | 52 |
| expr_105 | ExprNode | (ram, 0xd9ac48, 2) (ram, 0xd9ac48, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4684ec | 53 |
| expr_107 | ExprNode | (ram, 0xd9acd4, 2) (ram, 0xd9acd4, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4684ec | 54 |
| expr_109 | ExprNode | (ram, 0xd9ad60, 2) (ram, 0xd9ad60, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46849c | (ram, 0xd994ac, 2) = copy((const, 0x0, 2)) | (ram, 0xd994ac, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4684a0 | (ram, 0xd9a900, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a900, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x4684a4 | (ram, 0xd996b4, 2) = copy((const, 0x0, 2)) | (ram, 0xd996b4, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x4684a8 | (ram, 0xd9a98c, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a98c, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x4684ac | (ram, 0xd998bc, 2) = copy((const, 0x0, 2)) | (ram, 0xd998bc, 2) | (const, 0x0, 2) | inferred |
| 5 | 0x4684b0 | (ram, 0xd9aa18, 2) = copy((const, 0x0, 2)) | (ram, 0xd9aa18, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x4684b4 | (ram, 0xd99ac4, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ac4, 2) | (const, 0x0, 2) | inferred |
| 7 | 0x4684b8 | (ram, 0xd9aaa4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9aaa4, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x4684bc | (ram, 0xd99ccc, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ccc, 2) | (const, 0x0, 2) | inferred |
| 9 | 0x4684c0 | (ram, 0xd9ab30, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ab30, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x4684c4 | (ram, 0xd99ed4, 2) = copy((const, 0x0, 2)) | (ram, 0xd99ed4, 2) | (const, 0x0, 2) | inferred |
| 11 | 0x4684c8 | (ram, 0xd9abbc, 2) = copy((const, 0x0, 2)) | (ram, 0xd9abbc, 2) | (const, 0x0, 2) | inferred |
| 12 | 0x4684cc | (ram, 0xd9a0dc, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a0dc, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x4684d0 | (ram, 0xd9ac48, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ac48, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x4684d4 | (ram, 0xd99490, 8) = piece((ram, 0xd99494, 4), (ram, 0xd99490, 4)) | (ram, 0xd99490, 8) | (ram, 0xd99494, 4), (ram, 0xd99490, 4) | inferred |
| 15 | 0x4684d4 | (ram, 0xd99490, 4) = copy((const, 0x1, 4)) | (ram, 0xd99490, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x4684d4 | (ram, 0xd99494, 4) = copy((const, 0x1, 4)) | (ram, 0xd99494, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x4684d4 | (ram, 0xd99488, 8) = piece((ram, 0xd9948c, 4), (ram, 0xd99488, 4)) | (ram, 0xd99488, 8) | (ram, 0xd9948c, 4), (ram, 0xd99488, 4) | inferred |
| 18 | 0x4684d4 | (ram, 0xd99488, 4) = copy((const, 0x1, 4)) | (ram, 0xd99488, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x4684d4 | (ram, 0xd9948c, 4) = copy((const, 0x1, 4)) | (ram, 0xd9948c, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x4684d4 | (ram, 0xd994a0, 8) = piece((ram, 0xd994a4, 4), (ram, 0xd994a0, 4)) | (ram, 0xd994a0, 8) | (ram, 0xd994a4, 4), (ram, 0xd994a0, 4) | inferred |
| 21 | 0x4684d4 | (ram, 0xd994a0, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a0, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x4684d4 | (ram, 0xd994a4, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a4, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x4684d4 | (ram, 0xd99498, 8) = piece((ram, 0xd9949c, 4), (ram, 0xd99498, 4)) | (ram, 0xd99498, 8) | (ram, 0xd9949c, 4), (ram, 0xd99498, 4) | inferred |
| 24 | 0x4684d4 | (ram, 0xd99498, 4) = copy((const, 0x1, 4)) | (ram, 0xd99498, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x4684d4 | (ram, 0xd9949c, 4) = copy((const, 0x1, 4)) | (ram, 0xd9949c, 4) | (const, 0x1, 4) | inferred |
| 26 | 0x4684d8 | (ram, 0xd9a2e4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a2e4, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x4684dc | (ram, 0xd9acd4, 2) = copy((const, 0x0, 2)) | (ram, 0xd9acd4, 2) | (const, 0x0, 2) | inferred |
| 28 | 0x4684e0 | (ram, 0xd994a8, 4) = copy((const, 0x1, 4)) | (ram, 0xd994a8, 4) | (const, 0x1, 4) | inferred |
| 29 | 0x4684e4 | (ram, 0xd9a4ec, 2) = copy((const, 0x0, 2)) | (ram, 0xd9a4ec, 2) | (const, 0x0, 2) | inferred |
| 30 | 0x4684e8 | (ram, 0xd9ad60, 2) = copy((const, 0x0, 2)) | (ram, 0xd9ad60, 2) | (const, 0x0, 2) | inferred |
| 31 | 0x4684ec | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4684ec | (ram, 0xd99488, 8) = copy((ram, 0xd99488, 8)) | (ram, 0xd99488, 8) | (ram, 0xd99488, 8) | inferred |
| 33 | 0x4684ec | (ram, 0xd99490, 8) = copy((ram, 0xd99490, 8)) | (ram, 0xd99490, 8) | (ram, 0xd99490, 8) | inferred |
| 34 | 0x4684ec | (ram, 0xd99498, 8) = copy((ram, 0xd99498, 8)) | (ram, 0xd99498, 8) | (ram, 0xd99498, 8) | inferred |
| 35 | 0x4684ec | (ram, 0xd994a0, 8) = copy((ram, 0xd994a0, 8)) | (ram, 0xd994a0, 8) | (ram, 0xd994a0, 8) | inferred |
| 36 | 0x4684ec | (ram, 0xd994a8, 4) = copy((ram, 0xd994a8, 4)) | (ram, 0xd994a8, 4) | (ram, 0xd994a8, 4) | inferred |
| 37 | 0x4684ec | (ram, 0xd994ac, 2) = copy((ram, 0xd994ac, 2)) | (ram, 0xd994ac, 2) | (ram, 0xd994ac, 2) | inferred |
| 38 | 0x4684ec | (ram, 0xd996b4, 2) = copy((ram, 0xd996b4, 2)) | (ram, 0xd996b4, 2) | (ram, 0xd996b4, 2) | inferred |
| 39 | 0x4684ec | (ram, 0xd998bc, 2) = copy((ram, 0xd998bc, 2)) | (ram, 0xd998bc, 2) | (ram, 0xd998bc, 2) | inferred |
| 40 | 0x4684ec | (ram, 0xd99ac4, 2) = copy((ram, 0xd99ac4, 2)) | (ram, 0xd99ac4, 2) | (ram, 0xd99ac4, 2) | inferred |
| 41 | 0x4684ec | (ram, 0xd99ccc, 2) = copy((ram, 0xd99ccc, 2)) | (ram, 0xd99ccc, 2) | (ram, 0xd99ccc, 2) | inferred |
| 42 | 0x4684ec | (ram, 0xd99ed4, 2) = copy((ram, 0xd99ed4, 2)) | (ram, 0xd99ed4, 2) | (ram, 0xd99ed4, 2) | inferred |
| 43 | 0x4684ec | (ram, 0xd9a0dc, 2) = copy((ram, 0xd9a0dc, 2)) | (ram, 0xd9a0dc, 2) | (ram, 0xd9a0dc, 2) | inferred |
| 44 | 0x4684ec | (ram, 0xd9a2e4, 2) = copy((ram, 0xd9a2e4, 2)) | (ram, 0xd9a2e4, 2) | (ram, 0xd9a2e4, 2) | inferred |
| 45 | 0x4684ec | (ram, 0xd9a4ec, 2) = copy((ram, 0xd9a4ec, 2)) | (ram, 0xd9a4ec, 2) | (ram, 0xd9a4ec, 2) | inferred |
| 46 | 0x4684ec | (ram, 0xd9a900, 2) = copy((ram, 0xd9a900, 2)) | (ram, 0xd9a900, 2) | (ram, 0xd9a900, 2) | inferred |
| 47 | 0x4684ec | (ram, 0xd9a98c, 2) = copy((ram, 0xd9a98c, 2)) | (ram, 0xd9a98c, 2) | (ram, 0xd9a98c, 2) | inferred |
| 48 | 0x4684ec | (ram, 0xd9aa18, 2) = copy((ram, 0xd9aa18, 2)) | (ram, 0xd9aa18, 2) | (ram, 0xd9aa18, 2) | inferred |
| 49 | 0x4684ec | (ram, 0xd9aaa4, 2) = copy((ram, 0xd9aaa4, 2)) | (ram, 0xd9aaa4, 2) | (ram, 0xd9aaa4, 2) | inferred |
| 50 | 0x4684ec | (ram, 0xd9ab30, 2) = copy((ram, 0xd9ab30, 2)) | (ram, 0xd9ab30, 2) | (ram, 0xd9ab30, 2) | inferred |
| 51 | 0x4684ec | (ram, 0xd9abbc, 2) = copy((ram, 0xd9abbc, 2)) | (ram, 0xd9abbc, 2) | (ram, 0xd9abbc, 2) | inferred |
| 52 | 0x4684ec | (ram, 0xd9ac48, 2) = copy((ram, 0xd9ac48, 2)) | (ram, 0xd9ac48, 2) | (ram, 0xd9ac48, 2) | inferred |
| 53 | 0x4684ec | (ram, 0xd9acd4, 2) = copy((ram, 0xd9acd4, 2)) | (ram, 0xd9acd4, 2) | (ram, 0xd9acd4, 2) | inferred |
| 54 | 0x4684ec | (ram, 0xd9ad60, 2) = copy((ram, 0xd9ad60, 2)) | (ram, 0xd9ad60, 2) | (ram, 0xd9ad60, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46847c\n0x4684ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46847c | 0x4684ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46847c\n0x4684ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46847c | 0x4684ef | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f018` | — | — | INDIRECTION | No | Yes |
| `0x8a94e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | Menu_ClearSlots | — | DATA | Yes | Yes |
