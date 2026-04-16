# Function: `Menu_RetryMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467ff4` |
| **Signature** | `void Menu_RetryMission(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x467ff4` .. `0x468083` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:359
DWARF DIE: 2e621b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467ff4
 * Signature: void Menu_RetryMission(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x3276f0 | CMissionCleanup
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: SettingsBeforeStartingGame @ 0x467a40 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:359
   DWARF DIE: 2e621b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_RetryMission(void)

{
  bool bVar1;
  
  AllowMissionReplay = 6;
  CMissionCleanup::Process(&CTheScripts::MissionCleanUp);
                    /* Begin: inline bool Menu_LoadSlot(int slot) */
  bVar1 = CGenericGameStorage::CheckSlotDataValid(9,true);
  if (bVar1) {
                    /* Begin: inline bool Menu_IsPlayingGame(bool checkThatGameIsResumable) */
    if (gGameState == 9) {
      SettingsBeforeStartingGame();
    }
    CGame::bMissionPackGame = '\0';
    gMobileMenu.SelectedSlot = 9;
    gMobileMenu.WantsToLoad = true;
    if (AllowMissionReplay != 6) {
      AllowMissionReplay = 0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468010` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 1 | `0x468018` | **CALL** | `` | `(ram, 0x3276f0, 8), (unique, 0x10000026, 8)` | Direct function call |
| 2 | `0x468018` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x468018` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x468018` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x468018` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x468018` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x468018` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x468024` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1)` | Direct function call |
| 9 | `0x468024` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x468024` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x468024` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x468024` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x468024` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x468028` | **CBRANCH** | `` | `(ram, 0x468078, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x468038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 16 | `0x46803c` | **CBRANCH** | `` | `(ram, 0x468044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x468040` | **CALL** | `` | `(ram, 0x467a40, 8)` | Direct function call |
| 18 | `0x468040` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x468040` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x468040` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x468040` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x468040` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x468044` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x468044` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x468058` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x468060` | **COPY** | `(ram, 0x9be7f0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 27 | `0x468068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d608, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 28 | `0x46806c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x468070` | **CBRANCH** | `` | `(ram, 0x468078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x468074` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x468078` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x468078` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x468078` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x468078` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x468078` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x468080` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x468080` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 38 | `0x468080` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 39 | `0x468080` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 40 | `0x468080` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 41 | `0x468080` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 32 | 37 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467ff4 | — |
| block_1 | BlockNode | B1 | 0x46802c | — |
| block_2 | BlockNode | B2 | 0x468040 | — |
| block_3 | BlockNode | B3 | 0x468044 | — |
| block_4 | BlockNode | B4 | 0x468074 | — |
| block_5 | BlockNode | B5 | 0x468078 | — |
| stmt_0 | StmtNode | assignment | 0x468010 | 0 |
| expr_1 | ExprNode | (ram, 0xe2d608, 4) (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | call | 0x468018 | 1 |
| expr_3 | ExprNode | None (ram, 0x3276f0, 8), (unique, 0x10000026, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x468018 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x468018 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x468018 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x468018 | 5 |
| expr_11 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x468018 | 6 |
| expr_13 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x468018 | 7 |
| expr_15 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_16 | StmtNode | call | 0x468024 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x468024 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x468024 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x468024 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x468024 | 12 |
| expr_25 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x468024 | 13 |
| expr_27 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x468028 | 14 |
| expr_29 | ExprNode | None (ram, 0x468078, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x468038 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xe3d640, 4), (const, 0x9, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x46803c | 16 |
| expr_33 | ExprNode | None (ram, 0x468044, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x468040 | 17 |
| expr_35 | ExprNode | None (ram, 0x467a40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x468040 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x468040 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x468040 | 20 |
| expr_41 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x468040 | 21 |
| expr_43 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x468040 | 22 |
| expr_45 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x468044 | 23 |
| expr_47 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x468044 | 24 |
| expr_49 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x468058 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2410, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x468060 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7f0, 4) (const, 0x9, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x468068 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xe2d608, 4), (const, 0x6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46806c | 28 |
| expr_57 | ExprNode | (ram, 0x9be7ed, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x468070 | 29 |
| expr_59 | ExprNode | None (ram, 0x468078, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x468074 | 30 |
| expr_61 | ExprNode | (ram, 0xe2d608, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x468078 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x468078 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x468078 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x468078 | 34 |
| expr_69 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x468078 | 35 |
| expr_71 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_72 | StmtNode | return | 0x468080 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x468080 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x468080 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x468080 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x468080 | 40 |
| expr_81 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x468080 | 41 |
| expr_83 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468010 | (ram, 0xe2d608, 4) = copy((const, 0x6, 4)) | (ram, 0xe2d608, 4) | (const, 0x6, 4) | inferred |
| 1 | 0x468018 | (ram, 0x3276f0, 8)((unique, 0x10000026, 8)) |  | (ram, 0x3276f0, 8), (unique, 0x10000026, 8) | inferred |
| 2 | 0x468018 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1c, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1c, 4) | inferred |
| 3 | 0x468018 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x1c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x468018 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x468018 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x1c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x468018 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1c, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1c, 4) | inferred |
| 7 | 0x468018 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 8 | 0x468024 | (register, 0x4000, 1) = (ram, 0x325720, 8)((const, 0x9, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325720, 8), (const, 0x9, 4), (const, 0x1, 1) | inferred |
| 9 | 0x468024 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x20, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x20, 4) | inferred |
| 10 | 0x468024 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x20, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x20, 4) | inferred |
| 11 | 0x468024 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x20, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x20, 4) | inferred |
| 12 | 0x468024 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x20, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x20, 4) | inferred |
| 13 | 0x468024 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x20, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x20, 4) | inferred |
| 14 | 0x468028 | if ((register, 0x4000, 1)) goto (ram, 0x468078, 1) |  | (ram, 0x468078, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x468038 | (register, 0x108, 1) = int_equal((ram, 0xe3d640, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x9, 4) | inferred |
| 16 | 0x46803c | if ((register, 0x108, 1)) goto (ram, 0x468044, 1) |  | (ram, 0x468044, 1), (register, 0x108, 1) | inferred |
| 17 | 0x468040 | (ram, 0x467a40, 8)() |  | (ram, 0x467a40, 8) | inferred |
| 18 | 0x468040 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x39, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x39, 4) | inferred |
| 19 | 0x468040 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x39, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x39, 4) | inferred |
| 20 | 0x468040 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x39, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x39, 4) | inferred |
| 21 | 0x468040 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x39, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x39, 4) | inferred |
| 22 | 0x468040 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x39, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x39, 4) | inferred |
| 23 | 0x468044 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 24 | 0x468044 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 25 | 0x468058 | (ram, 0xcc2410, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2410, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x468060 | (ram, 0x9be7f0, 4) = copy((const, 0x9, 4)) | (ram, 0x9be7f0, 4) | (const, 0x9, 4) | inferred |
| 27 | 0x468068 | (register, 0x108, 1) = int_notequal((ram, 0xe2d608, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (ram, 0xe2d608, 4), (const, 0x6, 4) | inferred |
| 28 | 0x46806c | (ram, 0x9be7ed, 1) = copy((const, 0x1, 1)) | (ram, 0x9be7ed, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x468070 | if ((register, 0x108, 1)) goto (ram, 0x468078, 1) |  | (ram, 0x468078, 1), (register, 0x108, 1) | inferred |
| 30 | 0x468074 | (ram, 0xe2d608, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d608, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x468078 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 32 | 0x468078 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 33 | 0x468078 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 34 | 0x468078 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 35 | 0x468078 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 36 | 0x468080 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x468080 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |
| 38 | 0x468080 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 39 | 0x468080 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 40 | 0x468080 | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |
| 41 | 0x468080 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x467ff4\n0x468028"]
    BB1["Block 1\n0x46802c\n0x46803c"]
    BB2["Block 2\n0x468040\n0x468040"]
    BB3["Block 3\n0x468044\n0x468070"]
    BB4["Block 4\n0x468074\n0x468074"]
    BB5["Block 5\n0x468078\n0x468080"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467ff4 | 0x468028 | 0 | 2 |
| 1 | 0x46802c | 0x46803c | 1 | 2 |
| 2 | 0x468040 | 0x468040 | 1 | 1 |
| 3 | 0x468044 | 0x468070 | 2 | 2 |
| 4 | 0x468074 | 0x468074 | 1 | 1 |
| 5 | 0x468078 | 0x468080 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x467ff4\n0x46802b"]
    BB1["Block 1\n0x46802c\n0x46803f"]
    BB2["Block 2\n0x468040\n0x468043"]
    BB3["Block 3\n0x468044\n0x468073"]
    BB4["Block 4\n0x468074\n0x468077"]
    BB5["Block 5\n0x468078\n0x468083"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467ff4 | 0x46802b | 14 |
| 1 | 0x46802c | 0x46803f | 5 |
| 2 | 0x468040 | 0x468043 | 1 |
| 3 | 0x468044 | 0x468073 | 12 |
| 4 | 0x468074 | 0x468077 | 1 |
| 5 | 0x468078 | 0x468083 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3276f0, 8) |
| call_arg | callee: (ram, 0x325720, 8) |
| call_arg | callee: (ram, 0x467a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_RetryMission["Menu_RetryMission"]
    Menu_RetryMission_caller["Menu_RetryMission"]
    Menu_RetryMission_caller --> Menu_RetryMission
    Process_callee["Process"]
    Menu_RetryMission -->|"call"| Process_callee
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    Menu_RetryMission -->|"call"| CheckSlotDataValid_callee
    SettingsBeforeStartingGame_callee["SettingsBeforeStartingGame"]
    Menu_RetryMission -->|"call"| SettingsBeforeStartingGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_RetryMission` | `—` | `0x326a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x3276f0` | `0x468018` | No | Yes | Process |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x468024` | No | Yes | CheckSlotDataValid |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` | `0x468040` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445f8` | — | — | DATA | No | Yes |
| `0x326a9c` | Menu_RetryMission | — | COMPUTED_CALL | Yes | Yes |
| `0x86efc0` | — | — | INDIRECTION | No | Yes |
| `0x8a93a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Menu_RetryMission | — | WRITE | Yes | Yes |
