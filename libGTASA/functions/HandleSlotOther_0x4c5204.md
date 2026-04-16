# Function: `HandleSlotOther`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5204` |
| **Signature** | `void HandleSlotOther(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x4c5204` .. `0x4c5363` |

## Function Metadata

**Comment:**

cheat.cpp:3994
DWARF DIE: 51d203
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5204
 * Signature: void HandleSlotOther(void)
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
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3994
   DWARF DIE: 51d203
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotOther(void)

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
    CStreaming::RequestModel(0x146,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_CANE;
    break;
  case 1:
    CStreaming::RequestModel(0x145,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_FLOWERS;
    break;
  case 2:
    CStreaming::RequestModel(0x141,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_DILDO1;
    break;
  case 3:
    CStreaming::RequestModel(0x142,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_DILDO2;
    break;
  case 4:
    CStreaming::RequestModel(0x143,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_VIBE1;
    break;
  case 5:
    CStreaming::RequestModel(0x144,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_VIBE2;
    break;
  default:
    goto switchD_004c5258_default;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
switchD_004c5258_default:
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
| 0 | `0x4c5218` | **CALLOTHER** | `(unique, 0x100000bd, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c521c` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c521c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c521c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 4 | `0x4c5224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c5238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c5238` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c5238` | **CAST** | `(unique, 0x100000ec, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c5258` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x4c5264` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x146, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c5264` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c526c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4c526c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c5274` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c5274` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c5278` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c527c` | **BRANCH** | `` | `(ram, 0x4c5330, 1)` | Unconditional jump to target address |
| 17 | `0x4c5288` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x145, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x4c5288` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c5290` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x4c5290` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c5298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c5298` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c529c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c52a0` | **BRANCH** | `` | `(ram, 0x4c5330, 1)` | Unconditional jump to target address |
| 25 | `0x4c52ac` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x141, 4), (const, 0x2, 4)` | Direct function call |
| 26 | `0x4c52ac` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c52b4` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x4c52b4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c52bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c52bc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c52c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c52c4` | **BRANCH** | `` | `(ram, 0x4c5330, 1)` | Unconditional jump to target address |
| 33 | `0x4c52d0` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x142, 4), (const, 0x2, 4)` | Direct function call |
| 34 | `0x4c52d0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c52d8` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 36 | `0x4c52d8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c52e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x4c52e0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c52e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c52e8` | **BRANCH** | `` | `(ram, 0x4c5330, 1)` | Unconditional jump to target address |
| 41 | `0x4c52f4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x143, 4), (const, 0x2, 4)` | Direct function call |
| 42 | `0x4c52f4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c52fc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 44 | `0x4c52fc` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c5304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x4c5304` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c5308` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 48 | `0x4c530c` | **BRANCH** | `` | `(ram, 0x4c5330, 1)` | Unconditional jump to target address |
| 49 | `0x4c5318` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x144, 4), (const, 0x2, 4)` | Direct function call |
| 50 | `0x4c5318` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c5320` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 52 | `0x4c5320` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c5328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 54 | `0x4c5328` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c532c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 56 | `0x4c5330` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c5330` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c5330` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c5338` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000f4, 8), (register, 0x4008, 4), (...` | Direct function call |
| 60 | `0x4c5338` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c5338` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c533c` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Integer addition |
| 63 | `0x4c533c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4c533c` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c533c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c533c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 67 | `0x4c5344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4c5348` | **CBRANCH** | `` | `(ram, 0x4c5360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4c535c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4c535c` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c5360` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 72 | `0x4c5360` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 73 | `0x4c5360` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c5360` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 93 | 69 |
| lVar1 | (unique, 0x100000bd, 8) | ? | — | 23 | 258 | 235 |
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 833 | 709 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 833 | 786 |
| iVar2 | (register, 0x4000, 4) | ? | — | 142 | 833 | 691 |
| this | (register, 0x4000, 8) | ? | — | 523 | 839 | 316 |
| this | (register, 0x4000, 8) | ? | — | 137 | 523 | 386 |
| this | (register, 0x4000, 8) | ? | — | 153 | 523 | 370 |
| this | (register, 0x4000, 8) | ? | — | 168 | 523 | 355 |
| this | (register, 0x4000, 8) | ? | — | 181 | 523 | 342 |
| this | (register, 0x4000, 8) | ? | — | 194 | 523 | 329 |
| this | (register, 0x4000, 8) | ? | — | 209 | 523 | 314 |
| weaponType | (register, 0x4008, 4) | ? | — | 142 | 655 | 513 |
| weaponType | (register, 0x4008, 4) | ? | — | 655 | 660 | 5 |
| weaponType | (register, 0x4008, 4) | ? | — | 655 | 659 | 4 |
| weaponType | (register, 0x4008, 4) | ? | — | 655 | 658 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 655 | 657 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 655 | 656 | 1 |
| weaponType | (register, 0x4008, 4) | ? | — | 654 | 655 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x4c533c | CALL@0x4c5360 |
| this | (register, 0x4000, 8) | 0x4c5330 | PTRSUB@0x4c5338 |
| weaponType | (register, 0x4008, 4) | 0x4c5330 | CALL@0x4c5338 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 40

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5204 | — |
| block_1 | BlockNode | B1 | 0x4c5310 | — |
| block_2 | BlockNode | B2 | 0x4c52ec | — |
| block_3 | BlockNode | B3 | 0x4c52c8 | — |
| block_4 | BlockNode | B4 | 0x4c52a4 | — |
| block_5 | BlockNode | B5 | 0x4c5280 | — |
| block_6 | BlockNode | B6 | 0x4c525c | — |
| block_7 | BlockNode | B7 | 0x4c5330 | — |
| block_8 | BlockNode | B8 | 0x4c533c | — |
| block_9 | BlockNode | B9 | 0x4c534c | — |
| block_10 | BlockNode | B10 | 0x4c5360 | — |
| stmt_0 | StmtNode | call | 0x4c5218 | 0 |
| expr_1 | ExprNode | (unique, 0x100000bd, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c521c | 1 |
| expr_3 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c521c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c521c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c5224 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c5238 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000ec, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5238 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c5238 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c5258 | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c5264 | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x146, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5264 | 10 |
| expr_21 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xca, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c526c | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c526c | 12 |
| expr_25 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xce, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c5274 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5274 | 14 |
| expr_29 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xd1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5278 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0xf, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c527c | 16 |
| expr_33 | ExprNode | None (ram, 0x4c5330, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4c5288 | 17 |
| expr_35 | ExprNode | None (ram, 0x322000, 8), (const, 0x145, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c5288 | 18 |
| expr_37 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xbb, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c5290 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c5290 | 20 |
| expr_41 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xbf, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c5298 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c5298 | 22 |
| expr_45 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xc2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c529c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0xe, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c52a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c5330, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c52ac | 25 |
| expr_51 | ExprNode | None (ram, 0x322000, 8), (const, 0x141, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c52ac | 26 |
| expr_53 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xae, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c52b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c52b4 | 28 |
| expr_57 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb2, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c52bc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c52bc | 30 |
| expr_61 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c52c0 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0xa, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c52c4 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c5330, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c52d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x322000, 8), (const, 0x142, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c52d0 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa1, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c52d8 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c52d8 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa5, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c52e0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c52e0 | 38 |
| expr_77 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c52e4 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (const, 0xb, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4c52e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c5330, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4c52f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x322000, 8), (const, 0x143, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c52f4 | 42 |
| expr_85 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4c52fc | 43 |
| expr_87 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c52fc | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4c5304 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c5304 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c5308 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (const, 0xc, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4c530c | 48 |
| expr_97 | ExprNode | None (ram, 0x4c5330, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4c5318 | 49 |
| expr_99 | ExprNode | None (ram, 0x322000, 8), (const, 0x144, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c5318 | 50 |
| expr_101 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4c5320 | 51 |
| expr_103 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c5320 | 52 |
| expr_105 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4c5328 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c5328 | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x89, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c532c | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (const, 0xd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c5330 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5330 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5330 | 58 |
| expr_117 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)... | — | — |
| stmt_118 | StmtNode | call | 0x4c5338 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000f4, 8), (register,... | — | — |
| stmt_120 | StmtNode | assignment | 0x4c5338 | 60 |
| expr_121 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c5338 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c533c | 62 |
| expr_125 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4c533c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c533c | 64 |
| expr_129 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c533c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c533c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c5344 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4c5348 | 68 |
| expr_137 | ExprNode | None (ram, 0x4c5360, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x4c535c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c535c | 70 |
| expr_141 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4c5360 | 71 |
| expr_143 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | return | 0x4c5360 | 72 |
| expr_145 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5360 | 73 |
| expr_147 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5360 | 74 |
| expr_149 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5218 | (unique, 0x100000bd, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000bd, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c521c | (unique, 0x100000e4, 8) = (unique, 0x100000bd, 8) + (const, 0x28, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c521c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c521c | (unique, 0xc200, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8) | inferred |
| 4 | 0x4c5224 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c5238 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000ec, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c5238 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c5238 | (unique, 0x100000ec, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x100000ec, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c5258 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x4c5264 | (ram, 0x322000, 8)((const, 0x146, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x146, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c5264 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xca, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xca, 4) | inferred |
| 11 | 0x4c526c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4c526c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xce, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xce, 4) | inferred |
| 13 | 0x4c5274 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c5274 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xd1, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xd1, 4) | inferred |
| 15 | 0x4c5278 | (register, 0x4008, 4) = copy((const, 0xf, 4)) | (register, 0x4008, 4) | (const, 0xf, 4) | inferred |
| 16 | 0x4c527c | branch((ram, 0x4c5330, 1)) |  | (ram, 0x4c5330, 1) | inferred |
| 17 | 0x4c5288 | (ram, 0x322000, 8)((const, 0x145, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x145, 4), (const, 0x2, 4) | inferred |
| 18 | 0x4c5288 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xbb, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xbb, 4) | inferred |
| 19 | 0x4c5290 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 20 | 0x4c5290 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xbf, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xbf, 4) | inferred |
| 21 | 0x4c5298 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c5298 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xc2, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xc2, 4) | inferred |
| 23 | 0x4c529c | (register, 0x4008, 4) = copy((const, 0xe, 4)) | (register, 0x4008, 4) | (const, 0xe, 4) | inferred |
| 24 | 0x4c52a0 | branch((ram, 0x4c5330, 1)) |  | (ram, 0x4c5330, 1) | inferred |
| 25 | 0x4c52ac | (ram, 0x322000, 8)((const, 0x141, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x141, 4), (const, 0x2, 4) | inferred |
| 26 | 0x4c52ac | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xae, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xae, 4) | inferred |
| 27 | 0x4c52b4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 28 | 0x4c52b4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb2, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb2, 4) | inferred |
| 29 | 0x4c52bc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c52bc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb5, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb5, 4) | inferred |
| 31 | 0x4c52c0 | (register, 0x4008, 4) = copy((const, 0xa, 4)) | (register, 0x4008, 4) | (const, 0xa, 4) | inferred |
| 32 | 0x4c52c4 | branch((ram, 0x4c5330, 1)) |  | (ram, 0x4c5330, 1) | inferred |
| 33 | 0x4c52d0 | (ram, 0x322000, 8)((const, 0x142, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x142, 4), (const, 0x2, 4) | inferred |
| 34 | 0x4c52d0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa1, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa1, 4) | inferred |
| 35 | 0x4c52d8 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 36 | 0x4c52d8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa5, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa5, 4) | inferred |
| 37 | 0x4c52e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x4c52e0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa8, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa8, 4) | inferred |
| 39 | 0x4c52e4 | (register, 0x4008, 4) = copy((const, 0xb, 4)) | (register, 0x4008, 4) | (const, 0xb, 4) | inferred |
| 40 | 0x4c52e8 | branch((ram, 0x4c5330, 1)) |  | (ram, 0x4c5330, 1) | inferred |
| 41 | 0x4c52f4 | (ram, 0x322000, 8)((const, 0x143, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x143, 4), (const, 0x2, 4) | inferred |
| 42 | 0x4c52f4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 43 | 0x4c52fc | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 44 | 0x4c52fc | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 45 | 0x4c5304 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x4c5304 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x99, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x99, 4) | inferred |
| 47 | 0x4c5308 | (register, 0x4008, 4) = copy((const, 0xc, 4)) | (register, 0x4008, 4) | (const, 0xc, 4) | inferred |
| 48 | 0x4c530c | branch((ram, 0x4c5330, 1)) |  | (ram, 0x4c5330, 1) | inferred |
| 49 | 0x4c5318 | (ram, 0x322000, 8)((const, 0x144, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x144, 4), (const, 0x2, 4) | inferred |
| 50 | 0x4c5318 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x82, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x82, 4) | inferred |
| 51 | 0x4c5320 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 52 | 0x4c5320 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 53 | 0x4c5328 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 54 | 0x4c5328 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x89, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x89, 4) | inferred |
| 55 | 0x4c532c | (register, 0x4008, 4) = copy((const, 0xd, 4)) | (register, 0x4008, 4) | (const, 0xd, 4) | inferred |
| 56 | 0x4c5330 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 57 | 0x4c5330 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 58 | 0x4c5330 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 59 | 0x4c5338 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000f4, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000f4, 8), (register, 0x4008, 4),... | inferred |
| 60 | 0x4c5338 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8e, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8e, 4) | inferred |
| 61 | 0x4c5338 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4c533c | (unique, 0x100000fc, 8) = (unique, 0x100000bd, 8) + (const, 0x28, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | exact |
| 63 | 0x4c533c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4c533c | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 65 | 0x4c533c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x4c533c | (unique, 0xc200, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8) | inferred |
| 67 | 0x4c5344 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x4c5348 | if ((register, 0x108, 1)) goto (ram, 0x4c5360, 1) |  | (ram, 0x4c5360, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4c535c | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4c535c | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 71 | 0x4c5360 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x4c5360 | return  |  | (const, 0x1, 4) | inferred |
| 73 | 0x4c5360 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7c, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7c, 4) | inferred |
| 74 | 0x4c5360 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5204\n0x4c5258"]
    BB1["Block 1\n0x4c5310\n0x4c532c"]
    BB2["Block 2\n0x4c52ec\n0x4c530c"]
    BB3["Block 3\n0x4c52c8\n0x4c52e8"]
    BB4["Block 4\n0x4c52a4\n0x4c52c4"]
    BB5["Block 5\n0x4c5280\n0x4c52a0"]
    BB6["Block 6\n0x4c525c\n0x4c527c"]
    BB7["Block 7\n0x4c5330\n0x4c5338"]
    BB8["Block 8\n0x4c533c\n0x4c5348"]
    BB9["Block 9\n0x4c534c\n0x4c535c"]
    BB10["Block 10\n0x4c5360\n0x4c5360"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB8
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5204 | 0x4c5258 | 0 | 7 |
| 1 | 0x4c5310 | 0x4c532c | 1 | 1 |
| 2 | 0x4c52ec | 0x4c530c | 1 | 1 |
| 3 | 0x4c52c8 | 0x4c52e8 | 1 | 1 |
| 4 | 0x4c52a4 | 0x4c52c4 | 1 | 1 |
| 5 | 0x4c5280 | 0x4c52a0 | 1 | 1 |
| 6 | 0x4c525c | 0x4c527c | 1 | 1 |
| 7 | 0x4c5330 | 0x4c5338 | 6 | 1 |
| 8 | 0x4c533c | 0x4c5348 | 2 | 2 |
| 9 | 0x4c534c | 0x4c535c | 1 | 0 |
| 10 | 0x4c5360 | 0x4c5360 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5204\n0x4c5243"]
    BB1["Block 1\n0x4c5244\n0x4c5257"]
    BB2["Block 2\n0x4c5258\n0x4c525b"]
    BB3["Block 3\n0x4c525c\n0x4c527f"]
    BB4["Block 4\n0x4c5280\n0x4c52a3"]
    BB5["Block 5\n0x4c52a4\n0x4c52c7"]
    BB6["Block 6\n0x4c52c8\n0x4c52eb"]
    BB7["Block 7\n0x4c52ec\n0x4c530f"]
    BB8["Block 8\n0x4c5310\n0x4c532f"]
    BB9["Block 9\n0x4c5330\n0x4c533b"]
    BB10["Block 10\n0x4c533c\n0x4c534b"]
    BB11["Block 11\n0x4c534c\n0x4c535f"]
    BB12["Block 12\n0x4c5360\n0x4c5363"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5204 | 0x4c5243 | 16 |
| 1 | 0x4c5244 | 0x4c5257 | 5 |
| 2 | 0x4c5258 | 0x4c525b | 1 |
| 3 | 0x4c525c | 0x4c527f | 9 |
| 4 | 0x4c5280 | 0x4c52a3 | 9 |
| 5 | 0x4c52a4 | 0x4c52c7 | 9 |
| 6 | 0x4c52c8 | 0x4c52eb | 9 |
| 7 | 0x4c52ec | 0x4c530f | 9 |
| 8 | 0x4c5310 | 0x4c532f | 8 |
| 9 | 0x4c5330 | 0x4c533b | 3 |
| 10 | 0x4c533c | 0x4c534b | 4 |
| 11 | 0x4c534c | 0x4c535f | 5 |
| 12 | 0x4c5360 | 0x4c5363 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 6, 5, 4, 3, 2, 1, 8 | out_edges=7 |
| jump_table_candidate | 0 | 0x4c5258 | None | unknown |  | LOAD |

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
    HandleSlotOther["HandleSlotOther"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotOther
    None_callee[""]
    HandleSlotOther -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotOther -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotOther -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotOther -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotOther -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotOther -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotOther -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotOther -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotOther -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotOther -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotOther -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotOther -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotOther -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotOther -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotOther -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotOther -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotOther -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotOther -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotOther -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotOther -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotOther -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotOther -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c5218` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c5238` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5264` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c526c` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5274` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5288` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5290` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5298` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c52ac` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c52b4` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c52bc` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c52d0` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c52d8` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c52e0` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c52f4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c52fc` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5304` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5318` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5320` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5328` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c5338` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c5360` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719e8` | — | — | INDIRECTION | No | Yes |
| `0x8b45d0` | — | — | DATA | No | Yes |
| `0x4c5420` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
