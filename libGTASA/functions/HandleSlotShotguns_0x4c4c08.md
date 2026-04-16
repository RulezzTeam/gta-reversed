# Function: `HandleSlotShotguns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4c08` |
| **Signature** | `void HandleSlotShotguns(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x4c4c08` .. `0x4c4cef` |

## Function Metadata

**Comment:**

cheat.cpp:3797
DWARF DIE: 51cff9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4c08
 * Signature: void HandleSlotShotguns(void)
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
/* cheat.cpp:3797
   DWARF DIE: 51cff9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotShotguns(void)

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
    CStreaming::RequestModel(0x15f,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_SPAS12_SHOTGUN;
  }
  else if (iVar2 == 1) {
    CStreaming::RequestModel(0x15e,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_SAWNOFF_SHOTGUN;
  }
  else {
    if (iVar2 != 0) goto LAB_004c4cc8;
    CStreaming::RequestModel(0x15d,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_SHOTGUN;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
LAB_004c4cc8:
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
| 0 | `0x4c4c1c` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4c20` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4c20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4c3c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4c3c` | **CAST** | `(unique, 0x1000009d, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4c40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x4c4c44` | **CBRANCH** | `` | `(ram, 0x4c4c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c4c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x4c4c4c` | **CBRANCH** | `` | `(ram, 0x4c4c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4c50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4c4c50` | **CBRANCH** | `` | `(ram, 0x4c4cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c4c5c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4)` | Direct function call |
| 15 | `0x4c4c5c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4c64` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 17 | `0x4c4c64` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c4c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4c4c6c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c4c70` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c4c74` | **BRANCH** | `` | `(ram, 0x4c4cbc, 1)` | Unconditional jump to target address |
| 22 | `0x4c4c80` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15f, 4), (const, 0x2, 4)` | Direct function call |
| 23 | `0x4c4c80` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4c88` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x4c4c88` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c4c90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c4c90` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c4c94` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 29 | `0x4c4c98` | **BRANCH** | `` | `(ram, 0x4c4cbc, 1)` | Unconditional jump to target address |
| 30 | `0x4c4ca4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x15e, 4), (const, 0x2, 4)` | Direct function call |
| 31 | `0x4c4ca4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c4cac` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 33 | `0x4c4cac` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c4cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 35 | `0x4c4cb4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c4cb8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c4cbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4c4cbc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c4cbc` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4c4cc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4), (...` | Direct function call |
| 41 | `0x4c4cc4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c4cc4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c4cc8` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 44 | `0x4c4cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4c4cc8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4c4cc8` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c4cc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 48 | `0x4c4cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 49 | `0x4c4cd4` | **CBRANCH** | `` | `(ram, 0x4c4cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c4ce8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x4c4ce8` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c4cec` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 53 | `0x4c4cec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x4c4cec` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c4cec` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| weaponType | (register, 0x4008, 4) | ? | — | 88 | 437 | 349 |
| weaponType | (register, 0x4008, 4) | ? | — | 434 | 437 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 435 | 437 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 436 | 437 | 1 |
| this | (register, 0x4000, 8) | ? | — | 348 | 545 | 197 |
| this | (register, 0x4000, 8) | ? | — | 82 | 348 | 266 |
| this | (register, 0x4000, 8) | ? | — | 141 | 348 | 207 |
| this | (register, 0x4000, 8) | ? | — | 153 | 348 | 195 |
| iVar2 | (register, 0x4000, 4) | ? | — | 128 | 439 | 311 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 439 | 392 |
| iVar2 | (register, 0x4000, 4) | ? | — | 88 | 439 | 351 |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 23 | 182 | 159 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| weaponType | (register, 0x4008, 4) | 0x4c4cbc | CALL@0x4c4cc4 |
| this | (register, 0x4000, 8) | 0x4c4cbc | PTRSUB@0x4c4cc4 |
| iVar2 | (register, 0x4000, 4) | 0x4c4cc8 | CALL@0x4c4cec |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4c08 | — |
| block_1 | BlockNode | B1 | 0x4c4c78 | — |
| block_2 | BlockNode | B2 | 0x4c4c48 | — |
| block_3 | BlockNode | B3 | 0x4c4c9c | — |
| block_4 | BlockNode | B4 | 0x4c4c50 | — |
| block_5 | BlockNode | B5 | 0x4c4c54 | — |
| block_6 | BlockNode | B6 | 0x4c4cbc | — |
| block_7 | BlockNode | B7 | 0x4c4cc8 | — |
| block_8 | BlockNode | B8 | 0x4c4cec | — |
| block_9 | BlockNode | B9 | 0x4c4cd8 | — |
| stmt_0 | StmtNode | call | 0x4c4c1c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4c20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4c20 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4c20 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4c28 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4c3c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4c3c | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4c3c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4c40 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c4c44 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c4c78, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4c48 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4c4c | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4c9c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4c50 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c4c50 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c4cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4c4c5c | 14 |
| expr_29 | ExprNode | None (ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4c5c | 15 |
| expr_31 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c4c64 | 16 |
| expr_33 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c4c64 | 17 |
| expr_35 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4c4c6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4c6c | 19 |
| expr_39 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x52, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4c70 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c4c74 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c4cbc, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4c4c80 | 22 |
| expr_45 | ExprNode | None (ram, 0x322000, 8), (const, 0x15f, 4), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4c80 | 23 |
| expr_47 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c4c88 | 24 |
| expr_49 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4c88 | 25 |
| expr_51 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c4c90 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4c90 | 27 |
| expr_55 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x99, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4c94 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (const, 0x1b, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4c4c98 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c4cbc, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4c4ca4 | 30 |
| expr_61 | ExprNode | None (ram, 0x322000, 8), (const, 0x15e, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4ca4 | 31 |
| expr_63 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4c4cac | 32 |
| expr_65 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4cac | 33 |
| expr_67 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8a, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4c4cb4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4cb4 | 35 |
| expr_71 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4cb8 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4cbc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4cbc | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c4cbc | 39 |
| expr_79 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4c4cc4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000a5, 8), (register,... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4cc4 | 41 |
| expr_83 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4cc4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c4cc8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4c4cc8 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c4cc8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4cc8 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4cc8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c4cd0 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c4cd4 | 49 |
| expr_99 | ExprNode | None (ram, 0x4c4cec, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x4c4ce8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4ce8 | 51 |
| expr_103 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4c4cec | 52 |
| expr_105 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | return | 0x4c4cec | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c4cec | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x80, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c4cec | 55 |
| expr_111 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4c1c | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4c20 | (unique, 0x10000095, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000095, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4c20 | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 4 | 0x4c4c28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4c3c | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000009d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000009d, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4c3c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4c3c | (unique, 0x1000009d, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x1000009d, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4c40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x4c4c44 | if ((register, 0x108, 1)) goto (ram, 0x4c4c78, 1) |  | (ram, 0x4c4c78, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c4c48 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x4c4c4c | if ((register, 0x108, 1)) goto (ram, 0x4c4c9c, 1) |  | (ram, 0x4c4c9c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4c4c50 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4c4c50 | if ((unique, 0x31300, 1)) goto (ram, 0x4c4cc8, 1) |  | (ram, 0x4c4cc8, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x4c4c5c | (ram, 0x322000, 8)((const, 0x15d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15d, 4), (const, 0x2, 4) | inferred |
| 15 | 0x4c4c5c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4b, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4b, 4) | inferred |
| 16 | 0x4c4c64 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 17 | 0x4c4c64 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x4c4c6c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c4c6c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x52, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x52, 4) | inferred |
| 20 | 0x4c4c70 | (register, 0x4008, 4) = copy((const, 0x19, 4)) | (register, 0x4008, 4) | (const, 0x19, 4) | inferred |
| 21 | 0x4c4c74 | branch((ram, 0x4c4cbc, 1)) |  | (ram, 0x4c4cbc, 1) | inferred |
| 22 | 0x4c4c80 | (ram, 0x322000, 8)((const, 0x15f, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15f, 4), (const, 0x2, 4) | inferred |
| 23 | 0x4c4c80 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 24 | 0x4c4c88 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 25 | 0x4c4c88 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 26 | 0x4c4c90 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c4c90 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x99, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x99, 4) | inferred |
| 28 | 0x4c4c94 | (register, 0x4008, 4) = copy((const, 0x1b, 4)) | (register, 0x4008, 4) | (const, 0x1b, 4) | inferred |
| 29 | 0x4c4c98 | branch((ram, 0x4c4cbc, 1)) |  | (ram, 0x4c4cbc, 1) | inferred |
| 30 | 0x4c4ca4 | (ram, 0x322000, 8)((const, 0x15e, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x15e, 4), (const, 0x2, 4) | inferred |
| 31 | 0x4c4ca4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 32 | 0x4c4cac | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 33 | 0x4c4cac | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8a, 4) | inferred |
| 34 | 0x4c4cb4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 35 | 0x4c4cb4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8d, 4) | inferred |
| 36 | 0x4c4cb8 | (register, 0x4008, 4) = copy((const, 0x1a, 4)) | (register, 0x4008, 4) | (const, 0x1a, 4) | inferred |
| 37 | 0x4c4cbc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x4c4cbc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 39 | 0x4c4cbc | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 40 | 0x4c4cc4 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000a5, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000a5, 8), (register, 0x4008, 4),... | inferred |
| 41 | 0x4c4cc4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x58, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x58, 4) | inferred |
| 42 | 0x4c4cc4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4c4cc8 | (unique, 0x100000ad, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x100000ad, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 44 | 0x4c4cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4c4cc8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x4c4cc8 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 47 | 0x4c4cc8 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 48 | 0x4c4cd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x4c4cd4 | if ((register, 0x108, 1)) goto (ram, 0x4c4cec, 1) |  | (ram, 0x4c4cec, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4c4ce8 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x4c4ce8 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 52 | 0x4c4cec | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x4c4cec | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x4c4cec | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x80, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x80, 4) | inferred |
| 55 | 0x4c4cec | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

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
    BB0["Block 0\n0x4c4c08\n0x4c4c44"]
    BB1["Block 1\n0x4c4c78\n0x4c4c98"]
    BB2["Block 2\n0x4c4c48\n0x4c4c4c"]
    BB3["Block 3\n0x4c4c9c\n0x4c4cb8"]
    BB4["Block 4\n0x4c4c50\n0x4c4c50"]
    BB5["Block 5\n0x4c4c54\n0x4c4c74"]
    BB6["Block 6\n0x4c4cbc\n0x4c4cc4"]
    BB7["Block 7\n0x4c4cc8\n0x4c4cd4"]
    BB8["Block 8\n0x4c4cec\n0x4c4cec"]
    BB9["Block 9\n0x4c4cd8\n0x4c4ce8"]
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
| 0 | 0x4c4c08 | 0x4c4c44 | 0 | 2 |
| 1 | 0x4c4c78 | 0x4c4c98 | 1 | 1 |
| 2 | 0x4c4c48 | 0x4c4c4c | 1 | 2 |
| 3 | 0x4c4c9c | 0x4c4cb8 | 1 | 1 |
| 4 | 0x4c4c50 | 0x4c4c50 | 1 | 2 |
| 5 | 0x4c4c54 | 0x4c4c74 | 1 | 1 |
| 6 | 0x4c4cbc | 0x4c4cc4 | 3 | 1 |
| 7 | 0x4c4cc8 | 0x4c4cd4 | 2 | 2 |
| 8 | 0x4c4cec | 0x4c4cec | 1 | 0 |
| 9 | 0x4c4cd8 | 0x4c4ce8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4c08\n0x4c4c47"]
    BB1["Block 1\n0x4c4c48\n0x4c4c4f"]
    BB2["Block 2\n0x4c4c50\n0x4c4c53"]
    BB3["Block 3\n0x4c4c54\n0x4c4c77"]
    BB4["Block 4\n0x4c4c78\n0x4c4c9b"]
    BB5["Block 5\n0x4c4c9c\n0x4c4cbb"]
    BB6["Block 6\n0x4c4cbc\n0x4c4cc7"]
    BB7["Block 7\n0x4c4cc8\n0x4c4cd7"]
    BB8["Block 8\n0x4c4cd8\n0x4c4ceb"]
    BB9["Block 9\n0x4c4cec\n0x4c4cef"]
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
| 0 | 0x4c4c08 | 0x4c4c47 | 16 |
| 1 | 0x4c4c48 | 0x4c4c4f | 2 |
| 2 | 0x4c4c50 | 0x4c4c53 | 1 |
| 3 | 0x4c4c54 | 0x4c4c77 | 9 |
| 4 | 0x4c4c78 | 0x4c4c9b | 9 |
| 5 | 0x4c4c9c | 0x4c4cbb | 8 |
| 6 | 0x4c4cbc | 0x4c4cc7 | 3 |
| 7 | 0x4c4cc8 | 0x4c4cd7 | 4 |
| 8 | 0x4c4cd8 | 0x4c4ceb | 5 |
| 9 | 0x4c4cec | 0x4c4cef | 1 |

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
    HandleSlotShotguns["HandleSlotShotguns"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotShotguns
    None_callee[""]
    HandleSlotShotguns -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotShotguns -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotShotguns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotShotguns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotShotguns -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotShotguns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotShotguns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotShotguns -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotShotguns -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotShotguns -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotShotguns -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotShotguns -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotShotguns -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4c1c` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4c3c` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4c5c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4c64` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4c6c` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4c80` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4c88` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4c90` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4ca4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4cac` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4cb4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4cc4` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4cec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719b8` | — | — | INDIRECTION | No | Yes |
| `0x8b4510` | — | — | DATA | No | Yes |
| `0x4c53f0` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
