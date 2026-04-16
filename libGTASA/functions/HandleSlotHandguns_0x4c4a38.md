# Function: `HandleSlotHandguns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4a38` |
| **Signature** | `void HandleSlotHandguns(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x4c4a38` .. `0x4c4b1f` |

## Function Metadata

**Comment:**

cheat.cpp:3737
DWARF DIE: 51cf4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4a38
 * Signature: void HandleSlotHandguns(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3737
   DWARF DIE: 51cf4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotHandguns(void)

{
  long lVar1;
  int iVar2;
  CPlayerPed *this;
  eWeaponType weaponType;
  long lVar3;
  char acStack_13c [268];
  
                    /* Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int nSelectedEntry@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  iVar2 = CWidgetList::GetSelectedEntry
                    ((CWidgetList *)CTouchInterface::m_pWidgets[0x97],acStack_13c);
  if (iVar2 == 2) {
    CStreaming::RequestModel(0x15c,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_DESERT_EAGLE;
  }
  else if (iVar2 == 1) {
    CStreaming::RequestModel(0x15b,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_PISTOL_SILENCED;
  }
  else {
    if (iVar2 != 0) goto LAB_004c4af8;
    CStreaming::RequestModel(0x15a,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_PISTOL;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
LAB_004c4af8:
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4a4c` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4a50` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4a50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4a6c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4a6c` | **CAST** | `(unique, 0x1000009d, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4a70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x4c4a74` | **CBRANCH** | `` | `(ram, 0x4c4aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c4a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x4c4a7c` | **CBRANCH** | `` | `(ram, 0x4c4acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4a80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4c4a80` | **CBRANCH** | `` | `(ram, 0x4c4af8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c4a8c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15a, 4), (const, 0x2, 4)` | Direct function call |
| 15 | `0x4c4a8c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4a94` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 17 | `0x4c4a94` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c4a9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4c4a9c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c4aa0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c4aa4` | **BRANCH** | `` | `(ram, 0x4c4aec, 1)` | Unconditional jump to target address |
| 22 | `0x4c4ab0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15c, 4), (const, 0x2, 4)` | Direct function call |
| 23 | `0x4c4ab0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4ab8` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x4c4ab8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c4ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c4ac0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c4ac4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 29 | `0x4c4ac8` | **BRANCH** | `` | `(ram, 0x4c4aec, 1)` | Unconditional jump to target address |
| 30 | `0x4c4ad4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15b, 4), (const, 0x2, 4)` | Direct function call |
| 31 | `0x4c4ad4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c4adc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 33 | `0x4c4adc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c4ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 35 | `0x4c4ae4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c4ae8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c4aec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4c4aec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c4aec` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c4af4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4), (...` | Direct function call |
| 41 | `0x4c4af4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c4af4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c4af8` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 44 | `0x4c4af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4c4af8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4c4af8` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c4af8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 48 | `0x4c4b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 49 | `0x4c4b04` | **CBRANCH** | `` | `(ram, 0x4c4b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c4b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x4c4b18` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c4b1c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 53 | `0x4c4b1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x4c4b1c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c4b1c` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 354 | 551 | 197 |
| this | (register, 0x4000, 8) | ? | — | 82 | 354 | 272 |
| this | (register, 0x4000, 8) | ? | — | 141 | 354 | 213 |
| this | (register, 0x4000, 8) | ? | — | 153 | 354 | 201 |
| iVar2 | (register, 0x4000, 4) | ? | — | 128 | 445 | 317 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 445 | 398 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 445 | 357 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 97 | 73 |
| weaponType | (register, 0x4008, 4) | ? | — | 88 | 440 | 352 |
| weaponType | (register, 0x4008, 4) | ? | — | 440 | 442 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 440 | 441 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 439 | 440 | 1 |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 23 | 184 | 161 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x4c4aec | PTRSUB@0x4c4af4 |
| iVar2 | (register, 0x4000, 4) | 0x4c4af8 | CALL@0x4c4b1c |
| weaponType | (register, 0x4008, 4) | 0x4c4aec | CALL@0x4c4af4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4a38 | — |
| block_1 | BlockNode | B1 | 0x4c4aa8 | — |
| block_2 | BlockNode | B2 | 0x4c4a78 | — |
| block_3 | BlockNode | B3 | 0x4c4acc | — |
| block_4 | BlockNode | B4 | 0x4c4a80 | — |
| block_5 | BlockNode | B5 | 0x4c4a84 | — |
| block_6 | BlockNode | B6 | 0x4c4aec | — |
| block_7 | BlockNode | B7 | 0x4c4af8 | — |
| block_8 | BlockNode | B8 | 0x4c4b1c | — |
| block_9 | BlockNode | B9 | 0x4c4b08 | — |
| stmt_0 | StmtNode | call | 0x4c4a4c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4a50 | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4a50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4a50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4a58 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4a6c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4a6c | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4a6c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4a70 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c4a74 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c4aa8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4a78 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4a7c | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4acc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4a80 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c4a80 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c4af8, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4c4a8c | 14 |
| expr_29 | ExprNode | None (ram, 0x322000, 8), (const, 0x15a, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4a8c | 15 |
| expr_31 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c4a94 | 16 |
| expr_33 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c4a94 | 17 |
| expr_35 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c4a9c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4a9c | 19 |
| expr_39 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4aa0 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x16, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c4aa4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c4aec, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4c4ab0 | 22 |
| expr_45 | ExprNode | None (ram, 0x322000, 8), (const, 0x15c, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4ab0 | 23 |
| expr_47 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c4ab8 | 24 |
| expr_49 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4ab8 | 25 |
| expr_51 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c4ac0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4ac0 | 27 |
| expr_55 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x99, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4ac4 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4c4ac8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c4aec, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4c4ad4 | 30 |
| expr_61 | ExprNode | None (ram, 0x322000, 8), (const, 0x15b, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4ad4 | 31 |
| expr_63 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4c4adc | 32 |
| expr_65 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4adc | 33 |
| expr_67 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4c4ae4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4ae4 | 35 |
| expr_71 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4ae8 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0x17, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4aec | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4aec | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c4aec | 39 |
| expr_79 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4c4af4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000a5, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4af4 | 41 |
| expr_83 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4af4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c4af8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4c4af8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c4af8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4af8 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4af8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c4b00 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c4b04 | 49 |
| expr_99 | ExprNode | None (ram, 0x4c4b1c, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x4c4b18 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4b18 | 51 |
| expr_103 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4c4b1c | 52 |
| expr_105 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | return | 0x4c4b1c | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c4b1c | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c4b1c | 55 |
| expr_111 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4a4c | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4a50 | (unique, 0x10000095, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000095, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4a50 | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 4 | 0x4c4a58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4a6c | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000009d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4a6c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4a6c | (unique, 0x1000009d, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x1000009d, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4a70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x4c4a74 | if ((register, 0x108, 1)) goto (ram, 0x4c4aa8, 1) |  | (ram, 0x4c4aa8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c4a78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x4c4a7c | if ((register, 0x108, 1)) goto (ram, 0x4c4acc, 1) |  | (ram, 0x4c4acc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c4a80 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4c4a80 | if ((unique, 0x31300, 1)) goto (ram, 0x4c4af8, 1) |  | (ram, 0x4c4af8, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x4c4a8c | (ram, 0x322000, 8)((const, 0x15a, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15a, 4), (const, 0x2, 4) | inferred |
| 15 | 0x4c4a8c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4b, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4b, 4) | inferred |
| 16 | 0x4c4a94 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 17 | 0x4c4a94 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x4c4a9c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c4a9c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x52, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x52, 4) | inferred |
| 20 | 0x4c4aa0 | (register, 0x4008, 4) = copy((const, 0x16, 4)) | (register, 0x4008, 4) | (const, 0x16, 4) | inferred |
| 21 | 0x4c4aa4 | branch((ram, 0x4c4aec, 1)) |  | (ram, 0x4c4aec, 1) | inferred |
| 22 | 0x4c4ab0 | (ram, 0x322000, 8)((const, 0x15c, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15c, 4), (const, 0x2, 4) | inferred |
| 23 | 0x4c4ab0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 24 | 0x4c4ab8 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 25 | 0x4c4ab8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 26 | 0x4c4ac0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c4ac0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x99, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x99, 4) | inferred |
| 28 | 0x4c4ac4 | (register, 0x4008, 4) = copy((const, 0x18, 4)) | (register, 0x4008, 4) | (const, 0x18, 4) | inferred |
| 29 | 0x4c4ac8 | branch((ram, 0x4c4aec, 1)) |  | (ram, 0x4c4aec, 1) | inferred |
| 30 | 0x4c4ad4 | (ram, 0x322000, 8)((const, 0x15b, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15b, 4), (const, 0x2, 4) | inferred |
| 31 | 0x4c4ad4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 32 | 0x4c4adc | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 33 | 0x4c4adc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8a, 4) | inferred |
| 34 | 0x4c4ae4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4c4ae4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8d, 4) | inferred |
| 36 | 0x4c4ae8 | (register, 0x4008, 4) = copy((const, 0x17, 4)) | (register, 0x4008, 4) | (const, 0x17, 4) | inferred |
| 37 | 0x4c4aec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4c4aec | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 39 | 0x4c4aec | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 40 | 0x4c4af4 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000a5, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4),... | inferred |
| 41 | 0x4c4af4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x58, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x58, 4) | inferred |
| 42 | 0x4c4af4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4c4af8 | (unique, 0x100000ad, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100000ad, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 44 | 0x4c4af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4c4af8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x4c4af8 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 47 | 0x4c4af8 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 48 | 0x4c4b00 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x4c4b04 | if ((register, 0x108, 1)) goto (ram, 0x4c4b1c, 1) |  | (ram, 0x4c4b1c, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4c4b18 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x4c4b18 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 52 | 0x4c4b1c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x4c4b1c | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x4c4b1c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x80, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x80, 4) | inferred |
| 55 | 0x4c4b1c | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4a38\n0x4c4a74"]
    BB1["Block 1\n0x4c4aa8\n0x4c4ac8"]
    BB2["Block 2\n0x4c4a78\n0x4c4a7c"]
    BB3["Block 3\n0x4c4acc\n0x4c4ae8"]
    BB4["Block 4\n0x4c4a80\n0x4c4a80"]
    BB5["Block 5\n0x4c4a84\n0x4c4aa4"]
    BB6["Block 6\n0x4c4aec\n0x4c4af4"]
    BB7["Block 7\n0x4c4af8\n0x4c4b04"]
    BB8["Block 8\n0x4c4b1c\n0x4c4b1c"]
    BB9["Block 9\n0x4c4b08\n0x4c4b18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4a38 | 0x4c4a74 | 0 | 2 |
| 1 | 0x4c4aa8 | 0x4c4ac8 | 1 | 1 |
| 2 | 0x4c4a78 | 0x4c4a7c | 1 | 2 |
| 3 | 0x4c4acc | 0x4c4ae8 | 1 | 1 |
| 4 | 0x4c4a80 | 0x4c4a80 | 1 | 2 |
| 5 | 0x4c4a84 | 0x4c4aa4 | 1 | 1 |
| 6 | 0x4c4aec | 0x4c4af4 | 3 | 1 |
| 7 | 0x4c4af8 | 0x4c4b04 | 2 | 2 |
| 8 | 0x4c4b1c | 0x4c4b1c | 1 | 0 |
| 9 | 0x4c4b08 | 0x4c4b18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4a38\n0x4c4a77"]
    BB1["Block 1\n0x4c4a78\n0x4c4a7f"]
    BB2["Block 2\n0x4c4a80\n0x4c4a83"]
    BB3["Block 3\n0x4c4a84\n0x4c4aa7"]
    BB4["Block 4\n0x4c4aa8\n0x4c4acb"]
    BB5["Block 5\n0x4c4acc\n0x4c4aeb"]
    BB6["Block 6\n0x4c4aec\n0x4c4af7"]
    BB7["Block 7\n0x4c4af8\n0x4c4b07"]
    BB8["Block 8\n0x4c4b08\n0x4c4b1b"]
    BB9["Block 9\n0x4c4b1c\n0x4c4b1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4a38 | 0x4c4a77 | 16 |
| 1 | 0x4c4a78 | 0x4c4a7f | 2 |
| 2 | 0x4c4a80 | 0x4c4a83 | 1 |
| 3 | 0x4c4a84 | 0x4c4aa7 | 9 |
| 4 | 0x4c4aa8 | 0x4c4acb | 9 |
| 5 | 0x4c4acc | 0x4c4aeb | 8 |
| 6 | 0x4c4aec | 0x4c4af7 | 3 |
| 7 | 0x4c4af8 | 0x4c4b07 | 4 |
| 8 | 0x4c4b08 | 0x4c4b1b | 5 |
| 9 | 0x4c4b1c | 0x4c4b1f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    HandleSlotHandguns["HandleSlotHandguns"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotHandguns
    None_callee[""]
    HandleSlotHandguns -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotHandguns -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotHandguns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotHandguns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotHandguns -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotHandguns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotHandguns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotHandguns -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotHandguns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotHandguns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotHandguns -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotHandguns -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotHandguns -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4a4c` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4a6c` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4a8c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4a94` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4a9c` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4ab0` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4ab8` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4ac0` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4ad4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4adc` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4ae4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4af4` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4b1c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719a8` | — | — | INDIRECTION | No | Yes |
| `0x8b44d0` | — | — | DATA | No | Yes |
| `0x4c53e0` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
