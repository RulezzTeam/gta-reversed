# Function: `ProcessDebugCarCheats`

> **Qualified Name:** `CCheat::ProcessDebugCarCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4408` |
| **Signature** | `void ProcessDebugCarCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x4c4408` .. `0x4c451b` |

## Function Metadata

**Comment:**

cheat.cpp:3541
DWARF DIE: 51cbc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c4408
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ProcessDebugCarCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: VehicleCheat @ 0x4c3a60 | CCheat
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3541
   DWARF DIE: 51cbc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ProcessDebugCarCheats(void)

{
  long lVar1;
  CWidget *this;
  bool bVar2;
  int iVar3;
  HIDInputType HVar4;
  ulong uVar5;
  CPlayerPed *this_00;
  long lVar6;
  ulong uVar7;
  char acStack_14c [268];
  
  this = CTouchInterface::m_pWidgets[0x98];
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidget * pCarCheats@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: lexical_block_0_1
                       Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +20]
                       Unresolved local var: int nSelectedEntry@[???] */
  if ((CTouchInterface::m_pWidgets[0x98] != (CWidget *)0x0) &&
     (((bVar2 = CTouchInterface::IsReleased(WIDGET_CAR_CHEATS,(CVector2D *)0x0,1), bVar2 ||
       (bVar2 = CHID::IsReleased(HID_MAPPING_ACCEPT), bVar2)) &&
      (iVar3 = CWidgetList::GetSelectedEntry((CWidgetList *)this,acStack_14c), iVar3 != -1)))) {
    uVar7 = 400;
    do {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
      if ((CModelInfo::ms_modelInfoPtrs[uVar7] != (CBaseModelInfo *)0x0) &&
         (iVar3 = strcasecmp(CModelInfo::ms_modelInfoPtrs[uVar7][1].m_modelName + 0xe,acStack_14c),
         iVar3 == 0)) {
        uVar5 = uVar7 & 0xffffffff;
        break;
      }
      uVar5 = uVar7 + 1;
      bVar2 = (long)uVar7 < 0x275;
      uVar7 = uVar5;
    } while (bVar2);
                    /* Begin: inline float GetScroll(void) */
    CPad::m_fLastCarCheatScroll = CWidgetListText::m_fLastScroll;
    VehicleCheat((int32)uVar5);
    CTouchInterface::DeleteWidget(WIDGET_CAR_CHEATS);
                    /* Begin: inline void EndPause(void) */
    CTimer::EndUserPause();
    HVar4 = CHID::GetInputType();
    if (HVar4 == HID_INPUT_TYPE_JOYPAD) {
      this_00 = FindPlayerPed(-1);
      CPlayerPed::ClearWeaponTarget(this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4408` | **COPY** | `(unique, 0x100000c6, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c4420` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x4c4424` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x4c4424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4c4424` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 5 | `0x4c443c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4c443c` | **CBRANCH** | `` | `(ram, 0x4c44f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c444c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x98, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x4c444c` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c444c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c444c` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4450` | **CBRANCH** | `` | `(ram, 0x4c4460, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c4458` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x38, 4)` | Direct function call |
| 13 | `0x4c4458` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c4458` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c4458` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c445c` | **CBRANCH** | `` | `(ram, 0x4c44f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4c4460` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4c4460` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4c4460` | **MULTIEQUAL** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (ram, 0xa809ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c4460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c4468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x4c4468` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c4468` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c4468` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c4468` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 26 | `0x4c446c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4c4470` | **CBRANCH** | `` | `(ram, 0x4c44f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c447c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x190, 8)` | Direct copy/assignment of a value |
| 29 | `0x4c447c` | **COPY** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 30 | `0x4c4480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x4c4480` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000ce, 8), (unique, 0x100000d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4c4480` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4c4480` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4c4480` | **MULTIEQUAL** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (ram, 0xa809ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4c4480` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4c4480` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4c4484` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4c4484` | **CBRANCH** | `` | `(ram, 0x4c4498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4c4488` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4c4488` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4c4488` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b6, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4c448c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c4490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x4c4490` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4c4490` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c4490` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c4494` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x4c4494` | **CBRANCH** | `` | `(ram, 0x4c44ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4c4498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 50 | `0x4c4498` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c4498` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c4498` | **MULTIEQUAL** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (ram, 0xa809ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4c44a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000ee, 8), (const, 0x275, 8)` | Signed integer less-than (<) |
| 54 | `0x4c44a4` | **CBRANCH** | `` | `(ram, 0x4c4480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4c44a4` | **COPY** | `(unique, 0x100000d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 56 | `0x4c44a4` | **CAST** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 57 | `0x4c44ac` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 58 | `0x4c44b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4c44b0` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c44b0` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4c44c4` | **COPY** | `(ram, 0xa809ac, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 62 | `0x4c44c8` | **CALL** | `` | `(ram, 0x4c3a60, 8), (register, 0x4000, 4)` | Direct function call |
| 63 | `0x4c44c8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4c44c8` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c44c8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c44c8` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c44d0` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x98, 4)` | Direct function call |
| 68 | `0x4c44d0` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c44d0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c44d0` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c44d4` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 72 | `0x4c44d4` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c44d4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c44d4` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c44d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 76 | `0x4c44d8` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4c44d8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c44d8` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4c44dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 80 | `0x4c44e0` | **CBRANCH** | `` | `(ram, 0x4c44f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4c44e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 82 | `0x4c44e8` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c44e8` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c44e8` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c44ec` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x4c44ec` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c44ec` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c44ec` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c44f0` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 90 | `0x4c44f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4c44f0` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4c44f0` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4c44f0` | **MULTIEQUAL** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4c44f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 95 | `0x4c44f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 96 | `0x4c44fc` | **CBRANCH** | `` | `(ram, 0x4c4518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4c4514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x4c4514` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 99 | `0x4c4514` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 100 | `0x4c4514` | **COPY** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4)` | Direct copy/assignment of a value |
| 101 | `0x4c4518` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 102 | `0x4c4518` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 103 | `0x4c4518` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c4518` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 105 | `0x4c4518` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c4518` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 107 | `0x4c4518` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4c4518` | **COPY** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 29 | 251 | 222 |
| iVar3 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 114 | 115 | 1 |
| HVar4 | (register, 0x4000, 4) | ? | — | 157 | 163 | 6 |
| this | (unique, 0x100000c6, 8) | ? | — | 772 | 776 | 4 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 135 | 136 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 51 | 56 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 61 | 66 | 5 |
| lVar6 | (register, 0x4040, 8) | ? | — | 30 | 183 | 153 |
| uVar7 | (unique, 0x100000ce, 8) | ? | — | 555 | 773 | 218 |
| uVar7 | (unique, 0x100000d6, 8) | ? | — | 555 | 774 | 219 |
| uVar7 | (register, 0x4098, 8) | ? | — | 120 | 777 | 657 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 120 | 774 | 654 |
| uVar5 | (register, 0x4000, 8) | ? | — | 460 | 484 | 24 |
| uVar5 | (register, 0x4000, 8) | ? | — | 223 | 484 | 261 |
| this_00 | (register, 0x4000, 8) | ? | — | 172 | 174 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4098, 8) | 0x4c4480 | PTRADD@0x4c4480, INT_AND@0x4c44ac, INT_ADD@0x4c4498, CAST@0x4c44a4 |
| uVar5 | (register, 0x4000, 8) | 0x4c44b0 | SUBPIECE@0x4c44c8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c4408 | — |
| block_1 | BlockNode | B1 | 0x4c4440 | — |
| block_2 | BlockNode | B2 | 0x4c4454 | — |
| block_3 | BlockNode | B3 | 0x4c4460 | — |
| block_4 | BlockNode | B4 | 0x4c4474 | — |
| block_5 | BlockNode | B5 | 0x4c4480 | — |
| block_6 | BlockNode | B6 | 0x4c4488 | — |
| block_7 | BlockNode | B7 | 0x4c44ac | — |
| block_8 | BlockNode | B8 | 0x4c4498 | — |
| block_9 | BlockNode | B9 | 0x4c44b0 | — |
| block_10 | BlockNode | B10 | 0x4c44e4 | — |
| block_11 | BlockNode | B11 | 0x4c44f0 | — |
| block_12 | BlockNode | B12 | 0x4c4500 | — |
| block_13 | BlockNode | B13 | 0x4c4518 | — |
| stmt_0 | StmtNode | assignment | 0x4c4408 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c6, 8) (ram, 0x9d24d0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c4420 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c4424 | 2 |
| expr_5 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c4424 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c4424 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c443c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24d0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4c443c | 6 |
| expr_13 | ExprNode | None (ram, 0x4c44f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4c444c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x98, 4), (const, 0x0, 8), ... | — | — |
| stmt_16 | StmtNode | assignment | 0x4c444c | 8 |
| expr_17 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c444c | 9 |
| expr_19 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c444c | 10 |
| expr_21 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c4450 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c4460, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4c4458 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c4458 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c4458 | 14 |
| expr_29 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c4458 | 15 |
| expr_31 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4c445c | 16 |
| expr_33 | ExprNode | None (ram, 0x4c44f0, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c4460 | 17 |
| expr_35 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c4460 | 18 |
| expr_37 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c4460 | 19 |
| expr_39 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c4460 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4c4468 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x100000e6, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x4c4468 | 22 |
| expr_45 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c4468 | 23 |
| expr_47 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c4468 | 24 |
| expr_49 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c4468 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c446c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4c4470 | 27 |
| expr_55 | ExprNode | None (ram, 0x4c44f0, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c447c | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x190, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c447c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4c4480 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4480 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ce, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c4480 | 32 |
| expr_65 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4480 | 33 |
| expr_67 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c4480 | 34 |
| expr_69 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c4480 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4480 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4484 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4c4484 | 38 |
| expr_77 | ExprNode | None (ram, 0x4c4498, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c4488 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c4488 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c4488 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b6, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c448c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_86 | StmtNode | call | 0x4c4490 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4490 | 44 |
| expr_89 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c4490 | 45 |
| expr_91 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4490 | 46 |
| expr_93 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x72, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4494 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4c4494 | 48 |
| expr_97 | ExprNode | None (ram, 0x4c44ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c4498 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c4498 | 50 |
| expr_101 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c4498 | 51 |
| expr_103 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c4498 | 52 |
| expr_105 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c44a4 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000ee, 8), (const, 0x275, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4c44a4 | 54 |
| expr_109 | ExprNode | None (ram, 0x4c4480, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c44a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c44a4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c44ac | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0xffffffff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c44b0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c44b0 | 59 |
| expr_119 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c44b0 | 60 |
| expr_121 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c44c4 | 61 |
| expr_123 | ExprNode | (ram, 0xa809ac, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4c44c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x4c3a60, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c44c8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c44c8 | 64 |
| expr_129 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c44c8 | 65 |
| expr_131 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c44c8 | 66 |
| expr_133 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4c44d0 | 67 |
| expr_135 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x98, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c44d0 | 68 |
| expr_137 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x99, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c44d0 | 69 |
| expr_139 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c44d0 | 70 |
| expr_141 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | call | 0x4c44d4 | 71 |
| expr_143 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c44d4 | 72 |
| expr_145 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c44d4 | 73 |
| expr_147 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c44d4 | 74 |
| expr_149 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4c44d8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c44d8 | 76 |
| expr_153 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c44d8 | 77 |
| expr_155 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c44d8 | 78 |
| expr_157 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x9d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c44dc | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4c44e0 | 80 |
| expr_161 | ExprNode | None (ram, 0x4c44f0, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x4c44e8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c44e8 | 82 |
| expr_165 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0xac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c44e8 | 83 |
| expr_167 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c44e8 | 84 |
| expr_169 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0xac, 4) | — | — |
| stmt_170 | StmtNode | call | 0x4c44ec | 85 |
| expr_171 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c44ec | 86 |
| expr_173 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c44ec | 87 |
| expr_175 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c44ec | 88 |
| expr_177 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c44f0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4c44f0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c44f0 | 91 |
| expr_183 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)... | — | — |
| stmt_184 | StmtNode | assignment | 0x4c44f0 | 92 |
| expr_185 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)... | — | — |
| stmt_186 | StmtNode | assignment | 0x4c44f0 | 93 |
| expr_187 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa809ac, 4)... | — | — |
| stmt_188 | StmtNode | assignment | 0x4c44f0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c44f8 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x4c44fc | 96 |
| expr_193 | ExprNode | None (ram, 0x4c4518, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | return | 0x4c4514 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c4514 | 98 |
| expr_197 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c4514 | 99 |
| expr_199 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c4514 | 100 |
| expr_201 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4) | — | — |
| stmt_202 | StmtNode | call | 0x4c4518 | 101 |
| expr_203 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_204 | StmtNode | return | 0x4c4518 | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c4518 | 103 |
| expr_207 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0xdc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c4518 | 104 |
| expr_209 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c4518 | 105 |
| expr_211 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xdc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c4518 | 106 |
| expr_213 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c4518 | 107 |
| expr_215 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0xdc, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c4518 | 108 |
| expr_217 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4408 | (unique, 0x100000c6, 8) = copy((ram, 0x9d24d0, 8)) | (unique, 0x100000c6, 8) | (ram, 0x9d24d0, 8) | inferred |
| 1 | 0x4c4420 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x4c4424 | (unique, 0x100000de, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000de, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 3 | 0x4c4424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4c4424 | (unique, 0xc200, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8) | inferred |
| 5 | 0x4c443c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24d0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4c443c | if ((unique, 0x31600, 1)) goto (ram, 0x4c44f0, 1) |  | (ram, 0x4c44f0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4c444c | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x98, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x98, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 8 | 0x4c444c | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x33, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x33, 4) | inferred |
| 9 | 0x4c444c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x33, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x33, 4) | inferred |
| 10 | 0x4c444c | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x33, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x33, 4) | inferred |
| 11 | 0x4c4450 | if ((register, 0x4000, 1)) goto (ram, 0x4c4460, 1) |  | (ram, 0x4c4460, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x4c4458 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x38, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x38, 4) | inferred |
| 13 | 0x4c4458 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x3d, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x4c4458 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x3d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x4c4458 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x3d, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x4c445c | if ((register, 0x4000, 1)) goto (ram, 0x4c44f0, 1) |  | (ram, 0x4c44f0, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x4c4460 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 18 | 0x4c4460 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 19 | 0x4c4460 | (ram, 0xa809ac, 4) = phi((ram, 0xa809ac, 4), (ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | inferred |
| 20 | 0x4c4460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 21 | 0x4c4468 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x100000e6, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x4c4468 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x4c, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x4c, 4) | inferred |
| 23 | 0x4c4468 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x4c, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x4c, 4) | inferred |
| 24 | 0x4c4468 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x4c, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x4c, 4) | inferred |
| 25 | 0x4c4468 | (unique, 0x100000e6, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000c6, 8) | inferred |
| 26 | 0x4c446c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c4470 | if ((register, 0x108, 1)) goto (ram, 0x4c44f0, 1) |  | (ram, 0x4c44f0, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4c447c | (register, 0x4098, 8) = copy((const, 0x190, 8)) | (register, 0x4098, 8) | (const, 0x190, 8) | inferred |
| 29 | 0x4c447c | (unique, 0x100000ce, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x4c4480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x4c4480 | (register, 0x4098, 8) = phi((unique, 0x100000ce, 8), (unique, 0x100000d6, 8)) | (register, 0x4098, 8) | (unique, 0x100000ce, 8), (unique, 0x100000d6, 8) | inferred |
| 32 | 0x4c4480 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 33 | 0x4c4480 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 34 | 0x4c4480 | (ram, 0xa809ac, 4) = phi((ram, 0xa809ac, 4), (ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | inferred |
| 35 | 0x4c4480 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 36 | 0x4c4480 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4c4484 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4c4484 | if ((unique, 0x31600, 1)) goto (ram, 0x4c4498, 1) |  | (ram, 0x4c4498, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4c4488 | (unique, 0x100000ae, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 40 | 0x4c4488 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0xc, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0xc, 8) | inferred |
| 41 | 0x4c4488 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b6, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b6, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4c448c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 43 | 0x4c4490 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x4c4490 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x72, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x72, 4) | inferred |
| 45 | 0x4c4490 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x72, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x72, 4) | inferred |
| 46 | 0x4c4490 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x72, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x72, 4) | inferred |
| 47 | 0x4c4494 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4c4494 | if ((unique, 0x31500, 1)) goto (ram, 0x4c44ac, 1) |  | (ram, 0x4c44ac, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x4c4498 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 50 | 0x4c4498 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 51 | 0x4c4498 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 52 | 0x4c4498 | (ram, 0xa809ac, 4) = phi((ram, 0xa809ac, 4), (ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | inferred |
| 53 | 0x4c44a4 | (unique, 0x2400, 1) = int_sless((unique, 0x100000ee, 8), (const, 0x275, 8)) | (unique, 0x2400, 1) | (unique, 0x100000ee, 8), (const, 0x275, 8) | inferred |
| 54 | 0x4c44a4 | if ((unique, 0x2400, 1)) goto (ram, 0x4c4480, 1) |  | (ram, 0x4c4480, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x4c44a4 | (unique, 0x100000d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d6, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4c44a4 | (unique, 0x100000ee, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8) | inferred |
| 57 | 0x4c44ac | (register, 0x4000, 8) = int_and((register, 0x4098, 8), (const, 0xffffffff, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0xffffffff, 8) | inferred |
| 58 | 0x4c44b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4c44b0 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 60 | 0x4c44b0 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 61 | 0x4c44c4 | (ram, 0xa809ac, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809ac, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 62 | 0x4c44c8 | (ram, 0x4c3a60, 8)((register, 0x4000, 4)) |  | (ram, 0x4c3a60, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x4c44c8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4c44c8 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x96, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x96, 4) | inferred |
| 65 | 0x4c44c8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x96, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x96, 4) | inferred |
| 66 | 0x4c44c8 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x96, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x96, 4) | inferred |
| 67 | 0x4c44d0 | (ram, 0x328fd0, 8)((const, 0x98, 4)) |  | (ram, 0x328fd0, 8), (const, 0x98, 4) | inferred |
| 68 | 0x4c44d0 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x99, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x99, 4) | inferred |
| 69 | 0x4c44d0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x99, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x99, 4) | inferred |
| 70 | 0x4c44d0 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x99, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x99, 4) | inferred |
| 71 | 0x4c44d4 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 72 | 0x4c44d4 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x9b, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x9b, 4) | inferred |
| 73 | 0x4c44d4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x9b, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x4c44d4 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x9b, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x9b, 4) | inferred |
| 75 | 0x4c44d8 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 76 | 0x4c44d8 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x9d, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x9d, 4) | inferred |
| 77 | 0x4c44d8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x9d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x4c44d8 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x9d, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x9d, 4) | inferred |
| 79 | 0x4c44dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 80 | 0x4c44e0 | if ((register, 0x108, 1)) goto (ram, 0x4c44f0, 1) |  | (ram, 0x4c44f0, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4c44e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 82 | 0x4c44e8 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xac, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xac, 4) | inferred |
| 83 | 0x4c44e8 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xac, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xac, 4) | inferred |
| 84 | 0x4c44e8 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0xac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0xac, 4) | inferred |
| 85 | 0x4c44ec | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x4c44ec | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xae, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xae, 4) | inferred |
| 87 | 0x4c44ec | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xae, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xae, 4) | inferred |
| 88 | 0x4c44ec | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0xae, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0xae, 4) | inferred |
| 89 | 0x4c44f0 | (unique, 0x100000f6, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100000f6, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 90 | 0x4c44f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4c44f0 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8), (ram, 0... | inferred |
| 92 | 0x4c44f0 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4), (ram, 0... | inferred |
| 93 | 0x4c44f0 | (ram, 0xa809ac, 4) = phi((ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0xa809ac, 4), (ram, 0... | inferred |
| 94 | 0x4c44f0 | (unique, 0xc200, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8) | inferred |
| 95 | 0x4c44f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 96 | 0x4c44fc | if ((register, 0x108, 1)) goto (ram, 0x4c4518, 1) |  | (ram, 0x4c4518, 1), (register, 0x108, 1) | inferred |
| 97 | 0x4c4514 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x4c4514 | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 99 | 0x4c4514 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 100 | 0x4c4514 | (ram, 0xa809ac, 4) = copy((ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4) | inferred |
| 101 | 0x4c4518 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 102 | 0x4c4518 | return  |  | (const, 0x1, 4) | inferred |
| 103 | 0x4c4518 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xdc, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xdc, 4) | inferred |
| 104 | 0x4c4518 | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 105 | 0x4c4518 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xdc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xdc, 4) | inferred |
| 106 | 0x4c4518 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 107 | 0x4c4518 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0xdc, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0xdc, 4) | inferred |
| 108 | 0x4c4518 | (ram, 0xa809ac, 4) = copy((ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4408\n0x4c443c"]
    BB1["Block 1\n0x4c4440\n0x4c4450"]
    BB2["Block 2\n0x4c4454\n0x4c445c"]
    BB3["Block 3\n0x4c4460\n0x4c4470"]
    BB4["Block 4\n0x4c4474\n0x4c447c"]
    BB5["Block 5\n0x4c4480\n0x4c4484"]
    BB6["Block 6\n0x4c4488\n0x4c4494"]
    BB7["Block 7\n0x4c44ac\n0x4c44ac"]
    BB8["Block 8\n0x4c4498\n0x4c44a4"]
    BB9["Block 9\n0x4c44b0\n0x4c44e0"]
    BB10["Block 10\n0x4c44e4\n0x4c44ec"]
    BB11["Block 11\n0x4c44f0\n0x4c44fc"]
    BB12["Block 12\n0x4c4500\n0x4c4514"]
    BB13["Block 13\n0x4c4518\n0x4c4518"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4408 | 0x4c443c | 0 | 2 |
| 1 | 0x4c4440 | 0x4c4450 | 1 | 2 |
| 2 | 0x4c4454 | 0x4c445c | 1 | 2 |
| 3 | 0x4c4460 | 0x4c4470 | 2 | 2 |
| 4 | 0x4c4474 | 0x4c447c | 1 | 1 |
| 5 | 0x4c4480 | 0x4c4484 | 2 | 2 |
| 6 | 0x4c4488 | 0x4c4494 | 1 | 2 |
| 7 | 0x4c44ac | 0x4c44ac | 1 | 1 |
| 8 | 0x4c4498 | 0x4c44a4 | 2 | 2 |
| 9 | 0x4c44b0 | 0x4c44e0 | 2 | 2 |
| 10 | 0x4c44e4 | 0x4c44ec | 1 | 1 |
| 11 | 0x4c44f0 | 0x4c44fc | 5 | 2 |
| 12 | 0x4c4500 | 0x4c4514 | 1 | 0 |
| 13 | 0x4c4518 | 0x4c4518 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4408\n0x4c443f"]
    BB1["Block 1\n0x4c4440\n0x4c4453"]
    BB2["Block 2\n0x4c4454\n0x4c445f"]
    BB3["Block 3\n0x4c4460\n0x4c4473"]
    BB4["Block 4\n0x4c4474\n0x4c447f"]
    BB5["Block 5\n0x4c4480\n0x4c4487"]
    BB6["Block 6\n0x4c4488\n0x4c4497"]
    BB7["Block 7\n0x4c4498\n0x4c44a7"]
    BB8["Block 8\n0x4c44a8\n0x4c44ab"]
    BB9["Block 9\n0x4c44ac\n0x4c44af"]
    BB10["Block 10\n0x4c44b0\n0x4c44e3"]
    BB11["Block 11\n0x4c44e4\n0x4c44ef"]
    BB12["Block 12\n0x4c44f0\n0x4c44ff"]
    BB13["Block 13\n0x4c4500\n0x4c4517"]
    BB14["Block 14\n0x4c4518\n0x4c451b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c4408 | 0x4c443f | 14 |
| 1 | 0x4c4440 | 0x4c4453 | 5 |
| 2 | 0x4c4454 | 0x4c445f | 3 |
| 3 | 0x4c4460 | 0x4c4473 | 5 |
| 4 | 0x4c4474 | 0x4c447f | 3 |
| 5 | 0x4c4480 | 0x4c4487 | 2 |
| 6 | 0x4c4488 | 0x4c4497 | 4 |
| 7 | 0x4c4498 | 0x4c44a7 | 4 |
| 8 | 0x4c44a8 | 0x4c44ab | 1 |
| 9 | 0x4c44ac | 0x4c44af | 1 |
| 10 | 0x4c44b0 | 0x4c44e3 | 13 |
| 11 | 0x4c44e4 | 0x4c44ef | 3 |
| 12 | 0x4c44f0 | 0x4c44ff | 4 |
| 13 | 0x4c4500 | 0x4c4517 | 6 |
| 14 | 0x4c4518 | 0x4c451b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x4c3a60, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDebugCarCheats["ProcessDebugCarCheats"]
    None_callee[""]
    ProcessDebugCarCheats -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    ProcessDebugCarCheats -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    ProcessDebugCarCheats -->|"call"| IsReleased_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    ProcessDebugCarCheats -->|"call"| GetSelectedEntry_callee
    strcasecmp_callee["strcasecmp"]
    ProcessDebugCarCheats -->|"call"| strcasecmp_callee
    VehicleCheat_callee["VehicleCheat"]
    ProcessDebugCarCheats -->|"call"| VehicleCheat_callee
    DeleteWidget_callee["DeleteWidget"]
    ProcessDebugCarCheats -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    ProcessDebugCarCheats -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    ProcessDebugCarCheats -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessDebugCarCheats -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    ProcessDebugCarCheats -->|"call"| ClearWeaponTarget_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessDebugCarCheats -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c4420` | No | No |  |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x4c444c` | No | Yes | IsReleased |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4c4458` | No | Yes | IsReleased |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c4468` | No | Yes | GetSelectedEntry |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4c4490` | No | Yes | strcasecmp |
| `VehicleCheat` | `CCheat` | `0x4c3a60` | `0x4c44c8` | No | No |  |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c44d0` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c44d4` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c44d8` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c44e8` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c44ec` | No | Yes | ClearWeaponTarget |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c4518` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871980` | — | — | INDIRECTION | No | Yes |
| `0x8b4410` | — | — | DATA | No | Yes |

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

