# Function: `HandleSlotArtillery`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4f8c` |
| **Signature** | `void HandleSlotArtillery(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x4c4f8c` .. `0x4c50a3` |

## Function Metadata

**Comment:**

cheat.cpp:3908
DWARF DIE: 51d155
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4f8c
 * Signature: void HandleSlotArtillery(void)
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
 * TYPE: eWeaponType | eWeaponType
 * TYPE: long | long
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3908
   DWARF DIE: 51d155
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotArtillery(void)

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
  switch(iVar2) {
  case 0:
    CStreaming::RequestModel(0x169,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_FLAMETHROWER;
    break;
  case 1:
    CStreaming::RequestModel(0x16a,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_MINIGUN;
    break;
  case 2:
    CStreaming::RequestModel(0x167,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_ROCKETLAUNCHER;
    break;
  case 3:
    CStreaming::RequestModel(0x168,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_ROCKETLAUNCHER_HS;
    break;
  default:
    goto switchD_004c4fe0_default;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
switchD_004c4fe0_default:
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4fa0` | **CALLOTHER** | `(unique, 0x10000087, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4fa4` | **INT_ADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4fa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000b6, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4fc0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4fc0` | **CAST** | `(unique, 0x100000b6, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4fe0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x4c4fec` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x169, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c4fec` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4ff4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4c4ff4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c4ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c4ffc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c5000` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c5004` | **BRANCH** | `` | `(ram, 0x4c5070, 1)` | Unconditional jump to target address |
| 17 | `0x4c5010` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16a, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x4c5010` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c5018` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x4c5018` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c5020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c5020` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c5024` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c5028` | **BRANCH** | `` | `(ram, 0x4c5070, 1)` | Unconditional jump to target address |
| 25 | `0x4c5034` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x167, 4), (const, 0x2, 4)` | Direct function call |
| 26 | `0x4c5034` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c503c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x4c503c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c5044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c5044` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c5048` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c504c` | **BRANCH** | `` | `(ram, 0x4c5070, 1)` | Unconditional jump to target address |
| 33 | `0x4c5058` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x168, 4), (const, 0x2, 4)` | Direct function call |
| 34 | `0x4c5058` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c5060` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 36 | `0x4c5060` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c5068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x4c5068` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c506c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c5070` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c5070` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4c5070` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c5078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000be, 8), (register, 0x4008, 4), (...` | Direct function call |
| 44 | `0x4c5078` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c5078` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c507c` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Integer addition |
| 47 | `0x4c507c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4c507c` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4c507c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4c507c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 51 | `0x4c5084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4c5088` | **CBRANCH** | `` | `(ram, 0x4c50a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4c509c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x4c509c` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 55 | `0x4c50a0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 56 | `0x4c50a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 57 | `0x4c50a0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c50a0` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 411 | 649 | 238 |
| this | (register, 0x4000, 8) | ? | — | 137 | 411 | 274 |
| this | (register, 0x4000, 8) | ? | — | 153 | 411 | 258 |
| this | (register, 0x4000, 8) | ? | — | 166 | 411 | 245 |
| this | (register, 0x4000, 8) | ? | — | 179 | 411 | 232 |
| weaponType | (register, 0x4008, 4) | ? | — | 142 | 517 | 375 |
| weaponType | (register, 0x4008, 4) | ? | — | 513 | 517 | 4 |
| weaponType | (register, 0x4008, 4) | ? | — | 514 | 517 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 515 | 517 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 516 | 517 | 1 |
| lVar1 | (unique, 0x10000087, 8) | ? | — | 23 | 214 | 191 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 643 | 519 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 643 | 596 |
| iVar2 | (register, 0x4000, 4) | ? | — | 142 | 643 | 501 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 93 | 69 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x4c5070 | PTRSUB@0x4c5078 |
| weaponType | (register, 0x4008, 4) | 0x4c5070 | CALL@0x4c5078 |
| iVar2 | (register, 0x4000, 4) | 0x4c507c | CALL@0x4c50a0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 32

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4f8c | — |
| block_1 | BlockNode | B1 | 0x4c5050 | — |
| block_2 | BlockNode | B2 | 0x4c502c | — |
| block_3 | BlockNode | B3 | 0x4c5008 | — |
| block_4 | BlockNode | B4 | 0x4c4fe4 | — |
| block_5 | BlockNode | B5 | 0x4c5070 | — |
| block_6 | BlockNode | B6 | 0x4c507c | — |
| block_7 | BlockNode | B7 | 0x4c508c | — |
| block_8 | BlockNode | B8 | 0x4c50a0 | — |
| stmt_0 | StmtNode | call | 0x4c4fa0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000087, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4fa4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4fa4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4fa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4fac | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4fc0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000b6, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4fc0 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4fc0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b6, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c4fe0 | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c4fec | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x169, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4fec | 10 |
| expr_21 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xac, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c4ff4 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4ff4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c4ffc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c4ffc | 14 |
| expr_29 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5000 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c5004 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c5070, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4c5010 | 17 |
| expr_35 | ExprNode | None (ram, 0x322000, 8), (const, 0x16a, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c5010 | 18 |
| expr_37 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9f, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c5018 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c5018 | 20 |
| expr_41 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa3, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c5020 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c5020 | 22 |
| expr_45 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c5024 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c5028 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c5070, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c5034 | 25 |
| expr_51 | ExprNode | None (ram, 0x322000, 8), (const, 0x167, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c5034 | 26 |
| expr_53 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c503c | 27 |
| expr_55 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c503c | 28 |
| expr_57 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c5044 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c5044 | 30 |
| expr_61 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x99, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c5048 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0x23, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c504c | 32 |
| expr_65 | ExprNode | None (ram, 0x4c5070, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c5058 | 33 |
| expr_67 | ExprNode | None (ram, 0x322000, 8), (const, 0x168, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c5058 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c5060 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c5060 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c5068 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c5068 | 38 |
| expr_77 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x89, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c506c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (const, 0x24, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c5070 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c5070 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x4c5070 | 42 |
| expr_85 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)... | — | — |
| stmt_86 | StmtNode | call | 0x4c5078 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000be, 8), (register,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c5078 | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c5078 | 45 |
| expr_91 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c507c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4c507c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c507c | 48 |
| expr_97 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c507c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c507c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c5084 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4c5088 | 52 |
| expr_105 | ExprNode | None (ram, 0x4c50a0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | return | 0x4c509c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c509c | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4c50a0 | 55 |
| expr_111 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x4c50a0 | 56 |
| expr_113 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c50a0 | 57 |
| expr_115 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c50a0 | 58 |
| expr_117 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4fa0 | (unique, 0x10000087, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000087, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4fa4 | (unique, 0x100000ae, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100000ae, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4fa4 | (unique, 0xc200, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8) | inferred |
| 4 | 0x4c4fac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4fc0 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000b6, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000b6, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4fc0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4fc0 | (unique, 0x100000b6, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x100000b6, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4fe0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x4c4fec | (ram, 0x322000, 8)((const, 0x169, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x169, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c4fec | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xac, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xac, 4) | inferred |
| 11 | 0x4c4ff4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4c4ff4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb0, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb0, 4) | inferred |
| 13 | 0x4c4ffc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c4ffc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb3, 4) | inferred |
| 15 | 0x4c5000 | (register, 0x4008, 4) = copy((const, 0x25, 4)) | (register, 0x4008, 4) | (const, 0x25, 4) | inferred |
| 16 | 0x4c5004 | branch((ram, 0x4c5070, 1)) |  | (ram, 0x4c5070, 1) | inferred |
| 17 | 0x4c5010 | (ram, 0x322000, 8)((const, 0x16a, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16a, 4), (const, 0x2, 4) | inferred |
| 18 | 0x4c5010 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9f, 4) | inferred |
| 19 | 0x4c5018 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 20 | 0x4c5018 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa3, 4) | inferred |
| 21 | 0x4c5020 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c5020 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa6, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa6, 4) | inferred |
| 23 | 0x4c5024 | (register, 0x4008, 4) = copy((const, 0x26, 4)) | (register, 0x4008, 4) | (const, 0x26, 4) | inferred |
| 24 | 0x4c5028 | branch((ram, 0x4c5070, 1)) |  | (ram, 0x4c5070, 1) | inferred |
| 25 | 0x4c5034 | (ram, 0x322000, 8)((const, 0x167, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x167, 4), (const, 0x2, 4) | inferred |
| 26 | 0x4c5034 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 27 | 0x4c503c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 28 | 0x4c503c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 29 | 0x4c5044 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c5044 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x99, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x99, 4) | inferred |
| 31 | 0x4c5048 | (register, 0x4008, 4) = copy((const, 0x23, 4)) | (register, 0x4008, 4) | (const, 0x23, 4) | inferred |
| 32 | 0x4c504c | branch((ram, 0x4c5070, 1)) |  | (ram, 0x4c5070, 1) | inferred |
| 33 | 0x4c5058 | (ram, 0x322000, 8)((const, 0x168, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x168, 4), (const, 0x2, 4) | inferred |
| 34 | 0x4c5058 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x82, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x82, 4) | inferred |
| 35 | 0x4c5060 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 36 | 0x4c5060 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 37 | 0x4c5068 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x4c5068 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x89, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x89, 4) | inferred |
| 39 | 0x4c506c | (register, 0x4008, 4) = copy((const, 0x24, 4)) | (register, 0x4008, 4) | (const, 0x24, 4) | inferred |
| 40 | 0x4c5070 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 41 | 0x4c5070 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 42 | 0x4c5070 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 43 | 0x4c5078 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000be, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000be, 8), (register, 0x4008, 4),... | inferred |
| 44 | 0x4c5078 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8e, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8e, 4) | inferred |
| 45 | 0x4c5078 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4c507c | (unique, 0x100000c6, 8) = (unique, 0x10000087, 8) + (const, 0x28, 8) | (unique, 0x100000c6, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | exact |
| 47 | 0x4c507c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4c507c | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 49 | 0x4c507c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 50 | 0x4c507c | (unique, 0xc200, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8) | inferred |
| 51 | 0x4c5084 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x4c5088 | if ((register, 0x108, 1)) goto (ram, 0x4c50a0, 1) |  | (ram, 0x4c50a0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4c509c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x4c509c | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 55 | 0x4c50a0 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x4c50a0 | return  |  | (const, 0x1, 4) | inferred |
| 57 | 0x4c50a0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7c, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7c, 4) | inferred |
| 58 | 0x4c50a0 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4f8c\n0x4c4fe0"]
    BB1["Block 1\n0x4c5050\n0x4c506c"]
    BB2["Block 2\n0x4c502c\n0x4c504c"]
    BB3["Block 3\n0x4c5008\n0x4c5028"]
    BB4["Block 4\n0x4c4fe4\n0x4c5004"]
    BB5["Block 5\n0x4c5070\n0x4c5078"]
    BB6["Block 6\n0x4c507c\n0x4c5088"]
    BB7["Block 7\n0x4c508c\n0x4c509c"]
    BB8["Block 8\n0x4c50a0\n0x4c50a0"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB6
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4f8c | 0x4c4fe0 | 0 | 5 |
| 1 | 0x4c5050 | 0x4c506c | 1 | 1 |
| 2 | 0x4c502c | 0x4c504c | 1 | 1 |
| 3 | 0x4c5008 | 0x4c5028 | 1 | 1 |
| 4 | 0x4c4fe4 | 0x4c5004 | 1 | 1 |
| 5 | 0x4c5070 | 0x4c5078 | 4 | 1 |
| 6 | 0x4c507c | 0x4c5088 | 2 | 2 |
| 7 | 0x4c508c | 0x4c509c | 1 | 0 |
| 8 | 0x4c50a0 | 0x4c50a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4f8c\n0x4c4fcb"]
    BB1["Block 1\n0x4c4fcc\n0x4c4fdf"]
    BB2["Block 2\n0x4c4fe0\n0x4c4fe3"]
    BB3["Block 3\n0x4c4fe4\n0x4c5007"]
    BB4["Block 4\n0x4c5008\n0x4c502b"]
    BB5["Block 5\n0x4c502c\n0x4c504f"]
    BB6["Block 6\n0x4c5050\n0x4c506f"]
    BB7["Block 7\n0x4c5070\n0x4c507b"]
    BB8["Block 8\n0x4c507c\n0x4c508b"]
    BB9["Block 9\n0x4c508c\n0x4c509f"]
    BB10["Block 10\n0x4c50a0\n0x4c50a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4f8c | 0x4c4fcb | 16 |
| 1 | 0x4c4fcc | 0x4c4fdf | 5 |
| 2 | 0x4c4fe0 | 0x4c4fe3 | 1 |
| 3 | 0x4c4fe4 | 0x4c5007 | 9 |
| 4 | 0x4c5008 | 0x4c502b | 9 |
| 5 | 0x4c502c | 0x4c504f | 9 |
| 6 | 0x4c5050 | 0x4c506f | 8 |
| 7 | 0x4c5070 | 0x4c507b | 3 |
| 8 | 0x4c507c | 0x4c508b | 4 |
| 9 | 0x4c508c | 0x4c509f | 5 |
| 10 | 0x4c50a0 | 0x4c50a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 4, 3, 2, 1, 6 | out_edges=5 |
| jump_table_candidate | 0 | 0x4c4fe0 | None | unknown |  | LOAD |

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
    HandleSlotArtillery["HandleSlotArtillery"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotArtillery
    None_callee[""]
    HandleSlotArtillery -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotArtillery -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotArtillery -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotArtillery -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotArtillery -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotArtillery -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotArtillery -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotArtillery -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotArtillery -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotArtillery -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotArtillery -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotArtillery -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotArtillery -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotArtillery -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotArtillery -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotArtillery -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4fa0` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4fc0` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4fec` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4ff4` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4ffc` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5010` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5018` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5020` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5034` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c503c` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5044` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5058` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5060` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5068` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c5078` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c50a0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719d8` | — | — | INDIRECTION | No | Yes |
| `0x8b4590` | — | — | DATA | No | Yes |
| `0x4c5410` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
