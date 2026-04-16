# Function: `ProcessCheats`

> **Qualified Name:** `CCheat::ProcessCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4728` |
| **Signature** | `bool ProcessCheats(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x4c4728` .. `0x4c486b` |

## Function Metadata

**Comment:**

cheat.cpp:3642
DWARF DIE: 51ce20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4728
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: bool ProcessCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CWidget * | CWidget
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3642
   DWARF DIE: 51ce20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCheat::ProcessCheats(void)

{
  long lVar1;
  CWidget *this;
  bool bVar2;
  int iVar3;
  HIDInputType HVar4;
  CPlayerPed *this_00;
  long lVar5;
  long lVar6;
  char acStack_14c [268];
  
  this = CTouchInterface::m_pWidgets[0x9a];
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidget * pListText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CTouchInterface::m_pWidgets[0x9a] == (CWidget *)0x0) ||
     ((bVar2 = CTouchInterface::IsReleased(WIDGET_CHEATS,(CVector2D *)0x0,1), !bVar2 &&
      (bVar2 = CHID::IsReleased(HID_MAPPING_ACCEPT), !bVar2)))) {
    bVar2 = false;
  }
  else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int nSelectedEntry@[???] */
    iVar3 = CWidgetList::GetSelectedEntry((CWidgetList *)this,acStack_14c);
    if (iVar3 != -1) {
      lVar6 = 0;
      do {
                    /* Begin: inline int FindCheatIndex(char * label) */
        iVar3 = strcmp(acStack_14c,CheatLabel[lVar6]);
        if (iVar3 == 0) {
          if ((int)lVar6 != -1) {
                    /* Begin: inline void ActivateCheat(uint32 ch) */
            if (m_aCheatFunctions[lVar6] == (CheatFunction)0x0) {
              m_aCheatsActive[lVar6] = m_aCheatsActive[lVar6] == '\0';
            }
            else {
              (*m_aCheatFunctions[lVar6])();
            }
                    /* Begin: inline void ClearGameCheatsList(void)
                       Begin: inline float GetScroll(void) */
            CPad::m_fLastCheatScroll = CWidgetListText::m_fLastScroll;
            CTouchInterface::DeleteWidget(WIDGET_CHEATS);
                    /* Begin: inline void EndPause(void) */
            CTimer::EndUserPause();
            HVar4 = CHID::GetInputType();
            if (HVar4 == HID_INPUT_TYPE_JOYPAD) {
              this_00 = FindPlayerPed(-1);
              CPlayerPed::ClearWeaponTarget(this_00);
            }
          }
          break;
        }
        bVar2 = lVar6 < 0x6e;
        lVar6 = lVar6 + 1;
      } while (bVar2);
    }
    bVar2 = true;
  }
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4728` | **COPY** | `(unique, 0x100000d1, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c4740` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x4c4744` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x4c4744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4c4744` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 5 | `0x4c475c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4c475c` | **CBRANCH** | `` | `(ram, 0x4c47c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c476c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x9a, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x4c476c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c476c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c476c` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4770` | **CBRANCH** | `` | `(ram, 0x4c4780, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4770` | **BOOL_NEGATE** | `(unique, 0x1000008b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x4c4778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 14 | `0x4c4778` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c4778` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4778` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c477c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x4c477c` | **CBRANCH** | `` | `(ram, 0x4c47c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c4780` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c4780` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4c4780` | **MULTIEQUAL** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (ram, 0xa809b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4c4780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c4788` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000f1, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x4c4788` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c4788` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c4788` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c4788` | **CAST** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 28 | `0x4c478c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 29 | `0x4c4790` | **CBRANCH** | `` | `(ram, 0x4c483c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4c479c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x4c479c` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c47a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x4c47a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000d9, 8), (unique, 0x100000e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4c47a0` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4c47a0` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4c47a0` | **MULTIEQUAL** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (ram, 0xa809b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4c47a0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x95ec00, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4c47a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4c47a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4c47a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x4c47a8` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c47a8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c47a8` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c47ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x4c47ac` | **CBRANCH** | `` | `(ram, 0x4c47c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4c47b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 47 | `0x4c47b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (const, 0x6e, 8)` | Signed integer less-than (<) |
| 48 | `0x4c47b8` | **CBRANCH** | `` | `(ram, 0x4c47a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4c47b8` | **COPY** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x4c47c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x4c47c0` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c47c0` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4c47c0` | **MULTIEQUAL** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (ram, 0xa809b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4c47c4` | **BRANCH** | `` | `(ram, 0x4c4840, 1)` | Unconditional jump to target address |
| 55 | `0x4c47c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 56 | `0x4c47c8` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x4c47cc` | **CBRANCH** | `` | `(ram, 0x4c483c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4c47d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x4c47d8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0x95ef78, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c47d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4c47dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x4c47dc` | **CBRANCH** | `` | `(ram, 0x4c47e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4c47e0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x4c47e0` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c47e0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c47e0` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c47e4` | **BRANCH** | `` | `(ram, 0x4c4800, 1)` | Unconditional jump to target address |
| 68 | `0x4c47f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4c47f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x4c47f0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xa768e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c47f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x4c47fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4c47fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1)` | Store value to memory address |
| 74 | `0x4c47fc` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c47fc` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4c47fc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xa768e0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4c4800` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c4800` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c4818` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 80 | `0x4c481c` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x9a, 4)` | Direct function call |
| 81 | `0x4c481c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c481c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c481c` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c4820` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 85 | `0x4c4820` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c4820` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c4820` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c4824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 89 | `0x4c4824` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c4824` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c4824` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c4828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 93 | `0x4c482c` | **CBRANCH** | `` | `(ram, 0x4c483c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4c4834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 95 | `0x4c4834` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c4834` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c4834` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c4838` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x4c4838` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c4838` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c4838` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c483c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x4c483c` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4c483c` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4c483c` | **MULTIEQUAL** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c4840` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 107 | `0x4c4840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x4c4840` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4c4840` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c4840` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c4840` | **MULTIEQUAL** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (ram, 0xa809b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4c4840` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 113 | `0x4c4848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 114 | `0x4c484c` | **CBRANCH** | `` | `(ram, 0x4c4868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4c4864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x4c4864` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 117 | `0x4c4864` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 118 | `0x4c4864` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 119 | `0x4c4864` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |
| 120 | `0x4c4868` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 121 | `0x4c4868` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 122 | `0x4c4868` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c4868` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 124 | `0x4c4868` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c4868` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 126 | `0x4c4868` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c4868` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x2400, 1) | ? | — | 125 | 126 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 51 | 807 | 756 |
| bVar2 | (register, 0x4000, 1) | ? | — | 61 | 64 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 524 | 814 | 290 |
| bVar2 | (register, 0x4000, 1) | ? | — | 812 | 814 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 813 | 814 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 29 | 293 | 264 |
| this | (unique, 0x100000d1, 8) | ? | — | 884 | 888 | 4 |
| lVar5 | (register, 0x4040, 8) | ? | — | 30 | 137 | 107 |
| lVar6 | (unique, 0x100000d9, 8) | ? | — | 646 | 885 | 239 |
| lVar6 | (unique, 0x100000e1, 8) | ? | — | 646 | 886 | 240 |
| lVar6 | (register, 0x4098, 8) | ? | — | 121 | 882 | 761 |
| HVar4 | (register, 0x4000, 4) | ? | — | 219 | 225 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 234 | 236 | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x4c4840 | COPY@0x4c4864 |
| lVar6 | (register, 0x4098, 8) | 0x4c47a0 | PTRADD@0x4c47a0, SUBPIECE@0x4c47c8, PTRADD@0x4c47d8, PTRADD@0x4c47f0, PTRADD@0x4c47fc, ... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4728 | — |
| block_1 | BlockNode | B1 | 0x4c4760 | — |
| block_2 | BlockNode | B2 | 0x4c4774 | — |
| block_3 | BlockNode | B3 | 0x4c47c0 | — |
| block_4 | BlockNode | B4 | 0x4c4780 | — |
| block_5 | BlockNode | B5 | 0x4c4794 | — |
| block_6 | BlockNode | B6 | 0x4c47a0 | — |
| block_7 | BlockNode | B7 | 0x4c47c8 | — |
| block_8 | BlockNode | B8 | 0x4c47d0 | — |
| block_9 | BlockNode | B9 | 0x4c47e8 | — |
| block_10 | BlockNode | B10 | 0x4c47e0 | — |
| block_11 | BlockNode | B11 | 0x4c4800 | — |
| block_12 | BlockNode | B12 | 0x4c4830 | — |
| block_13 | BlockNode | B13 | 0x4c47b0 | — |
| block_14 | BlockNode | B14 | 0x4c483c | — |
| block_15 | BlockNode | B15 | 0x4c4840 | — |
| block_16 | BlockNode | B16 | 0x4c4850 | — |
| block_17 | BlockNode | B17 | 0x4c4868 | — |
| stmt_0 | StmtNode | assignment | 0x4c4728 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d1, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c4740 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c4744 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c4744 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4744 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c475c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24e0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4c475c | 6 |
| expr_13 | ExprNode | None (ram, 0x4c47c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c476c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x9a, 4), (const, 0x0, 8), ... | — | — |
| stmt_16 | StmtNode | assignment | 0x4c476c | 8 |
| expr_17 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c476c | 9 |
| expr_19 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c476c | 10 |
| expr_21 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4770 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4780, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c4770 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008b, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4c4778 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c4778 | 14 |
| expr_29 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4778 | 15 |
| expr_31 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c4778 | 16 |
| expr_33 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c477c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4c477c | 18 |
| expr_37 | ExprNode | None (ram, 0x4c47c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4780 | 19 |
| expr_39 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4780 | 20 |
| expr_41 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c4780 | 21 |
| expr_43 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c4780 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4c4788 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000f1, 8), (unique, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4c4788 | 24 |
| expr_49 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4788 | 25 |
| expr_51 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c4788 | 26 |
| expr_53 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c4788 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c478c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4c4790 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c483c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c479c | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c479c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4c47a0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c47a0 | 33 |
| expr_67 | ExprNode | (register, 0x4098, 8) (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c47a0 | 34 |
| expr_69 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c47a0 | 35 |
| expr_71 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c47a0 | 36 |
| expr_73 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c47a0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x95ec00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c47a0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4c47a4 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4c47a8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c47a8 | 41 |
| expr_83 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c47a8 | 42 |
| expr_85 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c47a8 | 43 |
| expr_87 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c47ac | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4c47ac | 45 |
| expr_91 | ExprNode | None (ram, 0x4c47c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c47b4 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c47b8 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 8), (const, 0x6e, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4c47b8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4c47a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c47b8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c47c0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c47c0 | 51 |
| expr_103 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c47c0 | 52 |
| expr_105 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c47c0 | 53 |
| expr_107 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4c47c4 | 54 |
| expr_109 | ExprNode | None (ram, 0x4c4840, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c47c8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c47c8 | 56 |
| expr_113 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4c47cc | 57 |
| expr_115 | ExprNode | None (ram, 0x4c483c, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4c47d8 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c47d8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0x95ef78, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c47d8 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x4c47dc | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4c47dc | 62 |
| expr_125 | ExprNode | None (ram, 0x4c47e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4c47e0 | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c47e0 | 64 |
| expr_129 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xc8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c47e0 | 65 |
| expr_131 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xc8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c47e0 | 66 |
| expr_133 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xc8, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4c47e4 | 67 |
| expr_135 | ExprNode | None (ram, 0x4c4800, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c47f0 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | load | 0x4c47f0 | 69 |
| expr_139 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c47f0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xa768e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c47f4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c47fc | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | store | 0x4c47fc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c47fc | 74 |
| expr_149 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x106, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c47fc | 75 |
| expr_151 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x106, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c47fc | 76 |
| expr_153 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xa768e0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c4800 | 77 |
| expr_155 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c4800 | 78 |
| expr_157 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c4818 | 79 |
| expr_159 | ExprNode | (ram, 0xa809b4, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_160 | StmtNode | call | 0x4c481c | 80 |
| expr_161 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c481c | 81 |
| expr_163 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xd7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c481c | 82 |
| expr_165 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xd7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c481c | 83 |
| expr_167 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xd7, 4) | — | — |
| stmt_168 | StmtNode | call | 0x4c4820 | 84 |
| expr_169 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c4820 | 85 |
| expr_171 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xd9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c4820 | 86 |
| expr_173 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xd9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c4820 | 87 |
| expr_175 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xd9, 4) | — | — |
| stmt_176 | StmtNode | call | 0x4c4824 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c4824 | 89 |
| expr_179 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xdb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c4824 | 90 |
| expr_181 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xdb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c4824 | 91 |
| expr_183 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xdb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c4828 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4c482c | 93 |
| expr_187 | ExprNode | None (ram, 0x4c483c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | call | 0x4c4834 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c4834 | 95 |
| expr_191 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xea, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c4834 | 96 |
| expr_193 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xea, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c4834 | 97 |
| expr_195 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xea, 4) | — | — |
| stmt_196 | StmtNode | call | 0x4c4838 | 98 |
| expr_197 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c4838 | 99 |
| expr_199 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xec, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c4838 | 100 |
| expr_201 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xec, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c4838 | 101 |
| expr_203 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c483c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c483c | 103 |
| expr_207 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4c483c | 104 |
| expr_209 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)... | — | — |
| stmt_210 | StmtNode | assignment | 0x4c483c | 105 |
| expr_211 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa809b4, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x4c4840 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4c4840 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c4840 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c4840 | 109 |
| expr_219 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c4840 | 110 |
| expr_221 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c4840 | 111 |
| expr_223 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c4840 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c4848 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x4c484c | 114 |
| expr_229 | ExprNode | None (ram, 0x4c4868, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | return | 0x4c4864 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c4864 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c4864 | 117 |
| expr_235 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c4864 | 118 |
| expr_237 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c4864 | 119 |
| expr_239 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4) | — | — |
| stmt_240 | StmtNode | call | 0x4c4868 | 120 |
| expr_241 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_242 | StmtNode | return | 0x4c4868 | 121 |
| expr_243 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c4868 | 122 |
| expr_245 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xae, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c4868 | 123 |
| expr_247 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c4868 | 124 |
| expr_249 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xae, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c4868 | 125 |
| expr_251 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c4868 | 126 |
| expr_253 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0xae, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c4868 | 127 |
| expr_255 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4728 | (unique, 0x100000d1, 8) = copy((ram, 0x9d24e0, 8)) | (unique, 0x100000d1, 8) | (ram, 0x9d24e0, 8) | inferred |
| 1 | 0x4c4740 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x4c4744 | (unique, 0x100000e9, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000e9, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 3 | 0x4c4744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4c4744 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 5 | 0x4c475c | (unique, 0x31600, 1) = int_equal((ram, 0x9d24e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24e0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c475c | if ((unique, 0x31600, 1)) goto (ram, 0x4c47c0, 1) |  | (ram, 0x4c47c0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4c476c | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x9a, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x9a, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 8 | 0x4c476c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x33, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x33, 4) | inferred |
| 9 | 0x4c476c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x33, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x33, 4) | inferred |
| 10 | 0x4c476c | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x33, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x33, 4) | inferred |
| 11 | 0x4c4770 | if ((unique, 0x1000008b, 1)) goto (ram, 0x4c4780, 1) |  | (ram, 0x4c4780, 1), (unique, 0x1000008b, 1) | inferred |
| 12 | 0x4c4770 | (unique, 0x1000008b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000008b, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x4c4778 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 14 | 0x4c4778 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x3d, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x3d, 4) | inferred |
| 15 | 0x4c4778 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x3d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x4c4778 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x3d, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x3d, 4) | inferred |
| 17 | 0x4c477c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x4c477c | if ((unique, 0x30c00, 1)) goto (ram, 0x4c47c0, 1) |  | (ram, 0x4c47c0, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x4c4780 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 20 | 0x4c4780 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 21 | 0x4c4780 | (ram, 0xa809b4, 4) = phi((ram, 0xa809b4, 4), (ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | inferred |
| 22 | 0x4c4780 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 23 | 0x4c4788 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000f1, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000f1, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x4c4788 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x4c, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x4c, 4) | inferred |
| 25 | 0x4c4788 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x4c, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x4c4788 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x4c, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x4c, 4) | inferred |
| 27 | 0x4c4788 | (unique, 0x100000f1, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000d1, 8) | inferred |
| 28 | 0x4c478c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 29 | 0x4c4790 | if ((register, 0x108, 1)) goto (ram, 0x4c483c, 1) |  | (ram, 0x4c483c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4c479c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x4c479c | (unique, 0x100000d9, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000d9, 8) | (register, 0x4098, 8) | inferred |
| 32 | 0x4c47a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x4c47a0 | (register, 0x4098, 8) = phi((unique, 0x100000d9, 8), (unique, 0x100000e1, 8)) | (register, 0x4098, 8) | (unique, 0x100000d9, 8), (unique, 0x100000e1, 8) | inferred |
| 34 | 0x4c47a0 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 35 | 0x4c47a0 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 36 | 0x4c47a0 | (ram, 0xa809b4, 4) = phi((ram, 0xa809b4, 4), (ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | inferred |
| 37 | 0x4c47a0 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x95ec00, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x95ec00, 8) | inferred |
| 38 | 0x4c47a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4c47a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 40 | 0x4c47a8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x4c47a8 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x69, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x69, 4) | inferred |
| 42 | 0x4c47a8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x69, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x69, 4) | inferred |
| 43 | 0x4c47a8 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x69, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x69, 4) | inferred |
| 44 | 0x4c47ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x4c47ac | if ((unique, 0x31500, 1)) goto (ram, 0x4c47c8, 1) |  | (ram, 0x4c47c8, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x4c47b4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 47 | 0x4c47b8 | (unique, 0x2400, 1) = int_sless((register, 0x4098, 8), (const, 0x6e, 8)) | (unique, 0x2400, 1) | (register, 0x4098, 8), (const, 0x6e, 8) | inferred |
| 48 | 0x4c47b8 | if ((unique, 0x2400, 1)) goto (ram, 0x4c47a0, 1) |  | (ram, 0x4c47a0, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x4c47b8 | (unique, 0x100000e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x4c47c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x4c47c0 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 52 | 0x4c47c0 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 53 | 0x4c47c0 | (ram, 0xa809b4, 4) = phi((ram, 0xa809b4, 4), (ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | inferred |
| 54 | 0x4c47c4 | branch((ram, 0x4c4840, 1)) |  | (ram, 0x4c4840, 1) | inferred |
| 55 | 0x4c47c8 | (register, 0x108, 1) = int_notequal((register, 0x4098, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x4c47c8 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 57 | 0x4c47cc | if ((register, 0x108, 1)) goto (ram, 0x4c483c, 1) |  | (ram, 0x4c483c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4c47d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x4c47d8 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0x95ef78, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0x95ef78, 8) | inferred |
| 60 | 0x4c47d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4c47dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4c47dc | if ((unique, 0x31600, 1)) goto (ram, 0x4c47e8, 1) |  | (ram, 0x4c47e8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x4c47e0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 64 | 0x4c47e0 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xc8, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xc8, 4) | inferred |
| 65 | 0x4c47e0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xc8, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xc8, 4) | inferred |
| 66 | 0x4c47e0 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xc8, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xc8, 4) | inferred |
| 67 | 0x4c47e4 | branch((ram, 0x4c4800, 1)) |  | (ram, 0x4c4800, 1) | inferred |
| 68 | 0x4c47f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4c47f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x4c47f0 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa768e0, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xa768e0, 8) | inferred |
| 71 | 0x4c47f4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 72 | 0x4c47fc | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 73 | 0x4c47fc | *((unique, 0xe300, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x108, 1) | exact |
| 74 | 0x4c47fc | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x106, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x106, 4) | inferred |
| 75 | 0x4c47fc | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x106, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x106, 4) | inferred |
| 76 | 0x4c47fc | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa768e0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xa768e0, 8) | inferred |
| 77 | 0x4c4800 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 78 | 0x4c4800 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 79 | 0x4c4818 | (ram, 0xa809b4, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809b4, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 80 | 0x4c481c | (ram, 0x328fd0, 8)((const, 0x9a, 4)) |  | (ram, 0x328fd0, 8), (const, 0x9a, 4) | inferred |
| 81 | 0x4c481c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xd7, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xd7, 4) | inferred |
| 82 | 0x4c481c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xd7, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xd7, 4) | inferred |
| 83 | 0x4c481c | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xd7, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xd7, 4) | inferred |
| 84 | 0x4c4820 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 85 | 0x4c4820 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xd9, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xd9, 4) | inferred |
| 86 | 0x4c4820 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xd9, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xd9, 4) | inferred |
| 87 | 0x4c4820 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xd9, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xd9, 4) | inferred |
| 88 | 0x4c4824 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 89 | 0x4c4824 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xdb, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xdb, 4) | inferred |
| 90 | 0x4c4824 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xdb, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xdb, 4) | inferred |
| 91 | 0x4c4824 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xdb, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xdb, 4) | inferred |
| 92 | 0x4c4828 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 93 | 0x4c482c | if ((register, 0x108, 1)) goto (ram, 0x4c483c, 1) |  | (ram, 0x4c483c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4c4834 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 95 | 0x4c4834 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xea, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xea, 4) | inferred |
| 96 | 0x4c4834 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xea, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xea, 4) | inferred |
| 97 | 0x4c4834 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xea, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xea, 4) | inferred |
| 98 | 0x4c4838 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x4c4838 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xec, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xec, 4) | inferred |
| 100 | 0x4c4838 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xec, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xec, 4) | inferred |
| 101 | 0x4c4838 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xec, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xec, 4) | inferred |
| 102 | 0x4c483c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x4c483c | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8), (ram, 0... | inferred |
| 104 | 0x4c483c | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0... | inferred |
| 105 | 0x4c483c | (ram, 0xa809b4, 4) = phi((ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0xa809b4, 4), (ram, 0... | inferred |
| 106 | 0x4c4840 | (unique, 0x100000f9, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000f9, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 107 | 0x4c4840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x4c4840 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 109 | 0x4c4840 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 110 | 0x4c4840 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 111 | 0x4c4840 | (ram, 0xa809b4, 4) = phi((ram, 0xa809b4, 4), (ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | inferred |
| 112 | 0x4c4840 | (unique, 0xc200, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8) | inferred |
| 113 | 0x4c4848 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 114 | 0x4c484c | if ((register, 0x108, 1)) goto (ram, 0x4c4868, 1) |  | (ram, 0x4c4868, 1), (register, 0x108, 1) | inferred |
| 115 | 0x4c4864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x4c4864 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 117 | 0x4c4864 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 118 | 0x4c4864 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 119 | 0x4c4864 | (ram, 0xa809b4, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4) | inferred |
| 120 | 0x4c4868 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 121 | 0x4c4868 | return  |  | (const, 0x1, 4) | inferred |
| 122 | 0x4c4868 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xae, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xae, 4) | inferred |
| 123 | 0x4c4868 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 124 | 0x4c4868 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xae, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xae, 4) | inferred |
| 125 | 0x4c4868 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 126 | 0x4c4868 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0xae, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0xae, 4) | inferred |
| 127 | 0x4c4868 | (ram, 0xa809b4, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4728\n0x4c475c"]
    BB1["Block 1\n0x4c4760\n0x4c4770"]
    BB2["Block 2\n0x4c4774\n0x4c477c"]
    BB3["Block 3\n0x4c47c0\n0x4c47c4"]
    BB4["Block 4\n0x4c4780\n0x4c4790"]
    BB5["Block 5\n0x4c4794\n0x4c479c"]
    BB6["Block 6\n0x4c47a0\n0x4c47ac"]
    BB7["Block 7\n0x4c47c8\n0x4c47cc"]
    BB8["Block 8\n0x4c47d0\n0x4c47dc"]
    BB9["Block 9\n0x4c47e8\n0x4c47fc"]
    BB10["Block 10\n0x4c47e0\n0x4c47e4"]
    BB11["Block 11\n0x4c4800\n0x4c482c"]
    BB12["Block 12\n0x4c4830\n0x4c4838"]
    BB13["Block 13\n0x4c47b0\n0x4c47b8"]
    BB14["Block 14\n0x4c483c\n0x4c483c"]
    BB15["Block 15\n0x4c4840\n0x4c484c"]
    BB16["Block 16\n0x4c4850\n0x4c4864"]
    BB17["Block 17\n0x4c4868\n0x4c4868"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB6
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4728 | 0x4c475c | 0 | 2 |
| 1 | 0x4c4760 | 0x4c4770 | 1 | 2 |
| 2 | 0x4c4774 | 0x4c477c | 1 | 2 |
| 3 | 0x4c47c0 | 0x4c47c4 | 2 | 1 |
| 4 | 0x4c4780 | 0x4c4790 | 2 | 2 |
| 5 | 0x4c4794 | 0x4c479c | 1 | 1 |
| 6 | 0x4c47a0 | 0x4c47ac | 2 | 2 |
| 7 | 0x4c47c8 | 0x4c47cc | 1 | 2 |
| 8 | 0x4c47d0 | 0x4c47dc | 1 | 2 |
| 9 | 0x4c47e8 | 0x4c47fc | 1 | 1 |
| 10 | 0x4c47e0 | 0x4c47e4 | 1 | 1 |
| 11 | 0x4c4800 | 0x4c482c | 2 | 2 |
| 12 | 0x4c4830 | 0x4c4838 | 1 | 1 |
| 13 | 0x4c47b0 | 0x4c47b8 | 1 | 2 |
| 14 | 0x4c483c | 0x4c483c | 5 | 1 |
| 15 | 0x4c4840 | 0x4c484c | 2 | 2 |
| 16 | 0x4c4850 | 0x4c4864 | 1 | 0 |
| 17 | 0x4c4868 | 0x4c4868 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4728\n0x4c475f"]
    BB1["Block 1\n0x4c4760\n0x4c4773"]
    BB2["Block 2\n0x4c4774\n0x4c477f"]
    BB3["Block 3\n0x4c4780\n0x4c4793"]
    BB4["Block 4\n0x4c4794\n0x4c479f"]
    BB5["Block 5\n0x4c47a0\n0x4c47af"]
    BB6["Block 6\n0x4c47b0\n0x4c47bb"]
    BB7["Block 7\n0x4c47bc\n0x4c47bf"]
    BB8["Block 8\n0x4c47c0\n0x4c47c7"]
    BB9["Block 9\n0x4c47c8\n0x4c47cf"]
    BB10["Block 10\n0x4c47d0\n0x4c47df"]
    BB11["Block 11\n0x4c47e0\n0x4c47e7"]
    BB12["Block 12\n0x4c47e8\n0x4c47ff"]
    BB13["Block 13\n0x4c4800\n0x4c482f"]
    BB14["Block 14\n0x4c4830\n0x4c483b"]
    BB15["Block 15\n0x4c483c\n0x4c483f"]
    BB16["Block 16\n0x4c4840\n0x4c484f"]
    BB17["Block 17\n0x4c4850\n0x4c4867"]
    BB18["Block 18\n0x4c4868\n0x4c486b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4728 | 0x4c475f | 14 |
| 1 | 0x4c4760 | 0x4c4773 | 5 |
| 2 | 0x4c4774 | 0x4c477f | 3 |
| 3 | 0x4c4780 | 0x4c4793 | 5 |
| 4 | 0x4c4794 | 0x4c479f | 3 |
| 5 | 0x4c47a0 | 0x4c47af | 4 |
| 6 | 0x4c47b0 | 0x4c47bb | 3 |
| 7 | 0x4c47bc | 0x4c47bf | 1 |
| 8 | 0x4c47c0 | 0x4c47c7 | 2 |
| 9 | 0x4c47c8 | 0x4c47cf | 2 |
| 10 | 0x4c47d0 | 0x4c47df | 4 |
| 11 | 0x4c47e0 | 0x4c47e7 | 2 |
| 12 | 0x4c47e8 | 0x4c47ff | 6 |
| 13 | 0x4c4800 | 0x4c482f | 12 |
| 14 | 0x4c4830 | 0x4c483b | 3 |
| 15 | 0x4c483c | 0x4c483f | 1 |
| 16 | 0x4c4840 | 0x4c484f | 4 |
| 17 | 0x4c4850 | 0x4c4867 | 6 |
| 18 | 0x4c4868 | 0x4c486b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 6 | 13 |
| 4 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessCheats["ProcessCheats"]
    None_callee[""]
    ProcessCheats -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    ProcessCheats -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    ProcessCheats -->|"call"| IsReleased_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    ProcessCheats -->|"call"| GetSelectedEntry_callee
    strcmp_callee["strcmp"]
    ProcessCheats -->|"call"| strcmp_callee
    None_callee[""]
    ProcessCheats --->|"indirect"| None_callee
    DeleteWidget_callee["DeleteWidget"]
    ProcessCheats -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    ProcessCheats -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    ProcessCheats -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessCheats -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    ProcessCheats -->|"call"| ClearWeaponTarget_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessCheats -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4740` | No | No |  |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x4c476c` | No | Yes | IsReleased |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4c4778` | No | Yes | IsReleased |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4788` | No | Yes | GetSelectedEntry |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4c47a8` | No | Yes | strcmp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4c47e0` | Yes | No |  |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c481c` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c4820` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c4824` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c4834` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c4838` | No | Yes | ClearWeaponTarget |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4868` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871998` | — | — | INDIRECTION | No | Yes |
| `0x8b4488` | — | — | DATA | No | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

