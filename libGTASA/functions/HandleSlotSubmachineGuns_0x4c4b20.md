# Function: `HandleSlotSubmachineGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4b20` |
| **Signature** | `void HandleSlotSubmachineGuns(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x4c4b20` .. `0x4c4c07` |

## Function Metadata

**Comment:**

cheat.cpp:3767
DWARF DIE: 51cfa2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4b20
 * Signature: void HandleSlotSubmachineGuns(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3767
   DWARF DIE: 51cfa2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotSubmachineGuns(void)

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
    CStreaming::RequestModel(0x161,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_MP5;
  }
  else if (iVar2 == 1) {
    CStreaming::RequestModel(0x160,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_MICRO_UZI;
  }
  else {
    if (iVar2 != 0) goto LAB_004c4be0;
    CStreaming::RequestModel(0x174,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_TEC9;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
LAB_004c4be0:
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
| 0 | `0x4c4b34` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4b38` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4b38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4b54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4b54` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4b54` | **CAST** | `(unique, 0x1000009d, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x4c4b5c` | **CBRANCH** | `` | `(ram, 0x4c4b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c4b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x4c4b64` | **CBRANCH** | `` | `(ram, 0x4c4bb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4b68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4c4b68` | **CBRANCH** | `` | `(ram, 0x4c4be0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c4b74` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x174, 4), (const, 0x2, 4)` | Direct function call |
| 15 | `0x4c4b74` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4b7c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 17 | `0x4c4b7c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c4b84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4c4b84` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c4b88` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c4b8c` | **BRANCH** | `` | `(ram, 0x4c4bd4, 1)` | Unconditional jump to target address |
| 22 | `0x4c4b98` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x161, 4), (const, 0x2, 4)` | Direct function call |
| 23 | `0x4c4b98` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4ba0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x4c4ba0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c4ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c4ba8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c4bac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 29 | `0x4c4bb0` | **BRANCH** | `` | `(ram, 0x4c4bd4, 1)` | Unconditional jump to target address |
| 30 | `0x4c4bbc` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x160, 4), (const, 0x2, 4)` | Direct function call |
| 31 | `0x4c4bbc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c4bc4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 33 | `0x4c4bc4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c4bcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 35 | `0x4c4bcc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c4bd0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c4bd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4c4bd4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c4bd4` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c4bdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4), (...` | Direct function call |
| 41 | `0x4c4bdc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c4bdc` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c4be0` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 44 | `0x4c4be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4c4be0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4c4be0` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c4be0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 48 | `0x4c4be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 49 | `0x4c4bec` | **CBRANCH** | `` | `(ram, 0x4c4c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c4c00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x4c4c00` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c4c04` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 53 | `0x4c4c04` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x4c4c04` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c4c04` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 97 | 73 |
| weaponType | (register, 0x4008, 4) | ? | — | 88 | 441 | 353 |
| weaponType | (register, 0x4008, 4) | ? | — | 441 | 443 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 440 | 441 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 441 | 442 | 1 |
| this | (register, 0x4000, 8) | ? | — | 354 | 551 | 197 |
| this | (register, 0x4000, 8) | ? | — | 82 | 354 | 272 |
| this | (register, 0x4000, 8) | ? | — | 141 | 354 | 213 |
| this | (register, 0x4000, 8) | ? | — | 155 | 354 | 199 |
| iVar2 | (register, 0x4000, 4) | ? | — | 128 | 445 | 317 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 445 | 398 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 445 | 357 |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 23 | 184 | 161 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| weaponType | (register, 0x4008, 4) | 0x4c4bd4 | CALL@0x4c4bdc |
| this | (register, 0x4000, 8) | 0x4c4bd4 | PTRSUB@0x4c4bdc |
| iVar2 | (register, 0x4000, 4) | 0x4c4be0 | CALL@0x4c4c04 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4b20 | — |
| block_1 | BlockNode | B1 | 0x4c4b90 | — |
| block_2 | BlockNode | B2 | 0x4c4b60 | — |
| block_3 | BlockNode | B3 | 0x4c4bb4 | — |
| block_4 | BlockNode | B4 | 0x4c4b68 | — |
| block_5 | BlockNode | B5 | 0x4c4b6c | — |
| block_6 | BlockNode | B6 | 0x4c4bd4 | — |
| block_7 | BlockNode | B7 | 0x4c4be0 | — |
| block_8 | BlockNode | B8 | 0x4c4c04 | — |
| block_9 | BlockNode | B9 | 0x4c4bf0 | — |
| stmt_0 | StmtNode | call | 0x4c4b34 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4b38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4b38 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4b38 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4b40 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4b54 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4b54 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4b54 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4b58 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c4b5c | 9 |
| expr_19 | ExprNode | None (ram, 0x4c4b90, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4b60 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4b64 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4bb4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4b68 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c4b68 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c4be0, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4c4b74 | 14 |
| expr_29 | ExprNode | None (ram, 0x322000, 8), (const, 0x174, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4b74 | 15 |
| expr_31 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c4b7c | 16 |
| expr_33 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c4b7c | 17 |
| expr_35 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c4b84 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4b84 | 19 |
| expr_39 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4b88 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c4b8c | 21 |
| expr_43 | ExprNode | None (ram, 0x4c4bd4, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4c4b98 | 22 |
| expr_45 | ExprNode | None (ram, 0x322000, 8), (const, 0x161, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4b98 | 23 |
| expr_47 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x94, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c4ba0 | 24 |
| expr_49 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4ba0 | 25 |
| expr_51 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x98, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c4ba8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4ba8 | 27 |
| expr_55 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4bac | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x1d, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4c4bb0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c4bd4, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4c4bbc | 30 |
| expr_61 | ExprNode | None (ram, 0x322000, 8), (const, 0x160, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4bbc | 31 |
| expr_63 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4c4bc4 | 32 |
| expr_65 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4bc4 | 33 |
| expr_67 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4c4bcc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4bcc | 35 |
| expr_71 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4bd0 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0x1c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4bd4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4bd4 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c4bd4 | 39 |
| expr_79 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4c4bdc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000a5, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4bdc | 41 |
| expr_83 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4bdc | 42 |
| expr_85 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c4be0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4c4be0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c4be0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4be0 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4be0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c4be8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c4bec | 49 |
| expr_99 | ExprNode | None (ram, 0x4c4c04, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x4c4c00 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4c00 | 51 |
| expr_103 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4c4c04 | 52 |
| expr_105 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | return | 0x4c4c04 | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c4c04 | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c4c04 | 55 |
| expr_111 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4b34 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4b38 | (unique, 0x10000095, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000095, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4b38 | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 4 | 0x4c4b40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4b54 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000009d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4b54 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4b54 | (unique, 0x1000009d, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x1000009d, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4b58 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x4c4b5c | if ((register, 0x108, 1)) goto (ram, 0x4c4b90, 1) |  | (ram, 0x4c4b90, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c4b60 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x4c4b64 | if ((register, 0x108, 1)) goto (ram, 0x4c4bb4, 1) |  | (ram, 0x4c4bb4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c4b68 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4c4b68 | if ((unique, 0x31300, 1)) goto (ram, 0x4c4be0, 1) |  | (ram, 0x4c4be0, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x4c4b74 | (ram, 0x322000, 8)((const, 0x174, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x174, 4), (const, 0x2, 4) | inferred |
| 15 | 0x4c4b74 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4b, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4b, 4) | inferred |
| 16 | 0x4c4b7c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 17 | 0x4c4b7c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x4c4b84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c4b84 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x52, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x52, 4) | inferred |
| 20 | 0x4c4b88 | (register, 0x4008, 4) = copy((const, 0x20, 4)) | (register, 0x4008, 4) | (const, 0x20, 4) | inferred |
| 21 | 0x4c4b8c | branch((ram, 0x4c4bd4, 1)) |  | (ram, 0x4c4bd4, 1) | inferred |
| 22 | 0x4c4b98 | (ram, 0x322000, 8)((const, 0x161, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x161, 4), (const, 0x2, 4) | inferred |
| 23 | 0x4c4b98 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x94, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x94, 4) | inferred |
| 24 | 0x4c4ba0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 25 | 0x4c4ba0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x98, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x98, 4) | inferred |
| 26 | 0x4c4ba8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c4ba8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9b, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9b, 4) | inferred |
| 28 | 0x4c4bac | (register, 0x4008, 4) = copy((const, 0x1d, 4)) | (register, 0x4008, 4) | (const, 0x1d, 4) | inferred |
| 29 | 0x4c4bb0 | branch((ram, 0x4c4bd4, 1)) |  | (ram, 0x4c4bd4, 1) | inferred |
| 30 | 0x4c4bbc | (ram, 0x322000, 8)((const, 0x160, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x160, 4), (const, 0x2, 4) | inferred |
| 31 | 0x4c4bbc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 32 | 0x4c4bc4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 33 | 0x4c4bc4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8a, 4) | inferred |
| 34 | 0x4c4bcc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4c4bcc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8d, 4) | inferred |
| 36 | 0x4c4bd0 | (register, 0x4008, 4) = copy((const, 0x1c, 4)) | (register, 0x4008, 4) | (const, 0x1c, 4) | inferred |
| 37 | 0x4c4bd4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4c4bd4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 39 | 0x4c4bd4 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 40 | 0x4c4bdc | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000a5, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4),... | inferred |
| 41 | 0x4c4bdc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x58, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x58, 4) | inferred |
| 42 | 0x4c4bdc | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4c4be0 | (unique, 0x100000ad, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100000ad, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 44 | 0x4c4be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4c4be0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x4c4be0 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 47 | 0x4c4be0 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 48 | 0x4c4be8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x4c4bec | if ((register, 0x108, 1)) goto (ram, 0x4c4c04, 1) |  | (ram, 0x4c4c04, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4c4c00 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x4c4c00 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 52 | 0x4c4c04 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x4c4c04 | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x4c4c04 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x80, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x80, 4) | inferred |
| 55 | 0x4c4c04 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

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
    BB0["Block 0\n0x4c4b20\n0x4c4b5c"]
    BB1["Block 1\n0x4c4b90\n0x4c4bb0"]
    BB2["Block 2\n0x4c4b60\n0x4c4b64"]
    BB3["Block 3\n0x4c4bb4\n0x4c4bd0"]
    BB4["Block 4\n0x4c4b68\n0x4c4b68"]
    BB5["Block 5\n0x4c4b6c\n0x4c4b8c"]
    BB6["Block 6\n0x4c4bd4\n0x4c4bdc"]
    BB7["Block 7\n0x4c4be0\n0x4c4bec"]
    BB8["Block 8\n0x4c4c04\n0x4c4c04"]
    BB9["Block 9\n0x4c4bf0\n0x4c4c00"]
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
| 0 | 0x4c4b20 | 0x4c4b5c | 0 | 2 |
| 1 | 0x4c4b90 | 0x4c4bb0 | 1 | 1 |
| 2 | 0x4c4b60 | 0x4c4b64 | 1 | 2 |
| 3 | 0x4c4bb4 | 0x4c4bd0 | 1 | 1 |
| 4 | 0x4c4b68 | 0x4c4b68 | 1 | 2 |
| 5 | 0x4c4b6c | 0x4c4b8c | 1 | 1 |
| 6 | 0x4c4bd4 | 0x4c4bdc | 3 | 1 |
| 7 | 0x4c4be0 | 0x4c4bec | 2 | 2 |
| 8 | 0x4c4c04 | 0x4c4c04 | 1 | 0 |
| 9 | 0x4c4bf0 | 0x4c4c00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4b20\n0x4c4b5f"]
    BB1["Block 1\n0x4c4b60\n0x4c4b67"]
    BB2["Block 2\n0x4c4b68\n0x4c4b6b"]
    BB3["Block 3\n0x4c4b6c\n0x4c4b8f"]
    BB4["Block 4\n0x4c4b90\n0x4c4bb3"]
    BB5["Block 5\n0x4c4bb4\n0x4c4bd3"]
    BB6["Block 6\n0x4c4bd4\n0x4c4bdf"]
    BB7["Block 7\n0x4c4be0\n0x4c4bef"]
    BB8["Block 8\n0x4c4bf0\n0x4c4c03"]
    BB9["Block 9\n0x4c4c04\n0x4c4c07"]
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
| 0 | 0x4c4b20 | 0x4c4b5f | 16 |
| 1 | 0x4c4b60 | 0x4c4b67 | 2 |
| 2 | 0x4c4b68 | 0x4c4b6b | 1 |
| 3 | 0x4c4b6c | 0x4c4b8f | 9 |
| 4 | 0x4c4b90 | 0x4c4bb3 | 9 |
| 5 | 0x4c4bb4 | 0x4c4bd3 | 8 |
| 6 | 0x4c4bd4 | 0x4c4bdf | 3 |
| 7 | 0x4c4be0 | 0x4c4bef | 4 |
| 8 | 0x4c4bf0 | 0x4c4c03 | 5 |
| 9 | 0x4c4c04 | 0x4c4c07 | 1 |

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
    HandleSlotSubmachineGuns["HandleSlotSubmachineGuns"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotSubmachineGuns
    None_callee[""]
    HandleSlotSubmachineGuns -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotSubmachineGuns -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotSubmachineGuns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotSubmachineGuns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotSubmachineGuns -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotSubmachineGuns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotSubmachineGuns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotSubmachineGuns -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotSubmachineGuns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotSubmachineGuns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotSubmachineGuns -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotSubmachineGuns -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotSubmachineGuns -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4b34` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4b54` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4b74` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4b7c` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4b84` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4b98` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4ba0` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4ba8` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4bbc` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4bc4` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4bcc` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4bdc` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4c04` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719b0` | — | — | INDIRECTION | No | Yes |
| `0x8b44f0` | — | — | DATA | No | Yes |
| `0x4c53e8` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
