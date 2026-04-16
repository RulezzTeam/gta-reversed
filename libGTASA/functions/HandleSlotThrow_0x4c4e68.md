# Function: `HandleSlotThrow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4e68` |
| **Signature** | `void HandleSlotThrow(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x4c4e68` .. `0x4c4f8b` |

## Function Metadata

**Comment:**

cheat.cpp:3871
DWARF DIE: 51d0fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4e68
 * Signature: void HandleSlotThrow(void)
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
/* cheat.cpp:3871
   DWARF DIE: 51d0fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotThrow(void)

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
    CStreaming::RequestModel(0x158,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_MOLOTOV;
    break;
  case 1:
    CStreaming::RequestModel(0x156,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_GRENADE;
    break;
  case 2:
    CStreaming::RequestModel(0x157,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_TEARGAS;
    break;
  case 3:
    CStreaming::RequestModel(0x16b,2);
    CStreaming::RequestModel(0x16c,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_REMOTE_SATCHEL_CHARGE;
    break;
  default:
    goto switchD_004c4ebc_default;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
switchD_004c4ebc_default:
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
| 0 | `0x4c4e7c` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c4e80` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c4e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c4e80` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 4 | `0x4c4e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c4e9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000bf, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c4e9c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4e9c` | **CAST** | `(unique, 0x100000bf, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c4ebc` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x4c4ec8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x158, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c4ec8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4ed0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4c4ed0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c4ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c4ed8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c4edc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c4ee0` | **BRANCH** | `` | `(ram, 0x4c4f58, 1)` | Unconditional jump to target address |
| 17 | `0x4c4eec` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x156, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x4c4eec` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c4ef4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x4c4ef4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c4efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c4efc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c4f00` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c4f04` | **BRANCH** | `` | `(ram, 0x4c4f58, 1)` | Unconditional jump to target address |
| 25 | `0x4c4f10` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x157, 4), (const, 0x2, 4)` | Direct function call |
| 26 | `0x4c4f10` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c4f18` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x4c4f18` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c4f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c4f20` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c4f24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c4f28` | **BRANCH** | `` | `(ram, 0x4c4f58, 1)` | Unconditional jump to target address |
| 33 | `0x4c4f34` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16b, 4), (const, 0x2, 4)` | Direct function call |
| 34 | `0x4c4f34` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c4f40` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4)` | Direct function call |
| 36 | `0x4c4f40` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c4f48` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 38 | `0x4c4f48` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c4f50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 40 | `0x4c4f50` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c4f54` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c4f58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c4f58` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4c4f58` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4c4f60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000c7, 8), (register, 0x4008, 4), (...` | Direct function call |
| 46 | `0x4c4f60` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c4f60` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c4f64` | **INT_ADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 49 | `0x4c4f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4c4f64` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c4f64` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c4f64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 53 | `0x4c4f6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 54 | `0x4c4f70` | **CBRANCH** | `` | `(ram, 0x4c4f88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4c4f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x4c4f84` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 57 | `0x4c4f88` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x4c4f88` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 59 | `0x4c4f88` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c4f88` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 428 | 679 | 251 |
| this | (register, 0x4000, 8) | ? | — | 141 | 428 | 287 |
| this | (register, 0x4000, 8) | ? | — | 157 | 428 | 271 |
| this | (register, 0x4000, 8) | ? | — | 170 | 428 | 258 |
| this | (register, 0x4000, 8) | ? | — | 183 | 428 | 245 |
| weaponType | (register, 0x4008, 4) | ? | — | 146 | 540 | 394 |
| weaponType | (register, 0x4008, 4) | ? | — | 536 | 540 | 4 |
| weaponType | (register, 0x4008, 4) | ? | — | 537 | 540 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 538 | 540 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 539 | 540 | 1 |
| lVar1 | (unique, 0x10000090, 8) | ? | — | 23 | 220 | 197 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 673 | 549 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 673 | 626 |
| iVar2 | (register, 0x4000, 4) | ? | — | 146 | 673 | 527 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 93 | 69 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x4c4f58 | PTRSUB@0x4c4f60 |
| weaponType | (register, 0x4008, 4) | 0x4c4f58 | CALL@0x4c4f60 |
| iVar2 | (register, 0x4000, 4) | 0x4c4f64 | CALL@0x4c4f88 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 32

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4e68 | — |
| block_1 | BlockNode | B1 | 0x4c4f2c | — |
| block_2 | BlockNode | B2 | 0x4c4f08 | — |
| block_3 | BlockNode | B3 | 0x4c4ee4 | — |
| block_4 | BlockNode | B4 | 0x4c4ec0 | — |
| block_5 | BlockNode | B5 | 0x4c4f58 | — |
| block_6 | BlockNode | B6 | 0x4c4f64 | — |
| block_7 | BlockNode | B7 | 0x4c4f74 | — |
| block_8 | BlockNode | B8 | 0x4c4f88 | — |
| stmt_0 | StmtNode | call | 0x4c4e7c | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4e80 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c4e80 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4e80 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4e88 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c4e9c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000bf, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4e9c | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4e9c | 7 |
| expr_15 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c4ebc | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c4ec8 | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x158, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4ec8 | 10 |
| expr_21 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c4ed0 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4ed0 | 12 |
| expr_25 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb4, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c4ed8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c4ed8 | 14 |
| expr_29 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb7, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4edc | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x12, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c4ee0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4c4f58, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4c4eec | 17 |
| expr_35 | ExprNode | None (ram, 0x322000, 8), (const, 0x156, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c4eec | 18 |
| expr_37 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa3, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c4ef4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4ef4 | 20 |
| expr_41 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa7, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c4efc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c4efc | 22 |
| expr_45 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xaa, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4f00 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x10, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c4f04 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c4f58, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c4f10 | 25 |
| expr_51 | ExprNode | None (ram, 0x322000, 8), (const, 0x157, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4f10 | 26 |
| expr_53 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c4f18 | 27 |
| expr_55 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c4f18 | 28 |
| expr_57 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9a, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c4f20 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c4f20 | 30 |
| expr_61 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4f24 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0x11, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c4f28 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c4f58, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c4f34 | 33 |
| expr_67 | ExprNode | None (ram, 0x322000, 8), (const, 0x16b, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c4f34 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c4f40 | 35 |
| expr_71 | ExprNode | None (ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4f40 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c4f48 | 37 |
| expr_75 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4f48 | 38 |
| expr_77 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8a, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4c4f50 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c4f50 | 40 |
| expr_81 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4f54 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x27, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c4f58 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x4c4f58 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4f58 | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)... | — | — |
| stmt_90 | StmtNode | call | 0x4c4f60 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000c7, 8), (register,... | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4f60 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4f60 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c4f64 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4c4f64 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c4f64 | 50 |
| expr_101 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4f64 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c4f64 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c4f6c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4c4f70 | 54 |
| expr_109 | ExprNode | None (ram, 0x4c4f88, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | return | 0x4c4f84 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c4f84 | 56 |
| expr_113 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4c4f88 | 57 |
| expr_115 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x4c4f88 | 58 |
| expr_117 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c4f88 | 59 |
| expr_119 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c4f88 | 60 |
| expr_121 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4e7c | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c4e80 | (unique, 0x100000b7, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100000b7, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c4e80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c4e80 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 4 | 0x4c4e88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c4e9c | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000bf, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000bf, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c4e9c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c4e9c | (unique, 0x100000bf, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x100000bf, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c4ebc | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x4c4ec8 | (ram, 0x322000, 8)((const, 0x158, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x158, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c4ec8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb0, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb0, 4) | inferred |
| 11 | 0x4c4ed0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4c4ed0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb4, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb4, 4) | inferred |
| 13 | 0x4c4ed8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c4ed8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb7, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb7, 4) | inferred |
| 15 | 0x4c4edc | (register, 0x4008, 4) = copy((const, 0x12, 4)) | (register, 0x4008, 4) | (const, 0x12, 4) | inferred |
| 16 | 0x4c4ee0 | branch((ram, 0x4c4f58, 1)) |  | (ram, 0x4c4f58, 1) | inferred |
| 17 | 0x4c4eec | (ram, 0x322000, 8)((const, 0x156, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x156, 4), (const, 0x2, 4) | inferred |
| 18 | 0x4c4eec | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa3, 4) | inferred |
| 19 | 0x4c4ef4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 20 | 0x4c4ef4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa7, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa7, 4) | inferred |
| 21 | 0x4c4efc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c4efc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xaa, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xaa, 4) | inferred |
| 23 | 0x4c4f00 | (register, 0x4008, 4) = copy((const, 0x10, 4)) | (register, 0x4008, 4) | (const, 0x10, 4) | inferred |
| 24 | 0x4c4f04 | branch((ram, 0x4c4f58, 1)) |  | (ram, 0x4c4f58, 1) | inferred |
| 25 | 0x4c4f10 | (ram, 0x322000, 8)((const, 0x157, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x157, 4), (const, 0x2, 4) | inferred |
| 26 | 0x4c4f10 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 27 | 0x4c4f18 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 28 | 0x4c4f18 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9a, 4) | inferred |
| 29 | 0x4c4f20 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c4f20 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9d, 4) | inferred |
| 31 | 0x4c4f24 | (register, 0x4008, 4) = copy((const, 0x11, 4)) | (register, 0x4008, 4) | (const, 0x11, 4) | inferred |
| 32 | 0x4c4f28 | branch((ram, 0x4c4f58, 1)) |  | (ram, 0x4c4f58, 1) | inferred |
| 33 | 0x4c4f34 | (ram, 0x322000, 8)((const, 0x16b, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16b, 4), (const, 0x2, 4) | inferred |
| 34 | 0x4c4f34 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x82, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x82, 4) | inferred |
| 35 | 0x4c4f40 | (ram, 0x322000, 8)((const, 0x16c, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16c, 4), (const, 0x2, 4) | inferred |
| 36 | 0x4c4f40 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 37 | 0x4c4f48 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 38 | 0x4c4f48 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8a, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8a, 4) | inferred |
| 39 | 0x4c4f50 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 40 | 0x4c4f50 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8d, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8d, 4) | inferred |
| 41 | 0x4c4f54 | (register, 0x4008, 4) = copy((const, 0x27, 4)) | (register, 0x4008, 4) | (const, 0x27, 4) | inferred |
| 42 | 0x4c4f58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 43 | 0x4c4f58 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 44 | 0x4c4f58 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 45 | 0x4c4f60 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000c7, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000c7, 8), (register, 0x4008, 4),... | inferred |
| 46 | 0x4c4f60 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 47 | 0x4c4f60 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4c4f64 | (unique, 0x100000cf, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100000cf, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 49 | 0x4c4f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4c4f64 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 51 | 0x4c4f64 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 52 | 0x4c4f64 | (unique, 0xc200, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8) | inferred |
| 53 | 0x4c4f6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 54 | 0x4c4f70 | if ((register, 0x108, 1)) goto (ram, 0x4c4f88, 1) |  | (ram, 0x4c4f88, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4c4f84 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x4c4f84 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 57 | 0x4c4f88 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 58 | 0x4c4f88 | return  |  | (const, 0x1, 4) | inferred |
| 59 | 0x4c4f88 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7c, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7c, 4) | inferred |
| 60 | 0x4c4f88 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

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
    BB0["Block 0\n0x4c4e68\n0x4c4ebc"]
    BB1["Block 1\n0x4c4f2c\n0x4c4f54"]
    BB2["Block 2\n0x4c4f08\n0x4c4f28"]
    BB3["Block 3\n0x4c4ee4\n0x4c4f04"]
    BB4["Block 4\n0x4c4ec0\n0x4c4ee0"]
    BB5["Block 5\n0x4c4f58\n0x4c4f60"]
    BB6["Block 6\n0x4c4f64\n0x4c4f70"]
    BB7["Block 7\n0x4c4f74\n0x4c4f84"]
    BB8["Block 8\n0x4c4f88\n0x4c4f88"]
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
| 0 | 0x4c4e68 | 0x4c4ebc | 0 | 5 |
| 1 | 0x4c4f2c | 0x4c4f54 | 1 | 1 |
| 2 | 0x4c4f08 | 0x4c4f28 | 1 | 1 |
| 3 | 0x4c4ee4 | 0x4c4f04 | 1 | 1 |
| 4 | 0x4c4ec0 | 0x4c4ee0 | 1 | 1 |
| 5 | 0x4c4f58 | 0x4c4f60 | 4 | 1 |
| 6 | 0x4c4f64 | 0x4c4f70 | 2 | 2 |
| 7 | 0x4c4f74 | 0x4c4f84 | 1 | 0 |
| 8 | 0x4c4f88 | 0x4c4f88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4e68\n0x4c4ea7"]
    BB1["Block 1\n0x4c4ea8\n0x4c4ebb"]
    BB2["Block 2\n0x4c4ebc\n0x4c4ebf"]
    BB3["Block 3\n0x4c4ec0\n0x4c4ee3"]
    BB4["Block 4\n0x4c4ee4\n0x4c4f07"]
    BB5["Block 5\n0x4c4f08\n0x4c4f2b"]
    BB6["Block 6\n0x4c4f2c\n0x4c4f57"]
    BB7["Block 7\n0x4c4f58\n0x4c4f63"]
    BB8["Block 8\n0x4c4f64\n0x4c4f73"]
    BB9["Block 9\n0x4c4f74\n0x4c4f87"]
    BB10["Block 10\n0x4c4f88\n0x4c4f8b"]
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
| 0 | 0x4c4e68 | 0x4c4ea7 | 16 |
| 1 | 0x4c4ea8 | 0x4c4ebb | 5 |
| 2 | 0x4c4ebc | 0x4c4ebf | 1 |
| 3 | 0x4c4ec0 | 0x4c4ee3 | 9 |
| 4 | 0x4c4ee4 | 0x4c4f07 | 9 |
| 5 | 0x4c4f08 | 0x4c4f2b | 9 |
| 6 | 0x4c4f2c | 0x4c4f57 | 11 |
| 7 | 0x4c4f58 | 0x4c4f63 | 3 |
| 8 | 0x4c4f64 | 0x4c4f73 | 4 |
| 9 | 0x4c4f74 | 0x4c4f87 | 5 |
| 10 | 0x4c4f88 | 0x4c4f8b | 1 |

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
| jump_table_candidate | 0 | 0x4c4ebc | None | unknown |  | LOAD |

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
    HandleSlotThrow["HandleSlotThrow"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotThrow
    None_callee[""]
    HandleSlotThrow -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotThrow -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotThrow -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotThrow -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotThrow -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotThrow -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotThrow -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotThrow -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotThrow -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotThrow -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotThrow -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotThrow -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    HandleSlotThrow -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotThrow -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotThrow -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotThrow -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotThrow -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4e7c` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4e9c` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4ec8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4ed0` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4ed8` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4eec` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4ef4` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4efc` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4f10` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4f18` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4f20` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4f34` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c4f40` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c4f48` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4f50` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c4f60` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4f88` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719d0` | — | — | INDIRECTION | No | Yes |
| `0x8b4570` | — | — | DATA | No | Yes |
| `0x4c5408` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
