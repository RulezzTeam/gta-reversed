# Function: `HandleSlotEquipment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c50a4` |
| **Signature** | `void HandleSlotEquipment(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x4c50a4` .. `0x4c5203` |

## Function Metadata

**Comment:**

cheat.cpp:3944
DWARF DIE: 51d1ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c50a4
 * Signature: void HandleSlotEquipment(void)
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
 * TYPE: long | long
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3944
   DWARF DIE: 51d1ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleSlotEquipment(void)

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
    CStreaming::RequestModel(0x16d,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_SPRAYCAN;
    break;
  case 1:
    CStreaming::RequestModel(0x16f,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_CAMERA;
    break;
  case 2:
    CStreaming::RequestModel(0x16e,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_EXTINGUISHER;
    break;
  case 3:
    CStreaming::RequestModel(0x173,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_PARACHUTE;
    break;
  case 4:
    CStreaming::RequestModel(0x171,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_INFRARED;
    break;
  case 5:
    CStreaming::RequestModel(0x170,2);
    CStreaming::LoadAllRequestedModels(false);
    this = FindPlayerPed(-1);
    weaponType = WEAPONTYPE_NIGHTVISION;
    break;
  default:
    goto switchD_004c50f8_default;
  }
  iVar2 = CPed::GiveWeapon(&this->super_CPed,weaponType,500,true);
switchD_004c50f8_default:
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
| 0 | `0x4c50b8` | **CALLOTHER** | `(unique, 0x100000bd, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4c50bc` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4c50bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c50bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 4 | `0x4c50c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c50d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x4c50d8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c50d8` | **CAST** | `(unique, 0x100000ec, 8)` | `(ram, 0x9d24c8, 8)` | Type cast without changing bit representation |
| 8 | `0x4c50f8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x4c5104` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16d, 4), (const, 0x2, 4)` | Direct function call |
| 10 | `0x4c5104` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c510c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x4c510c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c5114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4c5114` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c5118` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x29, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c511c` | **BRANCH** | `` | `(ram, 0x4c51d0, 1)` | Unconditional jump to target address |
| 17 | `0x4c5128` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16f, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x4c5128` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c5130` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x4c5130` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c5138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x4c5138` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c513c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2b, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c5140` | **BRANCH** | `` | `(ram, 0x4c51d0, 1)` | Unconditional jump to target address |
| 25 | `0x4c514c` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x16e, 4), (const, 0x2, 4)` | Direct function call |
| 26 | `0x4c514c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c5154` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 28 | `0x4c5154` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c515c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 30 | `0x4c515c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c5160` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c5164` | **BRANCH** | `` | `(ram, 0x4c51d0, 1)` | Unconditional jump to target address |
| 33 | `0x4c5170` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x173, 4), (const, 0x2, 4)` | Direct function call |
| 34 | `0x4c5170` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c5178` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 36 | `0x4c5178` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c5180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x4c5180` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c5184` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c5188` | **BRANCH** | `` | `(ram, 0x4c51d0, 1)` | Unconditional jump to target address |
| 41 | `0x4c5194` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x171, 4), (const, 0x2, 4)` | Direct function call |
| 42 | `0x4c5194` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c519c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 44 | `0x4c519c` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c51a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x4c51a4` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c51a8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 48 | `0x4c51ac` | **BRANCH** | `` | `(ram, 0x4c51d0, 1)` | Unconditional jump to target address |
| 49 | `0x4c51b8` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x170, 4), (const, 0x2, 4)` | Direct function call |
| 50 | `0x4c51b8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c51c0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 52 | `0x4c51c0` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c51c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 54 | `0x4c51c8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c51cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 56 | `0x4c51d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c51d0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4c51d0` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c51d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (unique, 0x100000f4, 8), (register, 0x4008, 4), (...` | Direct function call |
| 60 | `0x4c51d8` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c51d8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c51dc` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Integer addition |
| 63 | `0x4c51dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4c51dc` | **MULTIEQUAL** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c51dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c51dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 67 | `0x4c51e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4c51e8` | **CBRANCH** | `` | `(ram, 0x4c5200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4c51fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4c51fc` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c5200` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 72 | `0x4c5200` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 73 | `0x4c5200` | **INDIRECT** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c5200` | **COPY** | `(ram, 0x9d24c8, 8)` | `(ram, 0x9d24c8, 8)` | Direct copy/assignment of a value |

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
| iVar2 | (register, 0x4000, 4) | ? | — | 124 | 823 | 699 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 823 | 776 |
| iVar2 | (register, 0x4000, 4) | ? | — | 142 | 823 | 681 |
| lVar1 | (unique, 0x100000bd, 8) | ? | — | 23 | 252 | 229 |
| weaponType | (register, 0x4008, 4) | ? | — | 142 | 655 | 513 |
| weaponType | (register, 0x4008, 4) | ? | — | 649 | 655 | 6 |
| weaponType | (register, 0x4008, 4) | ? | — | 650 | 655 | 5 |
| weaponType | (register, 0x4008, 4) | ? | — | 651 | 655 | 4 |
| weaponType | (register, 0x4008, 4) | ? | — | 652 | 655 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 653 | 655 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 654 | 655 | 1 |
| this | (register, 0x4000, 8) | ? | — | 513 | 829 | 316 |
| this | (register, 0x4000, 8) | ? | — | 137 | 513 | 376 |
| this | (register, 0x4000, 8) | ? | — | 153 | 513 | 360 |
| this | (register, 0x4000, 8) | ? | — | 166 | 513 | 347 |
| this | (register, 0x4000, 8) | ? | — | 179 | 513 | 334 |
| this | (register, 0x4000, 8) | ? | — | 192 | 513 | 321 |
| this | (register, 0x4000, 8) | ? | — | 205 | 513 | 308 |
| lVar3 | (register, 0x4040, 8) | ? | — | 24 | 93 | 69 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x4c51dc | CALL@0x4c5200 |
| weaponType | (register, 0x4008, 4) | 0x4c51d0 | CALL@0x4c51d8 |
| this | (register, 0x4000, 8) | 0x4c51d0 | PTRSUB@0x4c51d8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 40

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c50a4 | — |
| block_1 | BlockNode | B1 | 0x4c51b0 | — |
| block_2 | BlockNode | B2 | 0x4c518c | — |
| block_3 | BlockNode | B3 | 0x4c5168 | — |
| block_4 | BlockNode | B4 | 0x4c5144 | — |
| block_5 | BlockNode | B5 | 0x4c5120 | — |
| block_6 | BlockNode | B6 | 0x4c50fc | — |
| block_7 | BlockNode | B7 | 0x4c51d0 | — |
| block_8 | BlockNode | B8 | 0x4c51dc | — |
| block_9 | BlockNode | B9 | 0x4c51ec | — |
| block_10 | BlockNode | B10 | 0x4c5200 | — |
| stmt_0 | StmtNode | call | 0x4c50b8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000bd, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c50bc | 1 |
| expr_3 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c50bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c50bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c50c4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c50d8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000ec, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4c50d8 | 6 |
| expr_13 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c50d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c50f8 | 8 |
| expr_17 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c5104 | 9 |
| expr_19 | ExprNode | None (ram, 0x322000, 8), (const, 0x16d, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5104 | 10 |
| expr_21 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xc6, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4c510c | 11 |
| expr_23 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c510c | 12 |
| expr_25 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xca, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4c5114 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5114 | 14 |
| expr_29 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xcd, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5118 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c511c | 16 |
| expr_33 | ExprNode | None (ram, 0x4c51d0, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4c5128 | 17 |
| expr_35 | ExprNode | None (ram, 0x322000, 8), (const, 0x16f, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c5128 | 18 |
| expr_37 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb9, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c5130 | 19 |
| expr_39 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c5130 | 20 |
| expr_41 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xbd, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c5138 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c5138 | 22 |
| expr_45 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xc0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c513c | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4c5140 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c51d0, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4c514c | 25 |
| expr_51 | ExprNode | None (ram, 0x322000, 8), (const, 0x16e, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c514c | 26 |
| expr_53 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xac, 4) | — | — |
| stmt_54 | StmtNode | call | 0x4c5154 | 27 |
| expr_55 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c5154 | 28 |
| expr_57 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4c515c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c515c | 30 |
| expr_61 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xb3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c5160 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0x2a, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c5164 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c51d0, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4c5170 | 33 |
| expr_67 | ExprNode | None (ram, 0x322000, 8), (const, 0x173, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c5170 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x9f, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4c5178 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c5178 | 36 |
| expr_73 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa3, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4c5180 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c5180 | 38 |
| expr_77 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0xa6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c5184 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (const, 0x2e, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4c5188 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c51d0, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4c5194 | 41 |
| expr_83 | ExprNode | None (ram, 0x322000, 8), (const, 0x171, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c5194 | 42 |
| expr_85 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x92, 4) | — | — |
| stmt_86 | StmtNode | call | 0x4c519c | 43 |
| expr_87 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c519c | 44 |
| expr_89 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x96, 4) | — | — |
| stmt_90 | StmtNode | call | 0x4c51a4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c51a4 | 46 |
| expr_93 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c51a8 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (const, 0x2d, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4c51ac | 48 |
| expr_97 | ExprNode | None (ram, 0x4c51d0, 1) | — | — |
| stmt_98 | StmtNode | call | 0x4c51b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x322000, 8), (const, 0x170, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c51b8 | 50 |
| expr_101 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4c51c0 | 51 |
| expr_103 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c51c0 | 52 |
| expr_105 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4c51c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c51c8 | 54 |
| expr_109 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x89, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c51cc | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (const, 0x2c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c51d0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_114 | StmtNode | assignment | 0x4c51d0 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x4c51d0 | 58 |
| expr_117 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)... | — | — |
| stmt_118 | StmtNode | call | 0x4c51d8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x324800, 8), (unique, 0x100000f4, 8), (register,... | — | — |
| stmt_120 | StmtNode | assignment | 0x4c51d8 | 60 |
| expr_121 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x8e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c51d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c51dc | 62 |
| expr_125 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4c51dc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c51dc | 64 |
| expr_129 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c51dc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c51dc | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c51e4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4c51e8 | 68 |
| expr_137 | ExprNode | None (ram, 0x4c5200, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | return | 0x4c51fc | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c51fc | 70 |
| expr_141 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x4c5200 | 71 |
| expr_143 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | return | 0x4c5200 | 72 |
| expr_145 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5200 | 73 |
| expr_147 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5200 | 74 |
| expr_149 | ExprNode | (ram, 0x9d24c8, 8) (ram, 0x9d24c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c50b8 | (unique, 0x100000bd, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000bd, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4c50bc | (unique, 0x100000e4, 8) = (unique, 0x100000bd, 8) + (const, 0x28, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | exact |
| 2 | 0x4c50bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c50bc | (unique, 0xc200, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8) | inferred |
| 4 | 0x4c50c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 5 | 0x4c50d8 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000ec, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4c50d8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x2f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x2f, 4) | inferred |
| 7 | 0x4c50d8 | (unique, 0x100000ec, 8) = cast((ram, 0x9d24c8, 8)) | (unique, 0x100000ec, 8) | (ram, 0x9d24c8, 8) | inferred |
| 8 | 0x4c50f8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 9 | 0x4c5104 | (ram, 0x322000, 8)((const, 0x16d, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16d, 4), (const, 0x2, 4) | inferred |
| 10 | 0x4c5104 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xc6, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xc6, 4) | inferred |
| 11 | 0x4c510c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 12 | 0x4c510c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xca, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xca, 4) | inferred |
| 13 | 0x4c5114 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4c5114 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xcd, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xcd, 4) | inferred |
| 15 | 0x4c5118 | (register, 0x4008, 4) = copy((const, 0x29, 4)) | (register, 0x4008, 4) | (const, 0x29, 4) | inferred |
| 16 | 0x4c511c | branch((ram, 0x4c51d0, 1)) |  | (ram, 0x4c51d0, 1) | inferred |
| 17 | 0x4c5128 | (ram, 0x322000, 8)((const, 0x16f, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16f, 4), (const, 0x2, 4) | inferred |
| 18 | 0x4c5128 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb9, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb9, 4) | inferred |
| 19 | 0x4c5130 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 20 | 0x4c5130 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xbd, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xbd, 4) | inferred |
| 21 | 0x4c5138 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4c5138 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xc0, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xc0, 4) | inferred |
| 23 | 0x4c513c | (register, 0x4008, 4) = copy((const, 0x2b, 4)) | (register, 0x4008, 4) | (const, 0x2b, 4) | inferred |
| 24 | 0x4c5140 | branch((ram, 0x4c51d0, 1)) |  | (ram, 0x4c51d0, 1) | inferred |
| 25 | 0x4c514c | (ram, 0x322000, 8)((const, 0x16e, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x16e, 4), (const, 0x2, 4) | inferred |
| 26 | 0x4c514c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xac, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xac, 4) | inferred |
| 27 | 0x4c5154 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 28 | 0x4c5154 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb0, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb0, 4) | inferred |
| 29 | 0x4c515c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4c515c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xb3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xb3, 4) | inferred |
| 31 | 0x4c5160 | (register, 0x4008, 4) = copy((const, 0x2a, 4)) | (register, 0x4008, 4) | (const, 0x2a, 4) | inferred |
| 32 | 0x4c5164 | branch((ram, 0x4c51d0, 1)) |  | (ram, 0x4c51d0, 1) | inferred |
| 33 | 0x4c5170 | (ram, 0x322000, 8)((const, 0x173, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x173, 4), (const, 0x2, 4) | inferred |
| 34 | 0x4c5170 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x9f, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x9f, 4) | inferred |
| 35 | 0x4c5178 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 36 | 0x4c5178 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa3, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa3, 4) | inferred |
| 37 | 0x4c5180 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x4c5180 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0xa6, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0xa6, 4) | inferred |
| 39 | 0x4c5184 | (register, 0x4008, 4) = copy((const, 0x2e, 4)) | (register, 0x4008, 4) | (const, 0x2e, 4) | inferred |
| 40 | 0x4c5188 | branch((ram, 0x4c51d0, 1)) |  | (ram, 0x4c51d0, 1) | inferred |
| 41 | 0x4c5194 | (ram, 0x322000, 8)((const, 0x171, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x171, 4), (const, 0x2, 4) | inferred |
| 42 | 0x4c5194 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x92, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x92, 4) | inferred |
| 43 | 0x4c519c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 44 | 0x4c519c | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x96, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x96, 4) | inferred |
| 45 | 0x4c51a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x4c51a4 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x99, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x99, 4) | inferred |
| 47 | 0x4c51a8 | (register, 0x4008, 4) = copy((const, 0x2d, 4)) | (register, 0x4008, 4) | (const, 0x2d, 4) | inferred |
| 48 | 0x4c51ac | branch((ram, 0x4c51d0, 1)) |  | (ram, 0x4c51d0, 1) | inferred |
| 49 | 0x4c51b8 | (ram, 0x322000, 8)((const, 0x170, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x170, 4), (const, 0x2, 4) | inferred |
| 50 | 0x4c51b8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x82, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x82, 4) | inferred |
| 51 | 0x4c51c0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 52 | 0x4c51c0 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x86, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x86, 4) | inferred |
| 53 | 0x4c51c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 54 | 0x4c51c8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x89, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x89, 4) | inferred |
| 55 | 0x4c51cc | (register, 0x4008, 4) = copy((const, 0x2c, 4)) | (register, 0x4008, 4) | (const, 0x2c, 4) | inferred |
| 56 | 0x4c51d0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 57 | 0x4c51d0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 58 | 0x4c51d0 | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8), (ram, 0... | inferred |
| 59 | 0x4c51d8 | (register, 0x4000, 4) = (ram, 0x324800, 8)((unique, 0x100000f4, 8), (register, 0x4008, 4), (const, 0x1f4, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x324800, 8), (unique, 0x100000f4, 8), (register, 0x4008, 4),... | inferred |
| 60 | 0x4c51d8 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x8e, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x8e, 4) | inferred |
| 61 | 0x4c51d8 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4c51dc | (unique, 0x100000fc, 8) = (unique, 0x100000bd, 8) + (const, 0x28, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | exact |
| 63 | 0x4c51dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4c51dc | (ram, 0x9d24c8, 8) = phi((ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (ram, 0x9d24c8, 8) | inferred |
| 65 | 0x4c51dc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x4c51dc | (unique, 0xc200, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8) | inferred |
| 67 | 0x4c51e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x4c51e8 | if ((register, 0x108, 1)) goto (ram, 0x4c5200, 1) |  | (ram, 0x4c5200, 1), (register, 0x108, 1) | inferred |
| 69 | 0x4c51fc | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4c51fc | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |
| 71 | 0x4c5200 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 72 | 0x4c5200 | return  |  | (const, 0x1, 4) | inferred |
| 73 | 0x4c5200 | (ram, 0x9d24c8, 8) = indirect((ram, 0x9d24c8, 8), (const, 0x7c, 4)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8), (const, 0x7c, 4) | inferred |
| 74 | 0x4c5200 | (ram, 0x9d24c8, 8) = copy((ram, 0x9d24c8, 8)) | (ram, 0x9d24c8, 8) | (ram, 0x9d24c8, 8) | inferred |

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
    BB0["Block 0\n0x4c50a4\n0x4c50f8"]
    BB1["Block 1\n0x4c51b0\n0x4c51cc"]
    BB2["Block 2\n0x4c518c\n0x4c51ac"]
    BB3["Block 3\n0x4c5168\n0x4c5188"]
    BB4["Block 4\n0x4c5144\n0x4c5164"]
    BB5["Block 5\n0x4c5120\n0x4c5140"]
    BB6["Block 6\n0x4c50fc\n0x4c511c"]
    BB7["Block 7\n0x4c51d0\n0x4c51d8"]
    BB8["Block 8\n0x4c51dc\n0x4c51e8"]
    BB9["Block 9\n0x4c51ec\n0x4c51fc"]
    BB10["Block 10\n0x4c5200\n0x4c5200"]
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
| 0 | 0x4c50a4 | 0x4c50f8 | 0 | 7 |
| 1 | 0x4c51b0 | 0x4c51cc | 1 | 1 |
| 2 | 0x4c518c | 0x4c51ac | 1 | 1 |
| 3 | 0x4c5168 | 0x4c5188 | 1 | 1 |
| 4 | 0x4c5144 | 0x4c5164 | 1 | 1 |
| 5 | 0x4c5120 | 0x4c5140 | 1 | 1 |
| 6 | 0x4c50fc | 0x4c511c | 1 | 1 |
| 7 | 0x4c51d0 | 0x4c51d8 | 6 | 1 |
| 8 | 0x4c51dc | 0x4c51e8 | 2 | 2 |
| 9 | 0x4c51ec | 0x4c51fc | 1 | 0 |
| 10 | 0x4c5200 | 0x4c5200 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4c50a4\n0x4c50e3"]
    BB1["Block 1\n0x4c50e4\n0x4c50f7"]
    BB2["Block 2\n0x4c50f8\n0x4c50fb"]
    BB3["Block 3\n0x4c50fc\n0x4c511f"]
    BB4["Block 4\n0x4c5120\n0x4c5143"]
    BB5["Block 5\n0x4c5144\n0x4c5167"]
    BB6["Block 6\n0x4c5168\n0x4c518b"]
    BB7["Block 7\n0x4c518c\n0x4c51af"]
    BB8["Block 8\n0x4c51b0\n0x4c51cf"]
    BB9["Block 9\n0x4c51d0\n0x4c51db"]
    BB10["Block 10\n0x4c51dc\n0x4c51eb"]
    BB11["Block 11\n0x4c51ec\n0x4c51ff"]
    BB12["Block 12\n0x4c5200\n0x4c5203"]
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
| 0 | 0x4c50a4 | 0x4c50e3 | 16 |
| 1 | 0x4c50e4 | 0x4c50f7 | 5 |
| 2 | 0x4c50f8 | 0x4c50fb | 1 |
| 3 | 0x4c50fc | 0x4c511f | 9 |
| 4 | 0x4c5120 | 0x4c5143 | 9 |
| 5 | 0x4c5144 | 0x4c5167 | 9 |
| 6 | 0x4c5168 | 0x4c518b | 9 |
| 7 | 0x4c518c | 0x4c51af | 9 |
| 8 | 0x4c51b0 | 0x4c51cf | 8 |
| 9 | 0x4c51d0 | 0x4c51db | 3 |
| 10 | 0x4c51dc | 0x4c51eb | 4 |
| 11 | 0x4c51ec | 0x4c51ff | 5 |
| 12 | 0x4c5200 | 0x4c5203 | 1 |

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
| jump_table_candidate | 0 | 0x4c50f8 | None | unknown |  | LOAD |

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
    HandleSlotEquipment["HandleSlotEquipment"]
    ProcessWeaponSlotCheats_caller["ProcessWeaponSlotCheats"]
    ProcessWeaponSlotCheats_caller --> HandleSlotEquipment
    None_callee[""]
    HandleSlotEquipment -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    HandleSlotEquipment -->|"call"| GetSelectedEntry_callee
    RequestModel_callee["RequestModel"]
    HandleSlotEquipment -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotEquipment -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotEquipment -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotEquipment -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotEquipment -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotEquipment -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotEquipment -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotEquipment -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotEquipment -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotEquipment -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotEquipment -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotEquipment -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotEquipment -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotEquipment -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotEquipment -->|"call"| FindPlayerPed_callee
    RequestModel_callee["RequestModel"]
    HandleSlotEquipment -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    HandleSlotEquipment -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleSlotEquipment -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    HandleSlotEquipment -->|"call"| GiveWeapon_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    HandleSlotEquipment -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessWeaponSlotCheats` | `CCheat` | `0x4c5364` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c50b8` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c50d8` | No | Yes | GetSelectedEntry |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5104` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c510c` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5114` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5128` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5130` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5138` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c514c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5154` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c515c` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5170` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c5178` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5180` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c5194` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c519c` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c51a4` | No | Yes | FindPlayerPed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c51b8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c51c0` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c51c8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c51d8` | No | Yes | GiveWeapon |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c5200` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8719e0` | — | — | INDIRECTION | No | Yes |
| `0x8b45b0` | — | — | DATA | No | Yes |
| `0x4c5418` | CCheat::ProcessWeaponSlotCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
