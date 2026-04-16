# Function: `HasCPSave`

> **Qualified Name:** `MainMenuScreen::HasCPSave`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a680` |
| **Signature** | `bool HasCPSave(MainMenuScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x45a680` .. `0x45a757` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4884
DWARF DIE: 2d31d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HasCPSave(MainMenuScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a680
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: bool HasCPSave(MainMenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GenerateGameFilename @ 0x326e60 | C_PcSave
 * CALLEE: OS_FileGetDate @ 0x319550 | (global)
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: MainMenuScreen * | MainMenuScreen
 * TYPE: typedef OSDate long | typedef OSDate long
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4884
   DWARF DIE: 2d31d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HasCPSave(MainMenuScreen * this) */

bool __thiscall MainMenuScreen::HasCPSave(MainMenuScreen *this)

{
  long lVar1;
  bool bVar2;
  OSDate OVar3;
  OSDate OVar4;
  long lVar5;
  char acStack_15c [268];
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if (lastSaveForResume == -1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[260] fileName@[DW_OP_breg31(sp): +20]
                       Unresolved local var: longlong cpFileTime@[???]
                       Unresolved local var: longlong autoFileTime@[???] */
    C_PcSave::GenerateGameFilename(&PcSaveHelper,9,acStack_15c);
    OVar3 = OS_FileGetDate(OSFDA_User,acStack_15c);
    C_PcSave::GenerateGameFilename(&PcSaveHelper,8,acStack_15c);
    OVar4 = OS_FileGetDate(OSFDA_User,acStack_15c);
    lastSaveForResume = 8;
    if (OVar4 == 0 && OVar3 == 0 || OVar4 < OVar3) {
      lastSaveForResume = 9;
    }
  }
  bVar2 = CGenericGameStorage::CheckSlotDataValid(lastSaveForResume,true);
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a69c` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x45a6a0` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x45a6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x45a6a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 4 | `0x45a6b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95df24, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x45a6bc` | **CBRANCH** | `` | `(ram, 0x45a71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45a6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45a6d4` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x10000077, 8), (const, 0x9, 4), (unique...` | Direct function call |
| 8 | `0x45a6d4` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45a6d4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x45a6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45a6e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319550, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x45a6e0` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45a6ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45a6f8` | **CALL** | `` | `(ram, 0x326e60, 8), (unique, 0x1000007f, 8), (const, 0x8, 4), (unique...` | Direct function call |
| 15 | `0x45a6f8` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45a6f8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45a700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x45a704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319550, 8), (const, 0x1, 4), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x45a704` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x45a70c` | **INT_EQUAL** | `(unique, 0x10000063, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x45a70c` | **INT_EQUAL** | `(unique, 0x10000064, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x45a714` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 23 | `0x45a714` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 24 | `0x45a714` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 25 | `0x45a714` | **INT_SLESS** | `(unique, 0x1000006c, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 26 | `0x45a714` | **BOOL_OR** | `(unique, 0x10000071, 1)` | `(unique, 0x10000072, 1), (unique, 0x1000006c, 1)` | Boolean OR |
| 27 | `0x45a714` | **BOOL_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000064, 1)` | Boolean AND |
| 28 | `0x45a71c` | **MULTIEQUAL** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (register, 0x40c0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x45a720` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (ram, 0x95df24, 4), (const, 0x1, 1)` | Direct function call |
| 30 | `0x45a720` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45a724` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 32 | `0x45a724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x45a724` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 34 | `0x45a72c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 35 | `0x45a730` | **CBRANCH** | `` | `(ram, 0x45a754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x45a750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x45a750` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 38 | `0x45a750` | **COPY** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4)` | Direct copy/assignment of a value |
| 39 | `0x45a754` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 40 | `0x45a754` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 41 | `0x45a754` | **INDIRECT** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45a754` | **COPY** | `(ram, 0x95df24, 4)` | `(ram, 0x95df24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 35 | 226 | 191 |
| bVar2 | (register, 0x4000, 1) | ? | — | 156 | 320 | 164 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar5 | (register, 0x4040, 8) | ? | — | 36 | 165 | 129 |
| OVar3 | (register, 0x4000, 8) | ? | — | 87 | 400 | 313 |
| OVar4 | (register, 0x4000, 8) | ? | — | 110 | 400 | 290 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MainMenuScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a680 | — |
| block_1 | BlockNode | B1 | 0x45a6c0 | — |
| block_2 | BlockNode | B2 | 0x45a714 | — |
| block_3 | BlockNode | B3 | 0x45a71c | — |
| block_4 | BlockNode | B4 | 0x45a754 | — |
| block_5 | BlockNode | B5 | 0x45a734 | — |
| stmt_0 | StmtNode | call | 0x45a69c | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45a6a0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x45a6a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a6a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45a6b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0x95df24, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x45a6bc | 5 |
| expr_11 | ExprNode | None (ram, 0x45a71c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x45a6cc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x45a6d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x326e60, 8), (unique, 0x10000077, 8), (const, 0x9, 4), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x45a6d4 | 8 |
| expr_17 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45a6d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x45a6dc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x45a6e0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x319550, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45a6e0 | 12 |
| expr_25 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45a6ec | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x45a6f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x326e60, 8), (unique, 0x1000007f, 8), (const, 0x8, 4), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x45a6f8 | 15 |
| expr_31 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x64, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45a6f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45a700 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_36 | StmtNode | call | 0x45a704 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x319550, 8), (const, 0x1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45a704 | 19 |
| expr_39 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x6e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45a70c | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45a70c | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x45a714 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x10000071, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x45a714 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (const, 0x9, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45a714 | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 4) (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45a714 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45a714 | 26 |
| expr_53 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000072, 1), (unique, 0x1000006c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x45a714 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000063, 1), (unique, 0x10000064, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x45a71c | 28 |
| expr_57 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (register, 0x40c0, 4), (unique, 0x3470... | — | — |
| stmt_58 | StmtNode | call | 0x45a720 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x325720, 8), (ram, 0x95df24, 4), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x45a720 | 30 |
| expr_61 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0x9c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45a724 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x45a724 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x45a724 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45a72c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x45a730 | 35 |
| expr_71 | ExprNode | None (ram, 0x45a754, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | return | 0x45a750 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x45a750 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x45a750 | 38 |
| expr_77 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4) | — | — |
| stmt_78 | StmtNode | call | 0x45a754 | 39 |
| expr_79 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_80 | StmtNode | return | 0x45a754 | 40 |
| expr_81 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45a754 | 41 |
| expr_83 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4), (const, 0xd2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45a754 | 42 |
| expr_85 | ExprNode | (ram, 0x95df24, 4) (ram, 0x95df24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a69c | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x45a6a0 | (unique, 0x100000a9, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000a9, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x45a6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x45a6a0 | (unique, 0xc200, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8) | inferred |
| 4 | 0x45a6b8 | (register, 0x108, 1) = int_equal((ram, 0x95df24, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95df24, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x45a6bc | if ((register, 0x108, 1)) goto (ram, 0x45a71c, 1) |  | (ram, 0x45a71c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x45a6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 7 | 0x45a6d4 | (ram, 0x326e60, 8)((unique, 0x10000077, 8), (const, 0x9, 4), (unique, 0x23700, 8)) |  | (ram, 0x326e60, 8), (unique, 0x10000077, 8), (const, 0x9, 4), (uniq... | inferred |
| 8 | 0x45a6d4 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x4d, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x4d, 4) | inferred |
| 9 | 0x45a6d4 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 10 | 0x45a6dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 11 | 0x45a6e0 | (register, 0x4000, 8) = (ram, 0x319550, 8)((const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319550, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 12 | 0x45a6e0 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x57, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x57, 4) | inferred |
| 13 | 0x45a6ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 14 | 0x45a6f8 | (ram, 0x326e60, 8)((unique, 0x1000007f, 8), (const, 0x8, 4), (unique, 0x23700, 8)) |  | (ram, 0x326e60, 8), (unique, 0x1000007f, 8), (const, 0x8, 4), (uniq... | inferred |
| 15 | 0x45a6f8 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x64, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x64, 4) | inferred |
| 16 | 0x45a6f8 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 17 | 0x45a700 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 18 | 0x45a704 | (register, 0x4000, 8) = (ram, 0x319550, 8)((const, 0x1, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319550, 8), (const, 0x1, 4), (unique, 0x23700, 8) | inferred |
| 19 | 0x45a704 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x6e, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x6e, 4) | inferred |
| 20 | 0x45a70c | (unique, 0x10000063, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x45a70c | (unique, 0x10000064, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x45a714 | if ((unique, 0x10000071, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000071, 1) | inferred |
| 23 | 0x45a714 | (unique, 0x34700, 4) = copy((const, 0x9, 4)) | (unique, 0x34700, 4) | (const, 0x9, 4) | inferred |
| 24 | 0x45a714 | (register, 0x40c0, 4) = copy((const, 0x8, 4)) | (register, 0x40c0, 4) | (const, 0x8, 4) | inferred |
| 25 | 0x45a714 | (unique, 0x1000006c, 1) = int_sless((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000006c, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x45a714 | (unique, 0x10000071, 1) = bool_or((unique, 0x10000072, 1), (unique, 0x1000006c, 1)) | (unique, 0x10000071, 1) | (unique, 0x10000072, 1), (unique, 0x1000006c, 1) | inferred |
| 27 | 0x45a714 | (unique, 0x10000072, 1) = bool_and((unique, 0x10000063, 1), (unique, 0x10000064, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000063, 1), (unique, 0x10000064, 1) | inferred |
| 28 | 0x45a71c | (ram, 0x95df24, 4) = phi((ram, 0x95df24, 4), (register, 0x40c0, 4), (unique, 0x34700, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (register, 0x40c0, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x45a720 | (register, 0x4000, 1) = (ram, 0x325720, 8)((ram, 0x95df24, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325720, 8), (ram, 0x95df24, 4), (const, 0x1, 1) | inferred |
| 30 | 0x45a720 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0x9c, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0x9c, 4) | inferred |
| 31 | 0x45a724 | (unique, 0x100000b1, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000b1, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 32 | 0x45a724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x45a724 | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 34 | 0x45a72c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 35 | 0x45a730 | if ((register, 0x108, 1)) goto (ram, 0x45a754, 1) |  | (ram, 0x45a754, 1), (register, 0x108, 1) | inferred |
| 36 | 0x45a750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x45a750 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 38 | 0x45a750 | (ram, 0x95df24, 4) = copy((ram, 0x95df24, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4) | inferred |
| 39 | 0x45a754 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 40 | 0x45a754 | return  |  | (const, 0x1, 4) | inferred |
| 41 | 0x45a754 | (ram, 0x95df24, 4) = indirect((ram, 0x95df24, 4), (const, 0xd2, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4), (const, 0xd2, 4) | inferred |
| 42 | 0x45a754 | (ram, 0x95df24, 4) = copy((ram, 0x95df24, 4)) | (ram, 0x95df24, 4) | (ram, 0x95df24, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x45a680\n0x45a6bc"]
    BB1["Block 1\n0x45a6c0\n0x45a714"]
    BB2["Block 2\n0x45a714\n0x45a714"]
    BB3["Block 3\n0x45a71c\n0x45a730"]
    BB4["Block 4\n0x45a754\n0x45a754"]
    BB5["Block 5\n0x45a734\n0x45a750"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a680 | 0x45a6bc | 0 | 2 |
| 1 | 0x45a6c0 | 0x45a714 | 1 | 2 |
| 2 | 0x45a714 | 0x45a714 | 1 | 1 |
| 3 | 0x45a71c | 0x45a730 | 3 | 2 |
| 4 | 0x45a754 | 0x45a754 | 1 | 0 |
| 5 | 0x45a734 | 0x45a750 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x45a680\n0x45a6bf"]
    BB1["Block 1\n0x45a6c0\n0x45a71b"]
    BB2["Block 2\n0x45a71c\n0x45a733"]
    BB3["Block 3\n0x45a734\n0x45a753"]
    BB4["Block 4\n0x45a754\n0x45a757"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a680 | 0x45a6bf | 16 |
| 1 | 0x45a6c0 | 0x45a71b | 23 |
| 2 | 0x45a71c | 0x45a733 | 6 |
| 3 | 0x45a734 | 0x45a753 | 8 |
| 4 | 0x45a754 | 0x45a757 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MainMenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x326e60, 8) |
| call_arg | callee: (ram, 0x319550, 8) |
| call_arg | callee: (ram, 0x326e60, 8) |
| call_arg | callee: (ram, 0x319550, 8) |
| call_arg | callee: (ram, 0x325720, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    HasCPSave["HasCPSave"]
    HasCPSave_caller["HasCPSave"]
    HasCPSave_caller --> HasCPSave
    None_callee[""]
    HasCPSave -->|"call"| None_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    HasCPSave -->|"call"| GenerateGameFilename_callee
    OS_FileGetDate_callee["OS_FileGetDate"]
    HasCPSave -->|"call"| OS_FileGetDate_callee
    GenerateGameFilename_callee["GenerateGameFilename"]
    HasCPSave -->|"call"| GenerateGameFilename_callee
    OS_FileGetDate_callee["OS_FileGetDate"]
    HasCPSave -->|"call"| OS_FileGetDate_callee
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    HasCPSave -->|"call"| CheckSlotDataValid_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HasCPSave -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCPSave` | `MainMenuScreen` | `0x326840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x45a69c` | No | No |  |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x45a6d4` | No | Yes | GenerateGameFilename |
| `OS_FileGetDate` | `—` | `0x319550` | `0x45a6e0` | No | Yes | OS_FileGetDate |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` | `0x45a6f8` | No | Yes | GenerateGameFilename |
| `OS_FileGetDate` | `—` | `0x319550` | `0x45a704` | No | Yes | OS_FileGetDate |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x45a720` | No | Yes | CheckSlotDataValid |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x45a754` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444d0` | — | — | DATA | No | Yes |
| `0x32684c` | MainMenuScreen::HasCPSave | MainMenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ea90` | — | — | INDIRECTION | No | Yes |
| `0x8a7da8` | — | — | DATA | No | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
