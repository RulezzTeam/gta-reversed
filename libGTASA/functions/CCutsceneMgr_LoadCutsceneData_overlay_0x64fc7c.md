# Function: `LoadCutsceneData_overlay`

> **Qualified Name:** `CCutsceneMgr::LoadCutsceneData_overlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fc7c` |
| **Signature** | `void LoadCutsceneData_overlay(char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x64fc7c` .. `0x64fcf7` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1437
DWARF DIE: beb78d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64fc7c
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadCutsceneData_overlay(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: RemoveCurrentZonesModels @ 0x31b520 | CStreaming
 * CALLEE: ReadDirFile @ 0x31f750 | CDirectory
 * CALLEE: RemoveUnusedModelsInLoadedList @ 0x319680 | CStreaming
 * CALLEE: DrasticTidyUpMemory @ 0x32fb50 | CGame
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: LoadCutsceneData_preload @ 0x64e744 | CCutsceneMgr
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: CDirectory * | CDirectory
 * TYPE: char * | char
 */

/* CutsceneMgr_overlay.cpp:1437
   DWARF DIE: beb78d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadCutsceneData_overlay(char *pName)

{
  CDirectory *this;
  
  CTimer::Suspend();
  ms_cutsceneProcessing = true;
  ms_wasCutsceneSkipped = false;
  CStreaming::RemoveCurrentZonesModels();
  this = ms_pCutsceneDir;
  ms_pCutsceneDir->m_number = 0;
  CDirectory::ReadDirFile(this,"ANIM\\CUTS.IMG");
  CStreaming::RemoveUnusedModelsInLoadedList();
  CGame::DrasticTidyUpMemory(true);
  strcpy(ms_cutsceneName,pName);
  LoadCutsceneData_preload();
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64fc8c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 1 | `0x64fc8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x64fc8c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x64fc8c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x64fca4` | **COPY** | `(ram, 0xca8926, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x64fca8` | **COPY** | `(ram, 0xca8928, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x64fcac` | **CALL** | `` | `(ram, 0x31b520, 8)` | Direct function call |
| 7 | `0x64fcac` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64fcac` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64fcac` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64fcac` | **COPY** | `(unique, 0x10000060, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |
| 11 | `0x64fcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x64fcc4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x64fcc4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x64fcc4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x64fcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xca8930, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x64fcc8` | **CALL** | `` | `(ram, 0x31f750, 8), (unique, 0x10000060, 8), (unique, 0x10000048, 8)` | Direct function call |
| 17 | `0x64fcc8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x64fcc8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64fcc8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x64fcc8` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x84852e, 8)` | Direct copy/assignment of a value |
| 21 | `0x64fccc` | **CALL** | `` | `(ram, 0x319680, 8)` | Direct function call |
| 22 | `0x64fccc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64fccc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64fccc` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64fcd4` | **CALL** | `` | `(ram, 0x32fb50, 8), (const, 0x1, 1)` | Direct function call |
| 26 | `0x64fcd4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64fcd4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64fcd4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64fce4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000050, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x64fce4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x64fce4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x64fce4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x64fce4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x64fce8` | **CALL** | `` | `(ram, 0x64e744, 8)` | Direct function call |
| 35 | `0x64fce8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x64fce8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64fce8` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x64fcf4` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 39 | `0x64fcf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x64fcf4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x64fcf4` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 42 | `0x64fcf4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64fcf4` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 44 | `0x64fcf4` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64fcf4` | **COPY** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x10000060, 8) | ? | — | 52 | 228 | 176 |
| pName | (register, 0x4000, 8) | ? | — | 63 | 63 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64fc7c | — |
| stmt_0 | StmtNode | call | 0x64fc8c | 0 |
| expr_1 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64fc8c | 1 |
| expr_3 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64fc8c | 2 |
| expr_5 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64fc8c | 3 |
| expr_7 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64fca4 | 4 |
| expr_9 | ExprNode | (ram, 0xca8926, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x64fca8 | 5 |
| expr_11 | ExprNode | (ram, 0xca8928, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x64fcac | 6 |
| expr_13 | ExprNode | None (ram, 0x31b520, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64fcac | 7 |
| expr_15 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64fcac | 8 |
| expr_17 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64fcac | 9 |
| expr_19 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64fcac | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (ram, 0xca8930, 8) | — | — |
| stmt_22 | StmtNode | store | 0x64fcc4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64fcc4 | 12 |
| expr_25 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64fcc4 | 13 |
| expr_27 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64fcc4 | 14 |
| expr_29 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64fcc4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (ram, 0xca8930, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | call | 0x64fcc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31f750, 8), (unique, 0x10000060, 8), (unique, 0x10000048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64fcc8 | 17 |
| expr_35 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64fcc8 | 18 |
| expr_37 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x64fcc8 | 19 |
| expr_39 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x64fcc8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 8) (const, 0x84852e, 8) | — | — |
| stmt_42 | StmtNode | call | 0x64fccc | 21 |
| expr_43 | ExprNode | None (ram, 0x319680, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64fccc | 22 |
| expr_45 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64fccc | 23 |
| expr_47 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64fccc | 24 |
| expr_49 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | call | 0x64fcd4 | 25 |
| expr_51 | ExprNode | None (ram, 0x32fb50, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x64fcd4 | 26 |
| expr_53 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64fcd4 | 27 |
| expr_55 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64fcd4 | 28 |
| expr_57 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | call | 0x64fce4 | 29 |
| expr_59 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000050, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64fce4 | 30 |
| expr_61 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64fce4 | 31 |
| expr_63 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64fce4 | 32 |
| expr_65 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64fce4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd43680, 8) | — | — |
| stmt_68 | StmtNode | call | 0x64fce8 | 34 |
| expr_69 | ExprNode | None (ram, 0x64e744, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x64fce8 | 35 |
| expr_71 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64fce8 | 36 |
| expr_73 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64fce8 | 37 |
| expr_75 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | call | 0x64fcf4 | 38 |
| expr_77 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_78 | StmtNode | return | 0x64fcf4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x64fcf4 | 40 |
| expr_81 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64fcf4 | 41 |
| expr_83 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x64fcf4 | 42 |
| expr_85 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64fcf4 | 43 |
| expr_87 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x64fcf4 | 44 |
| expr_89 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64fcf4 | 45 |
| expr_91 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64fc8c | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 1 | 0x64fc8c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x12, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x12, 4) | inferred |
| 2 | 0x64fc8c | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x12, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x12, 4) | inferred |
| 3 | 0x64fc8c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x12, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x12, 4) | inferred |
| 4 | 0x64fca4 | (ram, 0xca8926, 1) = copy((const, 0x1, 1)) | (ram, 0xca8926, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x64fca8 | (ram, 0xca8928, 1) = copy((const, 0x0, 1)) | (ram, 0xca8928, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x64fcac | (ram, 0x31b520, 8)() |  | (ram, 0x31b520, 8) | inferred |
| 7 | 0x64fcac | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x22, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x22, 4) | inferred |
| 8 | 0x64fcac | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x22, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x22, 4) | inferred |
| 9 | 0x64fcac | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x22, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x22, 4) | inferred |
| 10 | 0x64fcac | (unique, 0x10000060, 8) = copy((ram, 0xca8930, 8)) | (unique, 0x10000060, 8) | (ram, 0xca8930, 8) | inferred |
| 11 | 0x64fcc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x64fcc4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x32, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x32, 4) | inferred |
| 13 | 0x64fcc4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x32, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x32, 4) | inferred |
| 14 | 0x64fcc4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x32, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x32, 4) | inferred |
| 15 | 0x64fcc4 | (unique, 0xc000, 8) = ptrsub((ram, 0xca8930, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (ram, 0xca8930, 8), (const, 0xc, 8) | inferred |
| 16 | 0x64fcc8 | (ram, 0x31f750, 8)((unique, 0x10000060, 8), (unique, 0x10000048, 8)) |  | (ram, 0x31f750, 8), (unique, 0x10000060, 8), (unique, 0x10000048, 8) | inferred |
| 17 | 0x64fcc8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x34, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x34, 4) | inferred |
| 18 | 0x64fcc8 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x34, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x34, 4) | inferred |
| 19 | 0x64fcc8 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x34, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x34, 4) | inferred |
| 20 | 0x64fcc8 | (unique, 0x10000048, 8) = copy((const, 0x84852e, 8)) | (unique, 0x10000048, 8) | (const, 0x84852e, 8) | inferred |
| 21 | 0x64fccc | (ram, 0x319680, 8)() |  | (ram, 0x319680, 8) | inferred |
| 22 | 0x64fccc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x36, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x36, 4) | inferred |
| 23 | 0x64fccc | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x36, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x36, 4) | inferred |
| 24 | 0x64fccc | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x36, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x36, 4) | inferred |
| 25 | 0x64fcd4 | (ram, 0x32fb50, 8)((const, 0x1, 1)) |  | (ram, 0x32fb50, 8), (const, 0x1, 1) | inferred |
| 26 | 0x64fcd4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x39, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x39, 4) | inferred |
| 27 | 0x64fcd4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x39, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x39, 4) | inferred |
| 28 | 0x64fcd4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x39, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x39, 4) | inferred |
| 29 | 0x64fce4 | (ram, 0x32b850, 8)((unique, 0x10000050, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000050, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x64fce4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x3f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x64fce4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x3f, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x3f, 4) | inferred |
| 32 | 0x64fce4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x3f, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x3f, 4) | inferred |
| 33 | 0x64fce4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd43680, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd43680, 8) | inferred |
| 34 | 0x64fce8 | (ram, 0x64e744, 8)() |  | (ram, 0x64e744, 8) | inferred |
| 35 | 0x64fce8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x41, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x41, 4) | inferred |
| 36 | 0x64fce8 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x41, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x41, 4) | inferred |
| 37 | 0x64fce8 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x41, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x41, 4) | inferred |
| 38 | 0x64fcf4 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 39 | 0x64fcf4 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x64fcf4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x4b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x4b, 4) | inferred |
| 41 | 0x64fcf4 | (ram, 0xca8926, 1) = copy((ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1) | inferred |
| 42 | 0x64fcf4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x4b, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x4b, 4) | inferred |
| 43 | 0x64fcf4 | (ram, 0xca8928, 1) = copy((ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1) | inferred |
| 44 | 0x64fcf4 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x4b, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x4b, 4) | inferred |
| 45 | 0x64fcf4 | (ram, 0xca8930, 8) = copy((ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64fc7c\n0x64fcf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fc7c | 0x64fcf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64fc7c\n0x64fcf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64fc7c | 0x64fcf7 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x31b520, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f750, 8) |
| call_arg | callee: (ram, 0x319680, 8) |
| call_arg | callee: (ram, 0x32fb50, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x64e744, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCutsceneData_overlay["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller["LoadCutsceneData_overlay"]
    LoadCutsceneData_overlay_caller --> LoadCutsceneData_overlay
    Suspend_callee["Suspend"]
    LoadCutsceneData_overlay -->|"call"| Suspend_callee
    RemoveCurrentZonesModels_callee["RemoveCurrentZonesModels"]
    LoadCutsceneData_overlay -->|"call"| RemoveCurrentZonesModels_callee
    ReadDirFile_callee["ReadDirFile"]
    LoadCutsceneData_overlay -->|"call"| ReadDirFile_callee
    RemoveUnusedModelsInLoadedList_callee["RemoveUnusedModelsInLoadedList"]
    LoadCutsceneData_overlay -->|"call"| RemoveUnusedModelsInLoadedList_callee
    DrasticTidyUpMemory_callee["DrasticTidyUpMemory"]
    LoadCutsceneData_overlay -->|"call"| DrasticTidyUpMemory_callee
    strcpy_callee["strcpy"]
    LoadCutsceneData_overlay -->|"call"| strcpy_callee
    LoadCutsceneData_preload_callee["LoadCutsceneData_preload"]
    LoadCutsceneData_overlay -->|"call"| LoadCutsceneData_preload_callee
    Resume_callee["Resume"]
    LoadCutsceneData_overlay -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x3305f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x64fc8c` | No | Yes | Suspend |
| `RemoveCurrentZonesModels` | `CStreaming` | `0x31b520` | `0x64fcac` | No | Yes | RemoveCurrentZonesModels |
| `ReadDirFile` | `CDirectory` | `0x31f750` | `0x64fcc8` | No | Yes | ReadDirFile |
| `RemoveUnusedModelsInLoadedList` | `CStreaming` | `0x319680` | `0x64fccc` | No | Yes | RemoveUnusedModelsInLoadedList |
| `DrasticTidyUpMemory` | `CGame` | `0x32fb50` | `0x64fcd4` | No | Yes | DrasticTidyUpMemory |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x64fce4` | No | Yes | strcpy |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` | `0x64fce8` | No | No |  |
| `Resume` | `CTimer` | `0x32f900` | `0x64fcf4` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493a8` | — | — | DATA | No | Yes |
| `0x3305fc` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b260` | — | — | INDIRECTION | No | Yes |
| `0x8db708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

