# Function: `HandleSlotAssaultRifles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4cf0` |
| **Signature** | `void HandleSlotAssaultRifles(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4c4cf0` .. `0x4c4dab` |

## Function Metadata

**Comment:**

cheat.cpp:3827
DWARF DIE: 51d050
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4cf0
 * Signature: void HandleSlotAssaultRifles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3827
   DWARF DIE: 51d050
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotAssaultRifles(void)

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
  if (iVar2 == 1) {
    CStreaming::RequestModel(0x163,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_AK47;
  }
  else {
    if (iVar2 != 0) goto LAB_004c4d84;
    CStreaming::RequestModel(0x164,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_M4;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
LAB_004c4d84:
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
| 0 | `0x4c4d04` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4d08` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4d08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4d24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000007e, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4d24` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4d24` | **CAST** | `(unique, 0x1000007e, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9 | `0x4c4d2c` | **CBRANCH** | `` | `(ram, 0x4c4d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c4d30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4c4d30` | **CBRANCH** | `` | `(ram, 0x4c4d84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4d3c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4)` | Direct function call |
| 13 | `0x4c4d3c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c4d44` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x4c4d44` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4d4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x4c4d4c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c4d50` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c4d54` | **BRANCH** | `` | `(ram, 0x4c4d78, 1)` | Unconditional jump to target address |
| 20 | `0x4c4d60` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x163, 4), (const, 0x2, 4)` | Direct function call |
| 21 | `0x4c4d60` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c4d68` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 23 | `0x4c4d68` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x4c4d70` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c4d74` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 27 | `0x4c4d78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c4d78` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c4d78` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4c4d80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x10000086, 8), (register, 0x4008, 4), (...` | Direct function call |
| 31 | `0x4c4d80` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c4d80` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c4d84` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 34 | `0x4c4d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4c4d84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4c4d84` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4c4d84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 38 | `0x4c4d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 39 | `0x4c4d90` | **CBRANCH** | `` | `(ram, 0x4c4da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4c4da4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x4c4da4` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 42 | `0x4c4da8` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 43 | `0x4c4da8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 44 | `0x4c4da8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c4da8` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| iVar2 | (register, 0x4000, 4) | ? | — | 119 | 359 | 240 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 359 | 312 |
| iVar2 | (register, 0x4000, 4) | ? | — | 79 | 359 | 280 |
| this | (register, 0x4000, 8) | ? | — | 287 | 444 | 157 |
| this | (register, 0x4000, 8) | ? | — | 71 | 287 | 216 |
| this | (register, 0x4000, 8) | ? | — | 132 | 287 | 155 |
| weaponType | (register, 0x4008, 4) | ? | — | 79 | 355 | 276 |
| weaponType | (register, 0x4008, 4) | ? | — | 354 | 355 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 355 | 356 | 1 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 88 | 64 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 23 | 156 | 133 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x4c4d84 | CALL@0x4c4da8 |
| this | (register, 0x4000, 8) | 0x4c4d78 | PTRSUB@0x4c4d80 |
| weaponType | (register, 0x4008, 4) | 0x4c4d78 | CALL@0x4c4d80 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4cf0 | — |
| block_1 | BlockNode | B1 | 0x4c4d58 | — |
| block_2 | BlockNode | B2 | 0x4c4d30 | — |
| block_3 | BlockNode | B3 | 0x4c4d34 | — |
| block_4 | BlockNode | B4 | 0x4c4d78 | — |
| block_5 | BlockNode | B5 | 0x4c4d84 | — |
| block_6 | BlockNode | B6 | 0x4c4da8 | — |
| block_7 | BlockNode | B7 | 0x4c4d94 | — |
| stmt_0 | StmtNode | call | 0x4c4d04 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4d08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4d08 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4d08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4d10 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4d24 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000007e, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4d24 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4d24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4d28 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c4d2c | 9 |
| expr_19 | ExprNode | None (ram, 0x4c4d58, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4d30 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4d30 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4d84, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4c4d3c | 12 |
| expr_25 | ExprNode | None (ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c4d3c | 13 |
| expr_27 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4c4d44 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4d44 | 15 |
| expr_31 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c4d4c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c4d4c | 17 |
| expr_35 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c4d50 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4c4d54 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c4d78, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4c4d60 | 20 |
| expr_41 | ExprNode | None (ram, 0x322000, 8), (const, 0x163, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c4d60 | 21 |
| expr_43 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7d, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c4d68 | 22 |
| expr_45 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4d68 | 23 |
| expr_47 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x81, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c4d70 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4d70 | 25 |
| expr_51 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x84, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4d74 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (const, 0x1e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4d78 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4d78 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c4d78 | 29 |
| expr_59 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4c4d80 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x10000086, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4d80 | 31 |
| expr_63 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c4d80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4d84 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4c4d84 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4d84 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4d84 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4d84 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4d8c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c4d90 | 39 |
| expr_79 | ExprNode | None (ram, 0x4c4da8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | return | 0x4c4da4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4da4 | 41 |
| expr_83 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4c4da8 | 42 |
| expr_85 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | return | 0x4c4da8 | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4da8 | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c4da8 | 45 |
| expr_91 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4d04 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4d08 | (unique, 0x10000076, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000076, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4d08 | (unique, 0xc200, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8) | inferred |
| 4 | 0x4c4d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4d24 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000007e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000007e, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4d24 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4d24 | (unique, 0x1000007e, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x1000007e, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4d28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 9 | 0x4c4d2c | if ((register, 0x108, 1)) goto (ram, 0x4c4d58, 1) |  | (ram, 0x4c4d58, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c4d30 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4c4d30 | if ((unique, 0x31300, 1)) goto (ram, 0x4c4d84, 1) |  | (ram, 0x4c4d84, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x4c4d3c | (ram, 0x322000, 8)((const, 0x164, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x164, 4), (const, 0x2, 4) | inferred |
| 13 | 0x4c4d3c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x40, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x40, 4) | inferred |
| 14 | 0x4c4d44 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 15 | 0x4c4d44 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x44, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x44, 4) | inferred |
| 16 | 0x4c4d4c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4c4d4c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x47, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x47, 4) | inferred |
| 18 | 0x4c4d50 | (register, 0x4008, 4) = copy((const, 0x1f, 4)) | (register, 0x4008, 4) | (const, 0x1f, 4) | inferred |
| 19 | 0x4c4d54 | branch((ram, 0x4c4d78, 1)) |  | (ram, 0x4c4d78, 1) | inferred |
| 20 | 0x4c4d60 | (ram, 0x322000, 8)((const, 0x163, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x163, 4), (const, 0x2, 4) | inferred |
| 21 | 0x4c4d60 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7d, 4) | inferred |
| 22 | 0x4c4d68 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 23 | 0x4c4d68 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x81, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x81, 4) | inferred |
| 24 | 0x4c4d70 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x4c4d70 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x84, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x84, 4) | inferred |
| 26 | 0x4c4d74 | (register, 0x4008, 4) = copy((const, 0x1e, 4)) | (register, 0x4008, 4) | (const, 0x1e, 4) | inferred |
| 27 | 0x4c4d78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4c4d78 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 29 | 0x4c4d78 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 30 | 0x4c4d80 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x10000086, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x10000086, 8), (register, 0x4008, 4),... | inferred |
| 31 | 0x4c4d80 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4f, 4) | inferred |
| 32 | 0x4c4d80 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4c4d84 | (unique, 0x1000008e, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 34 | 0x4c4d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4c4d84 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x4c4d84 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 37 | 0x4c4d84 | (unique, 0xc200, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8) | inferred |
| 38 | 0x4c4d8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x4c4d90 | if ((register, 0x108, 1)) goto (ram, 0x4c4da8, 1) |  | (ram, 0x4c4da8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4c4da4 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x4c4da4 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 42 | 0x4c4da8 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x4c4da8 | return  |  | (const, 0x1, 4) | inferred |
| 44 | 0x4c4da8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x77, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x77, 4) | inferred |
| 45 | 0x4c4da8 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4cf0\n0x4c4d2c"]
    BB1["Block 1\n0x4c4d58\n0x4c4d74"]
    BB2["Block 2\n0x4c4d30\n0x4c4d30"]
    BB3["Block 3\n0x4c4d34\n0x4c4d54"]
    BB4["Block 4\n0x4c4d78\n0x4c4d80"]
    BB5["Block 5\n0x4c4d84\n0x4c4d90"]
    BB6["Block 6\n0x4c4da8\n0x4c4da8"]
    BB7["Block 7\n0x4c4d94\n0x4c4da4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4cf0 | 0x4c4d2c | 0 | 2 |
| 1 | 0x4c4d58 | 0x4c4d74 | 1 | 1 |
| 2 | 0x4c4d30 | 0x4c4d30 | 1 | 2 |
| 3 | 0x4c4d34 | 0x4c4d54 | 1 | 1 |
| 4 | 0x4c4d78 | 0x4c4d80 | 2 | 1 |
| 5 | 0x4c4d84 | 0x4c4d90 | 2 | 2 |
| 6 | 0x4c4da8 | 0x4c4da8 | 1 | 0 |
| 7 | 0x4c4d94 | 0x4c4da4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4cf0\n0x4c4d2f"]
    BB1["Block 1\n0x4c4d30\n0x4c4d33"]
    BB2["Block 2\n0x4c4d34\n0x4c4d57"]
    BB3["Block 3\n0x4c4d58\n0x4c4d77"]
    BB4["Block 4\n0x4c4d78\n0x4c4d83"]
    BB5["Block 5\n0x4c4d84\n0x4c4d93"]
    BB6["Block 6\n0x4c4d94\n0x4c4da7"]
    BB7["Block 7\n0x4c4da8\n0x4c4dab"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4cf0 | 0x4c4d2f | 16 |
| 1 | 0x4c4d30 | 0x4c4d33 | 1 |
| 2 | 0x4c4d34 | 0x4c4d57 | 9 |
| 3 | 0x4c4d58 | 0x4c4d77 | 8 |
| 4 | 0x4c4d78 | 0x4c4d83 | 3 |
| 5 | 0x4c4d84 | 0x4c4d93 | 4 |
| 6 | 0x4c4d94 | 0x4c4da7 | 5 |
| 7 | 0x4c4da8 | 0x4c4dab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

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
| call_arg | callee: (ram, 0x324800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    HandleSlotAssaultRifles["HandleSlotAssaultRifles"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotAssaultRifles
    None_callee[""]
    HandleSlotAssaultRifles -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotAssaultRifles -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotAssaultRifles -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotAssaultRifles -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotAssaultRifles -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotAssaultRifles -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotAssaultRifles -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotAssaultRifles -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotAssaultRifles -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotAssaultRifles -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4d04` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4d24` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4d3c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4d44` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4d4c` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4d60` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4d68` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4d70` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4d80` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4da8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719c0` | — | — | INDIRECTION | No | Yes |
| `0x8b4530` | — | — | DATA | No | Yes |
| `0x4c53f8` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
