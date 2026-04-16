# Function: `Menu_LoadSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468084` |
| **Signature** | `bool Menu_LoadSlot(int slot)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x468084` .. `0x468107` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:476
DWARF DIE: 2e6265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468084
 * Signature: bool Menu_LoadSlot(int slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: SettingsBeforeStartingGame @ 0x467a40 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* MobileMenuImpl.cpp:476
   DWARF DIE: 2e6265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool Menu_LoadSlot(int slot)

{
  bool bVar1;
  
  bVar1 = CGenericGameStorage::CheckSlotDataValid(slot,true);
  if (bVar1) {
                    /* Begin: inline bool Menu_IsPlayingGame(bool checkThatGameIsResumable) */
    if (gGameState == 9) {
      SettingsBeforeStartingGame();
    }
    bVar1 = true;
    CGame::bMissionPackGame = '\0';
    gMobileMenu.WantsToLoad = true;
    gMobileMenu.SelectedSlot = slot;
    if (AllowMissionReplay != 6) {
      bVar1 = true;
      AllowMissionReplay = 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468098` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x468098` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x468098` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x468098` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x468098` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x468098` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46809c` | **CBRANCH** | `` | `(ram, 0x4680f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4680ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 8 | `0x4680b0` | **CBRANCH** | `` | `(ram, 0x4680b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4680b4` | **CALL** | `` | `(ram, 0x467a40, 8)` | Direct function call |
| 10 | `0x4680b4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4680b4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4680b4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4680b4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4680b4` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4680b8` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4680b8` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4680cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x4680d0` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x4680dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe2d608, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 20 | `0x4680e4` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x4680e8` | **CBRANCH** | `` | `(ram, 0x4680fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4680e8` | **COPY** | `(unique, 0x1000001c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 23 | `0x4680ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x4680f0` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x4680f4` | **BRANCH** | `` | `(ram, 0x4680fc, 1)` | Unconditional jump to target address |
| 26 | `0x4680f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4680fc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4680fc` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4680fc` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000001c, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4680fc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4680fc` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4680fc` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x468104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x468104` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 35 | `0x468104` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 36 | `0x468104` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 37 | `0x468104` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 38 | `0x468104` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 39 | `0x468104` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 199 | 46 |
| bVar1 | (register, 0x4000, 1) | ? | — | 198 | 199 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 202 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 200 | 1 |
| slot | (register, 0x4000, 4) | ? | — | 19 | 242 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slot | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4680fc | COPY@0x468104 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468084 | — |
| block_1 | BlockNode | B1 | 0x4680f8 | — |
| block_2 | BlockNode | B2 | 0x4680a0 | — |
| block_3 | BlockNode | B3 | 0x4680b4 | — |
| block_4 | BlockNode | B4 | 0x4680b8 | — |
| block_5 | BlockNode | B5 | 0x4680ec | — |
| block_6 | BlockNode | B6 | 0x4680fc | — |
| stmt_0 | StmtNode | call | 0x468098 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x325720, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x468098 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x468098 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x468098 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x468098 | 4 |
| expr_9 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x468098 | 5 |
| expr_11 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x13, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x46809c | 6 |
| expr_13 | ExprNode | None (ram, 0x4680f8, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4680ac | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xe3d640, 4), (const, 0x9, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4680b0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4680b8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4680b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x467a40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4680b4 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4680b4 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4680b4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4680b4 | 13 |
| expr_27 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4680b4 | 14 |
| expr_29 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4680b8 | 15 |
| expr_31 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4680b8 | 16 |
| expr_33 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4680cc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4680d0 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2410, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4680dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xe2d608, 4), (const, 0x6, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4680e4 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7ed, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4680e8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4680fc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4680e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000001c, 4) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4680ec | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4680f0 | 24 |
| expr_49 | ExprNode | (ram, 0xe2d608, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4680f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4680fc, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4680f8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4680fc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x4680fc | 28 |
| expr_57 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4680fc | 29 |
| expr_59 | ExprNode | (ram, 0x9be7f0, 4) (unique, 0x1000001c, 4), (unique, 0x1000001c, 4), (ram, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x4680fc | 30 |
| expr_61 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4680fc | 31 |
| expr_63 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4680fc | 32 |
| expr_65 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_66 | StmtNode | return | 0x468104 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x468104 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x468104 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x468104 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x468104 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x468104 | 38 |
| expr_77 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x468104 | 39 |
| expr_79 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468098 | (register, 0x4000, 1) = (ram, 0x325720, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325720, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 1 | 0x468098 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x13, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x13, 4) | inferred |
| 2 | 0x468098 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x13, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x13, 4) | inferred |
| 3 | 0x468098 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x13, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x13, 4) | inferred |
| 4 | 0x468098 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x13, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x13, 4) | inferred |
| 5 | 0x468098 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x13, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x13, 4) | inferred |
| 6 | 0x46809c | if ((register, 0x4000, 1)) goto (ram, 0x4680f8, 1) |  | (ram, 0x4680f8, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x4680ac | (register, 0x108, 1) = int_equal((ram, 0xe3d640, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x9, 4) | inferred |
| 8 | 0x4680b0 | if ((register, 0x108, 1)) goto (ram, 0x4680b8, 1) |  | (ram, 0x4680b8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4680b4 | (ram, 0x467a40, 8)() |  | (ram, 0x467a40, 8) | inferred |
| 10 | 0x4680b4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2c, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2c, 4) | inferred |
| 11 | 0x4680b4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x4680b4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2c, 4) | inferred |
| 13 | 0x4680b4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x2c, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x4680b4 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x2c, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x4680b8 | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 16 | 0x4680b8 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 17 | 0x4680cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x4680d0 | (ram, 0xcc2410, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2410, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x4680dc | (register, 0x108, 1) = int_notequal((ram, 0xe2d608, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (ram, 0xe2d608, 4), (const, 0x6, 4) | inferred |
| 20 | 0x4680e4 | (ram, 0x9be7ed, 1) = copy((const, 0x1, 1)) | (ram, 0x9be7ed, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x4680e8 | if ((register, 0x108, 1)) goto (ram, 0x4680fc, 1) |  | (ram, 0x4680fc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4680e8 | (unique, 0x1000001c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000001c, 4) | (register, 0x4000, 4) | inferred |
| 23 | 0x4680ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x4680f0 | (ram, 0xe2d608, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d608, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x4680f4 | branch((ram, 0x4680fc, 1)) |  | (ram, 0x4680fc, 1) | inferred |
| 26 | 0x4680f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4680fc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x4680fc | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 29 | 0x4680fc | (ram, 0x9be7f0, 4) = phi((unique, 0x1000001c, 4), (unique, 0x1000001c, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (unique, 0x1000001c, 4), (unique, 0x1000001c, 4), (ram, 0x9be7f0, 4) | inferred |
| 30 | 0x4680fc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 31 | 0x4680fc | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 32 | 0x4680fc | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 33 | 0x468104 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x468104 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x468104 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |
| 36 | 0x468104 | (ram, 0x9be7f0, 4) = copy((ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4) | inferred |
| 37 | 0x468104 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 38 | 0x468104 | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |
| 39 | 0x468104 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x468084\n0x46809c"]
    BB1["Block 1\n0x4680f8\n0x4680f8"]
    BB2["Block 2\n0x4680a0\n0x4680b0"]
    BB3["Block 3\n0x4680b4\n0x4680b4"]
    BB4["Block 4\n0x4680b8\n0x4680e8"]
    BB5["Block 5\n0x4680ec\n0x4680f4"]
    BB6["Block 6\n0x4680fc\n0x468104"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468084 | 0x46809c | 0 | 2 |
| 1 | 0x4680f8 | 0x4680f8 | 1 | 1 |
| 2 | 0x4680a0 | 0x4680b0 | 1 | 2 |
| 3 | 0x4680b4 | 0x4680b4 | 1 | 1 |
| 4 | 0x4680b8 | 0x4680e8 | 2 | 2 |
| 5 | 0x4680ec | 0x4680f4 | 1 | 1 |
| 6 | 0x4680fc | 0x468104 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x468084\n0x46809f"]
    BB1["Block 1\n0x4680a0\n0x4680b3"]
    BB2["Block 2\n0x4680b4\n0x4680b7"]
    BB3["Block 3\n0x4680b8\n0x4680eb"]
    BB4["Block 4\n0x4680ec\n0x4680f7"]
    BB5["Block 5\n0x4680f8\n0x4680fb"]
    BB6["Block 6\n0x4680fc\n0x468107"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468084 | 0x46809f | 7 |
| 1 | 0x4680a0 | 0x4680b3 | 5 |
| 2 | 0x4680b4 | 0x4680b7 | 1 |
| 3 | 0x4680b8 | 0x4680eb | 13 |
| 4 | 0x4680ec | 0x4680f7 | 3 |
| 5 | 0x4680f8 | 0x4680fb | 1 |
| 6 | 0x4680fc | 0x468107 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325720, 8) |
| call_arg | callee: (ram, 0x467a40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Menu_LoadSlot["Menu_LoadSlot"]
    Menu_LoadSlot_caller["Menu_LoadSlot"]
    Menu_LoadSlot_caller --> Menu_LoadSlot
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    Menu_LoadSlot -->|"call"| CheckSlotDataValid_callee
    SettingsBeforeStartingGame_callee["SettingsBeforeStartingGame"]
    Menu_LoadSlot -->|"call"| SettingsBeforeStartingGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_LoadSlot` | `—` | `0x326060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x468098` | No | Yes | CheckSlotDataValid |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` | `0x4680b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440e0` | — | — | DATA | No | Yes |
| `0x32606c` | Menu_LoadSlot | — | COMPUTED_CALL | Yes | Yes |
| `0x86efc8` | — | — | INDIRECTION | No | Yes |
| `0x8a93c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Menu_LoadSlot | — | WRITE | Yes | Yes |
