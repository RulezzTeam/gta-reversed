# Function: `HandleSlotLongRifles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4dac` |
| **Signature** | `void HandleSlotLongRifles(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4c4dac` .. `0x4c4e67` |

## Function Metadata

**Comment:**

cheat.cpp:3849
DWARF DIE: 51d0a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4dac
 * Signature: void HandleSlotLongRifles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: eWeaponType | eWeaponType
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3849
   DWARF DIE: 51d0a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotLongRifles(void)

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
    CStreaming::RequestModel(0x166,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_SNIPERRIFLE;
  }
  else {
    if (iVar2 != 0) goto LAB_004c4e40;
    CStreaming::RequestModel(0x165,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_COUNTRYRIFLE;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
LAB_004c4e40:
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
| 0 | `0x4c4dc0` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4dc4` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4dc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4de0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x1000007e, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4de0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4de0` | **CAST** | `(unique, 0x1000007e, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4de4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9 | `0x4c4de8` | **CBRANCH** | `` | `(ram, 0x4c4e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c4dec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4c4dec` | **CBRANCH** | `` | `(ram, 0x4c4e40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4df8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x165, 4), (const, 0x2, 4)` | Direct function call |
| 13 | `0x4c4df8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c4e00` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x4c4e00` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4e08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x4c4e08` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c4e0c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c4e10` | **BRANCH** | `` | `(ram, 0x4c4e34, 1)` | Unconditional jump to target address |
| 20 | `0x4c4e1c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x166, 4), (const, 0x2, 4)` | Direct function call |
| 21 | `0x4c4e1c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c4e24` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 23 | `0x4c4e24` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4e2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x4c4e2c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c4e30` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 27 | `0x4c4e34` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c4e34` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c4e34` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4c4e3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x10000086, 8), (register, 0x4008, 4), (...` | Direct function call |
| 31 | `0x4c4e3c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c4e3c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c4e40` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 34 | `0x4c4e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4c4e40` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4c4e40` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4c4e40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 38 | `0x4c4e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 39 | `0x4c4e4c` | **CBRANCH** | `` | `(ram, 0x4c4e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4c4e60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x4c4e60` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 42 | `0x4c4e64` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 43 | `0x4c4e64` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 44 | `0x4c4e64` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c4e64` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| weaponType | (register, 0x4008, 4) | ? | — | 77 | 349 | 272 |
| weaponType | (register, 0x4008, 4) | ? | — | 347 | 349 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 348 | 349 | 1 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 86 | 62 |
| iVar2 | (register, 0x4000, 4) | ? | — | 117 | 351 | 234 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 351 | 304 |
| iVar2 | (register, 0x4000, 4) | ? | — | 77 | 351 | 274 |
| this | (register, 0x4000, 8) | ? | — | 279 | 436 | 157 |
| this | (register, 0x4000, 8) | ? | — | 71 | 279 | 208 |
| this | (register, 0x4000, 8) | ? | — | 130 | 279 | 149 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 23 | 152 | 129 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| weaponType | (register, 0x4008, 4) | 0x4c4e34 | CALL@0x4c4e3c |
| iVar2 | (register, 0x4000, 4) | 0x4c4e40 | CALL@0x4c4e64 |
| this | (register, 0x4000, 8) | 0x4c4e34 | PTRSUB@0x4c4e3c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4dac | — |
| block_1 | BlockNode | B1 | 0x4c4e14 | — |
| block_2 | BlockNode | B2 | 0x4c4dec | — |
| block_3 | BlockNode | B3 | 0x4c4df0 | — |
| block_4 | BlockNode | B4 | 0x4c4e34 | — |
| block_5 | BlockNode | B5 | 0x4c4e40 | — |
| block_6 | BlockNode | B6 | 0x4c4e64 | — |
| block_7 | BlockNode | B7 | 0x4c4e50 | — |
| stmt_0 | StmtNode | call | 0x4c4dc0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4dc4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4dc4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4dc4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4dcc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4de0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x1000007e, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4de0 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4de0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c4de4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c4de8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4c4e14, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4dec | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4dec | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4e40, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4c4df8 | 12 |
| expr_25 | ExprNode | None (ram, 0x322000, 8), (const, 0x165, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c4df8 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4c4e00 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4e00 | 15 |
| expr_31 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4c4e08 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c4e08 | 17 |
| expr_35 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c4e0c | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4c4e10 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c4e34, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4c4e1c | 20 |
| expr_41 | ExprNode | None (ram, 0x322000, 8), (const, 0x166, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c4e1c | 21 |
| expr_43 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7b, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c4e24 | 22 |
| expr_45 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4e24 | 23 |
| expr_47 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7f, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c4e2c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4e2c | 25 |
| expr_51 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x82, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4e30 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (const, 0x22, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4e34 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4e34 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c4e34 | 29 |
| expr_59 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4c4e3c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x10000086, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4e3c | 31 |
| expr_63 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c4e3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4e40 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4c4e40 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4e40 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4e40 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4e40 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4e48 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4c4e4c | 39 |
| expr_79 | ExprNode | None (ram, 0x4c4e64, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | return | 0x4c4e60 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4e60 | 41 |
| expr_83 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4c4e64 | 42 |
| expr_85 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | return | 0x4c4e64 | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4e64 | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x75, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c4e64 | 45 |
| expr_91 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4dc0 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4dc4 | (unique, 0x10000076, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000076, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4dc4 | (unique, 0xc200, 8) = cast((unique, 0x10000076, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8) | inferred |
| 4 | 0x4c4dcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4de0 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x1000007e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x1000007e, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4de0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4de0 | (unique, 0x1000007e, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x1000007e, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4de4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 9 | 0x4c4de8 | if ((register, 0x108, 1)) goto (ram, 0x4c4e14, 1) |  | (ram, 0x4c4e14, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4c4dec | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4c4dec | if ((unique, 0x31300, 1)) goto (ram, 0x4c4e40, 1) |  | (ram, 0x4c4e40, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x4c4df8 | (ram, 0x322000, 8)((const, 0x165, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x165, 4), (const, 0x2, 4) | inferred |
| 13 | 0x4c4df8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x40, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x40, 4) | inferred |
| 14 | 0x4c4e00 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 15 | 0x4c4e00 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x44, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x44, 4) | inferred |
| 16 | 0x4c4e08 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4c4e08 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x47, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x47, 4) | inferred |
| 18 | 0x4c4e0c | (register, 0x4008, 4) = copy((const, 0x21, 4)) | (register, 0x4008, 4) | (const, 0x21, 4) | inferred |
| 19 | 0x4c4e10 | branch((ram, 0x4c4e34, 1)) |  | (ram, 0x4c4e34, 1) | inferred |
| 20 | 0x4c4e1c | (ram, 0x322000, 8)((const, 0x166, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x166, 4), (const, 0x2, 4) | inferred |
| 21 | 0x4c4e1c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7b, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7b, 4) | inferred |
| 22 | 0x4c4e24 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 23 | 0x4c4e24 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7f, 4) | inferred |
| 24 | 0x4c4e2c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x4c4e2c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x82, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x82, 4) | inferred |
| 26 | 0x4c4e30 | (register, 0x4008, 4) = copy((const, 0x22, 4)) | (register, 0x4008, 4) | (const, 0x22, 4) | inferred |
| 27 | 0x4c4e34 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x4c4e34 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 29 | 0x4c4e34 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 30 | 0x4c4e3c | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x10000086, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x10000086, 8), (register, 0x4008, 4),... | inferred |
| 31 | 0x4c4e3c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x4d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x4d, 4) | inferred |
| 32 | 0x4c4e3c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x4c4e40 | (unique, 0x1000008e, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x1000008e, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 34 | 0x4c4e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4c4e40 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x4c4e40 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 37 | 0x4c4e40 | (unique, 0xc200, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8) | inferred |
| 38 | 0x4c4e48 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x4c4e4c | if ((register, 0x108, 1)) goto (ram, 0x4c4e64, 1) |  | (ram, 0x4c4e64, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4c4e60 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x4c4e60 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 42 | 0x4c4e64 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 43 | 0x4c4e64 | return  |  | (const, 0x1, 4) | inferred |
| 44 | 0x4c4e64 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x75, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x75, 4) | inferred |
| 45 | 0x4c4e64 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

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
    BB0["Block 0\n0x4c4dac\n0x4c4de8"]
    BB1["Block 1\n0x4c4e14\n0x4c4e30"]
    BB2["Block 2\n0x4c4dec\n0x4c4dec"]
    BB3["Block 3\n0x4c4df0\n0x4c4e10"]
    BB4["Block 4\n0x4c4e34\n0x4c4e3c"]
    BB5["Block 5\n0x4c4e40\n0x4c4e4c"]
    BB6["Block 6\n0x4c4e64\n0x4c4e64"]
    BB7["Block 7\n0x4c4e50\n0x4c4e60"]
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
| 0 | 0x4c4dac | 0x4c4de8 | 0 | 2 |
| 1 | 0x4c4e14 | 0x4c4e30 | 1 | 1 |
| 2 | 0x4c4dec | 0x4c4dec | 1 | 2 |
| 3 | 0x4c4df0 | 0x4c4e10 | 1 | 1 |
| 4 | 0x4c4e34 | 0x4c4e3c | 2 | 1 |
| 5 | 0x4c4e40 | 0x4c4e4c | 2 | 2 |
| 6 | 0x4c4e64 | 0x4c4e64 | 1 | 0 |
| 7 | 0x4c4e50 | 0x4c4e60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4dac\n0x4c4deb"]
    BB1["Block 1\n0x4c4dec\n0x4c4def"]
    BB2["Block 2\n0x4c4df0\n0x4c4e13"]
    BB3["Block 3\n0x4c4e14\n0x4c4e33"]
    BB4["Block 4\n0x4c4e34\n0x4c4e3f"]
    BB5["Block 5\n0x4c4e40\n0x4c4e4f"]
    BB6["Block 6\n0x4c4e50\n0x4c4e63"]
    BB7["Block 7\n0x4c4e64\n0x4c4e67"]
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
| 0 | 0x4c4dac | 0x4c4deb | 16 |
| 1 | 0x4c4dec | 0x4c4def | 1 |
| 2 | 0x4c4df0 | 0x4c4e13 | 9 |
| 3 | 0x4c4e14 | 0x4c4e33 | 8 |
| 4 | 0x4c4e34 | 0x4c4e3f | 3 |
| 5 | 0x4c4e40 | 0x4c4e4f | 4 |
| 6 | 0x4c4e50 | 0x4c4e63 | 5 |
| 7 | 0x4c4e64 | 0x4c4e67 | 1 |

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
    HandleSlotLongRifles["HandleSlotLongRifles"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotLongRifles
    None_callee[""]
    HandleSlotLongRifles -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotLongRifles -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotLongRifles -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotLongRifles -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotLongRifles -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotLongRifles -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotLongRifles -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotLongRifles -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotLongRifles -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotLongRifles -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4dc0` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4de0` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4df8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4e00` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4e08` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4e1c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4e24` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4e2c` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4e3c` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4e64` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719c8` | — | — | INDIRECTION | No | Yes |
| `0x8b4550` | — | — | DATA | No | Yes |
| `0x4c5400` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
