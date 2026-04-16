# Function: `WeaponSlotCheat`

> **Qualified Name:** `CCheat::WeaponSlotCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c30f8` |
| **Signature** | `void WeaponSlotCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x4c30f8` .. `0x4c33cb` |

## Function Metadata

**Comment:**

cheat.cpp:2502
DWARF DIE: 51a750
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c30f8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WeaponSlotCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetSelectedEntry @ 0x324b90 | CWidgetList
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: CreateListTextWidget @ 0x3255c0 | CTouchInterface
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: char *[256] | char *[256
 */

/* cheat.cpp:2502
   DWARF DIE: 51a750
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WeaponSlotCheat(void)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  char *local_940 [256];
  char acStack_13c [260];
  long local_38;
  
                    /* Unresolved local var: char[260] szEntry@[DW_OP_breg31(sp): +2052]
                       Unresolved local var: char *[256] pszEntries@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int nEntries@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  iVar2 = CWidgetList::GetSelectedEntry
                    ((CWidgetList *)CTouchInterface::m_pWidgets[0x9a],acStack_13c);
  nWeaponSlot = iVar2 + -100;
  CTouchInterface::DeleteWidget(WIDGET_CHEATS);
  lVar5 = 0;
  pcVar3 = "AK47";
  iVar2 = 2;
  pcVar4 = "M4";
  lVar6 = 1;
  switch(nWeaponSlot) {
  case 0:
    local_940[1] = "BASEBALL BAT";
    local_940[0] = "BRASS KNUCKLES";
    local_940[3] = "POOL CUE";
    local_940[2] = "NIGHTSTICK";
    pcVar3 = "CHAINSAW";
    iVar2 = 9;
    pcVar4 = "KATANA";
    lVar6 = 8;
    local_940[5] = "SHOVEL";
    local_940[4] = "GOLF CLUB";
    local_940[6] = "KNIFE";
    lVar5 = 7;
    break;
  case 1:
    local_940[0] = "9MM";
    pcVar3 = "DESERT EAGLE";
    pcVar4 = "SLIENCED 9MM";
    goto LAB_004c3260;
  case 2:
    local_940[0] = "TEC-9";
    pcVar3 = "SMG";
    pcVar4 = "MICRO SMG";
    goto LAB_004c3260;
  case 3:
    local_940[0] = "SHOTGUN";
    pcVar3 = "SPAS";
    pcVar4 = "SAWNOFF SHOTGUN";
LAB_004c3260:
    iVar2 = 3;
    lVar6 = 2;
    lVar5 = 1;
    break;
  case 4:
    break;
  case 5:
    lVar5 = 0;
    pcVar3 = "SNIPER RIFLE";
    iVar2 = 2;
    pcVar4 = "RIFLE";
    lVar6 = 1;
    break;
  case 6:
    local_940[0] = "MOLOTOV COCKTAIL";
    local_940[1] = "GRENADE";
    pcVar3 = "C4";
    pcVar4 = "TEAR GAS";
    goto LAB_004c32dc;
  case 7:
    local_940[0] = "FLAME THROWER";
    local_940[1] = "MINI GUN";
    pcVar3 = "HS ROCKET LAUNCHER";
    pcVar4 = "ROCKET LAUNCHER";
LAB_004c32dc:
    iVar2 = 4;
    lVar6 = 3;
    lVar5 = 2;
    break;
  case 8:
    local_940[0] = "SPRAY CAN";
    local_940[1] = "CAMERA";
    local_940[2] = "FIRE EXTINGUISHER";
    local_940[3] = "PARACHUTE";
    pcVar3 = "NIGHT-VISION GOGGLES";
    pcVar4 = "THERMAL GOGGLES";
    goto LAB_004c3360;
  case 9:
    local_940[0] = "CANE";
    local_940[1] = "FLOWERS";
    local_940[2] = "DILDO1";
    local_940[3] = "DILDO2";
    pcVar3 = "VIBRA2";
    pcVar4 = "VIBRA1";
LAB_004c3360:
    iVar2 = 6;
    lVar6 = 5;
    lVar5 = 4;
    break;
  default:
    iVar2 = 0;
    goto LAB_004c3388;
  }
  local_940[lVar5] = pcVar4;
  local_940[lVar6] = pcVar3;
LAB_004c3388:
  CTouchInterface::CreateListTextWidget(local_940,iVar2,WIDGET_WEAPON_SLOT_CHEATS,false,false,true);
                    /* Begin: inline void StartPause(void) */
  CTimer::StartUserPause();
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3108` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6c0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c310c` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x4c3110` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x4c3110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4c3110` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 5 | `0x4c3114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c3128` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324b90, 8), (unique, 0x10000137, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x4c3128` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c3128` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c3128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c3128` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c3128` | **CAST** | `(unique, 0x10000137, 8)` | `(ram, 0x9d24e0, 8)` | Type cast without changing bit representation |
| 18 | `0x4c312c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffff9c, 4)` | Integer addition |
| 19 | `0x4c313c` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x9a, 4)` | Direct function call |
| 20 | `0x4c313c` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(unique, 0x78c00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c313c` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c313c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c313c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c3160` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x4c3168` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83f728, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c316c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 33 | `0x4c3170` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffc2, 8)` | Direct copy/assignment of a value |
| 34 | `0x4c3174` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 35 | `0x4c3178` | **BRANCHIND** | `` | `(ram, 0x95f828, 4)` | Indirect (computed) branch; target from register/memory |
| 36 | `0x4c31a8` | **COPY** | `(stack, 0xfffffffffffff6c8, 8)` | `(const, 0x83ff3b, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c31a8` | **COPY** | `(stack, 0xfffffffffffff6c0, 8)` | `(const, 0x83ff2c, 8)` | Direct copy/assignment of a value |
| 38 | `0x4c31c4` | **COPY** | `(stack, 0xfffffffffffff6d8, 8)` | `(const, 0x83ff53, 8)` | Direct copy/assignment of a value |
| 39 | `0x4c31c4` | **COPY** | `(stack, 0xfffffffffffff6d0, 8)` | `(const, 0x83ff48, 8)` | Direct copy/assignment of a value |
| 40 | `0x4c31dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x83ff7a, 8)` | Direct copy/assignment of a value |
| 41 | `0x4c31e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c31e4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x83ff73, 8)` | Direct copy/assignment of a value |
| 43 | `0x4c31e8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c31ec` | **COPY** | `(stack, 0xfffffffffffff6e8, 8)` | `(const, 0x83ff66, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c31ec` | **COPY** | `(stack, 0xfffffffffffff6e0, 8)` | `(const, 0x83ff5c, 8)` | Direct copy/assignment of a value |
| 46 | `0x4c31f0` | **COPY** | `(stack, 0xfffffffffffff6f0, 8)` | `(const, 0x83ff6d, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c31f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 48 | `0x4c31f8` | **BRANCH** | `` | `(ram, 0x4c337c, 1)` | Unconditional jump to target address |
| 49 | `0x4c31fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x4c3200` | **BRANCH** | `` | `(ram, 0x4c3388, 1)` | Unconditional jump to target address |
| 51 | `0x4c3210` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x83ff8c, 8)` | Direct copy/assignment of a value |
| 52 | `0x4c3214` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x83ff90, 8)` | Direct copy/assignment of a value |
| 53 | `0x4c321c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x83ff83, 8)` | Direct copy/assignment of a value |
| 54 | `0x4c3220` | **BRANCH** | `` | `(ram, 0x4c3260, 1)` | Unconditional jump to target address |
| 55 | `0x4c3230` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ff9d, 8)` | Direct copy/assignment of a value |
| 56 | `0x4c3234` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffa9, 8)` | Direct copy/assignment of a value |
| 57 | `0x4c323c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffa3, 8)` | Direct copy/assignment of a value |
| 58 | `0x4c3240` | **BRANCH** | `` | `(ram, 0x4c3260, 1)` | Unconditional jump to target address |
| 59 | `0x4c3250` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffb5, 8)` | Direct copy/assignment of a value |
| 60 | `0x4c3254` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffbd, 8)` | Direct copy/assignment of a value |
| 61 | `0x4c325c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffad, 8)` | Direct copy/assignment of a value |
| 62 | `0x4c3260` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 63 | `0x4c3260` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4c3260` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c3260` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c3260` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 67 | `0x4c3268` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 68 | `0x4c326c` | **BRANCH** | `` | `(ram, 0x4c337c, 1)` | Unconditional jump to target address |
| 69 | `0x4c3278` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4c327c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffc5, 8)` | Direct copy/assignment of a value |
| 71 | `0x4c3280` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 72 | `0x4c3284` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffcc, 8)` | Direct copy/assignment of a value |
| 73 | `0x4c3288` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 74 | `0x4c328c` | **BRANCH** | `` | `(ram, 0x4c337c, 1)` | Unconditional jump to target address |
| 75 | `0x4c32a0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffd2, 8)` | Direct copy/assignment of a value |
| 76 | `0x4c32a4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffe3, 8)` | Direct copy/assignment of a value |
| 77 | `0x4c32a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83fff4, 8)` | Direct copy/assignment of a value |
| 78 | `0x4c32b0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ffeb, 8)` | Direct copy/assignment of a value |
| 79 | `0x4c32b4` | **BRANCH** | `` | `(ram, 0x4c32dc, 1)` | Unconditional jump to target address |
| 80 | `0x4c32c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83fff7, 8)` | Direct copy/assignment of a value |
| 81 | `0x4c32cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840005, 8)` | Direct copy/assignment of a value |
| 82 | `0x4c32d0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84000e, 8)` | Direct copy/assignment of a value |
| 83 | `0x4c32d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840011, 8)` | Direct copy/assignment of a value |
| 84 | `0x4c32dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c32dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4c32dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4c32dc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4c32dc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 89 | `0x4c32e4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 90 | `0x4c32ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 91 | `0x4c32f0` | **BRANCH** | `` | `(ram, 0x4c337c, 1)` | Unconditional jump to target address |
| 92 | `0x4c330c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840021, 8)` | Direct copy/assignment of a value |
| 93 | `0x4c3310` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84002b, 8)` | Direct copy/assignment of a value |
| 94 | `0x4c3314` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840032, 8)` | Direct copy/assignment of a value |
| 95 | `0x4c3318` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83f6aa, 8)` | Direct copy/assignment of a value |
| 96 | `0x4c331c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840054, 8)` | Direct copy/assignment of a value |
| 97 | `0x4c3324` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840044, 8)` | Direct copy/assignment of a value |
| 98 | `0x4c3328` | **BRANCH** | `` | `(ram, 0x4c3360, 1)` | Unconditional jump to target address |
| 99 | `0x4c3344` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840069, 8)` | Direct copy/assignment of a value |
| 100 | `0x4c3348` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8524de, 8)` | Direct copy/assignment of a value |
| 101 | `0x4c334c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84006e, 8)` | Direct copy/assignment of a value |
| 102 | `0x4c3350` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840075, 8)` | Direct copy/assignment of a value |
| 103 | `0x4c3354` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x840083, 8)` | Direct copy/assignment of a value |
| 104 | `0x4c335c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x84007c, 8)` | Direct copy/assignment of a value |
| 105 | `0x4c3360` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4c3360` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4c3360` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4c3360` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4c3360` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c3360` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4c3360` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 112 | `0x4c3368` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 113 | `0x4c3374` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 114 | `0x4c337c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4c337c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4c337c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4c337c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c337c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (register, 0x4050, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (register, 0x4060, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (register, 0x4068, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (register, 0x4070, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4c337c` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4c3380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 127 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c3380` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c3380` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6c0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4c3380` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f6, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4c3384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 137 | `0x4c3384` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c3384` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c3384` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c3384` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c3384` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c3384` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c3384` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff6c0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4c3384` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010e, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4c3388` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (stack, 0xfffffffffffff6c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (stack, 0xfffffffffffff6c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (stack, 0xfffffffffffff6d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4c3388` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4c339c` | **CALL** | `` | `(ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (const...` | Direct function call |
| 154 | `0x4c339c` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c339c` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c339c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c339c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c33a0` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 165 | `0x4c33a0` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c33a0` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c33a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c33a0` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c33a4` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 176 | `0x4c33a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x4c33a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 178 | `0x4c33ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 179 | `0x4c33b0` | **CBRANCH** | `` | `(ram, 0x4c33c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4c33c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x4c33c4` | **COPY** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4)` | Direct copy/assignment of a value |
| 182 | `0x4c33c4` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 183 | `0x4c33c8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 184 | `0x4c33c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 185 | `0x4c33c8` | **INDIRECT** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4c33c8` | **COPY** | `(ram, 0x95f828, 4)` | `(ram, 0x95f828, 4)` | Direct copy/assignment of a value |
| 187 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 8)` | `(stack, 0xfffffffffffff6c0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6c8, 8)` | `(stack, 0xfffffffffffff6c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6d0, 8)` | `(stack, 0xfffffffffffff6d0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6d8, 8)` | `(stack, 0xfffffffffffff6d8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6e0, 8)` | `(stack, 0xfffffffffffff6e0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6e8, 8)` | `(stack, 0xfffffffffffff6e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c33c8` | **INDIRECT** | `(stack, 0xfffffffffffff6f0, 8)` | `(stack, 0xfffffffffffff6f0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c33c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c33c8` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c33c8` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 24 | 609 | 585 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 102 | 797 | 695 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 213 | 796 | 583 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 297 | 796 | 499 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 397 | 797 | 400 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 331 | 799 | 468 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 378 | 799 | 421 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 426 | 800 | 374 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 458 | 800 | 342 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 243 | 797 | 554 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 796 | 797 | 1 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 797 | 799 | 2 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 797 | 800 | 3 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 588 | 797 | 209 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 489 | 800 | 311 |
| lVar5 | (register, 0x4050, 8) | ? | — | 806 | 1080 | 274 |
| lVar5 | (register, 0x4050, 8) | ? | — | 83 | 806 | 723 |
| lVar5 | (register, 0x4050, 8) | ? | — | 232 | 806 | 574 |
| lVar5 | (register, 0x4050, 8) | ? | — | 347 | 806 | 459 |
| lVar5 | (register, 0x4050, 8) | ? | — | 385 | 806 | 421 |
| lVar5 | (register, 0x4050, 8) | ? | — | 433 | 806 | 373 |
| lVar5 | (register, 0x4050, 8) | ? | — | 596 | 806 | 210 |
| iVar2 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar2 | (register, 0x4008, 4) | ? | — | 120 | 909 | 789 |
| iVar2 | (register, 0x4008, 4) | ? | — | 908 | 909 | 1 |
| iVar2 | (register, 0x4008, 4) | ? | — | 909 | 910 | 1 |
| iVar2 | (register, 0x4008, 4) | ? | — | 910 | 923 | 13 |
| iVar2 | (register, 0x4008, 4) | ? | — | 910 | 920 | 10 |
| iVar2 | (register, 0x4008, 4) | ? | — | 910 | 917 | 7 |
| iVar2 | (register, 0x4008, 4) | ? | — | 910 | 916 | 6 |
| iVar2 | (register, 0x4008, 4) | ? | — | 910 | 912 | 2 |
| iVar2 | (register, 0x4008, 4) | ? | — | 910 | 911 | 1 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 94 | 787 | 693 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 203 | 786 | 583 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 287 | 786 | 499 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 389 | 787 | 398 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 323 | 789 | 466 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 370 | 789 | 419 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 416 | 790 | 374 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 448 | 790 | 342 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 249 | 787 | 538 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 786 | 787 | 1 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 787 | 789 | 2 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 787 | 790 | 3 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 580 | 787 | 207 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 479 | 790 | 311 |
| lVar6 | (register, 0x4058, 8) | ? | — | 816 | 1081 | 265 |
| lVar6 | (register, 0x4058, 8) | ? | — | 106 | 816 | 710 |
| lVar6 | (register, 0x4058, 8) | ? | — | 225 | 816 | 591 |
| lVar6 | (register, 0x4058, 8) | ? | — | 344 | 816 | 472 |
| lVar6 | (register, 0x4058, 8) | ? | — | 401 | 816 | 415 |
| lVar6 | (register, 0x4058, 8) | ? | — | 430 | 816 | 386 |
| lVar6 | (register, 0x4058, 8) | ? | — | 589 | 816 | 227 |
| local_940 | (unique, 0x23700, 8) | ? | — | 175 | 808 | 633 |
| local_940 | (unique, 0x23700, 8) | ? | — | 259 | 808 | 549 |
| local_940 | (unique, 0x23700, 8) | ? | — | 309 | 809 | 500 |
| local_940 | (unique, 0x23700, 8) | ? | — | 356 | 809 | 453 |
| local_940 | (unique, 0x23700, 8) | ? | — | 409 | 810 | 401 |
| local_940 | (unique, 0x23700, 8) | ? | — | 441 | 810 | 369 |
| local_940 | (register, 0x4050, 8) | ? | — | 808 | 945 | 137 |
| local_940 | (register, 0x4050, 8) | ? | — | 809 | 945 | 136 |
| local_940 | (register, 0x4050, 8) | ? | — | 810 | 945 | 135 |
| local_940 | (register, 0x4050, 8) | ? | — | 472 | 810 | 338 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 937 | 937 | 0 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 937 | 938 | 1 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 938 | 945 | 7 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 617 | 945 | 328 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 942 | 945 | 3 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 942 | 944 | 2 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 939 | 944 | 5 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 939 | 940 | 1 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 940 | 941 | 1 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | ? | — | 941 | 941 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 25 | 1000 | 975 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1000 | 1001 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1001 | 1002 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1002 | 1003 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 131 | 1004 | 873 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1004 | 1004 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (register, 0x4048, 8) | 0x4c337c | STORE@0x4c3380 |
| pcVar4 | (register, 0x4048, 8) | 0x4c3360 | MULTIEQUAL@0x4c337c |
| pcVar4 | (register, 0x4048, 8) | 0x4c32dc | MULTIEQUAL@0x4c337c |
| pcVar4 | (register, 0x4048, 8) | 0x4c3260 | MULTIEQUAL@0x4c337c |
| lVar5 | (register, 0x4050, 8) | 0x4c337c | PTRADD@0x4c3380 |
| iVar2 | (register, 0x4008, 4) | 0x4c3388 | CALL@0x4c339c |
| iVar2 | (register, 0x4008, 4) | 0x4c337c | MULTIEQUAL@0x4c3388 |
| pcVar3 | (register, 0x4040, 8) | 0x4c337c | STORE@0x4c3384 |
| pcVar3 | (register, 0x4040, 8) | 0x4c3360 | MULTIEQUAL@0x4c337c |
| pcVar3 | (register, 0x4040, 8) | 0x4c32dc | MULTIEQUAL@0x4c337c |
| pcVar3 | (register, 0x4040, 8) | 0x4c3260 | MULTIEQUAL@0x4c337c |
| lVar6 | (register, 0x4058, 8) | 0x4c337c | PTRADD@0x4c3384 |
| local_940 | (register, 0x4050, 8) | 0x4c3360 | MULTIEQUAL@0x4c337c |
| local_940 | (register, 0x4050, 8) | 0x4c32dc | MULTIEQUAL@0x4c337c |
| local_940 | (register, 0x4050, 8) | 0x4c3260 | MULTIEQUAL@0x4c337c |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | 0x4c337c | INDIRECT@0x4c3380 |
| local_940 | (stack, 0xfffffffffffff6c0, 8) | 0x4c3388 | INDIRECT@0x4c339c |

### SSA Def-Use Graph

Nodes: 79 | Edges: 159

## Decompiler AST

Nodes: 413 | Edges: 412

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c30f8 | — |
| block_1 | BlockNode | B1 | 0x4c31fc | — |
| block_2 | BlockNode | B2 | 0x4c332c | — |
| block_3 | BlockNode | B3 | 0x4c32f4 | — |
| block_4 | BlockNode | B4 | 0x4c3360 | — |
| block_5 | BlockNode | B5 | 0x4c32b8 | — |
| block_6 | BlockNode | B6 | 0x4c3290 | — |
| block_7 | BlockNode | B7 | 0x4c32dc | — |
| block_8 | BlockNode | B8 | 0x4c3270 | — |
| block_9 | BlockNode | B9 | 0x4c3244 | — |
| block_10 | BlockNode | B10 | 0x4c3224 | — |
| block_11 | BlockNode | B11 | 0x4c3204 | — |
| block_12 | BlockNode | B12 | 0x4c3260 | — |
| block_13 | BlockNode | B13 | 0x4c317c | — |
| block_14 | BlockNode | B14 | 0x4c337c | — |
| block_15 | BlockNode | B15 | 0x4c3388 | — |
| block_16 | BlockNode | B16 | 0x4c33b4 | — |
| block_17 | BlockNode | B17 | 0x4c33c8 | — |
| stmt_0 | StmtNode | assignment | 0x4c3108 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff6c0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4c310c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c3110 | 2 |
| expr_5 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c3110 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c3110 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c3114 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4c3128 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x324b90, 8), (unique, 0x10000137, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4c3128 | 7 |
| expr_15 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c3128 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c3128 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3128 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c3128 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c3128 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3128 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c3128 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c3128 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c3128 | 16 |
| expr_33 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c3128 | 17 |
| expr_35 | ExprNode | (unique, 0x10000137, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c312c | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffff9c, 4) | — | — |
| stmt_38 | StmtNode | call | 0x4c313c | 19 |
| expr_39 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x9a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c313c | 20 |
| expr_41 | ExprNode | (ram, 0x95f828, 4) (unique, 0x78c00, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c313c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c313c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c313c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c313c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c313c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c313c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c313c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c313c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c313c | 29 |
| expr_59 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c3160 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c3168 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (const, 0x83f728, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c316c | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c3170 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffc2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c3174 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4c3178 | 35 |
| expr_71 | ExprNode | None (ram, 0x95f828, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c31a8 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (const, 0x83ff3b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c31a8 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (const, 0x83ff2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c31c4 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (const, 0x83ff53, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c31c4 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (const, 0x83ff48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c31dc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x83ff7a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c31e0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c31e4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x83ff73, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c31e8 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c31ec | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (const, 0x83ff66, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c31ec | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (const, 0x83ff5c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c31f0 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (const, 0x83ff6d, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c31f4 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4c31f8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4c337c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c31fc | 49 |
| expr_99 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4c3200 | 50 |
| expr_101 | ExprNode | None (ram, 0x4c3388, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c3210 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x83ff8c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c3214 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x83ff90, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c321c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x83ff83, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4c3220 | 54 |
| expr_109 | ExprNode | None (ram, 0x4c3260, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c3230 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (const, 0x83ff9d, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c3234 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffa9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c323c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffa3, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4c3240 | 58 |
| expr_117 | ExprNode | None (ram, 0x4c3260, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c3250 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffb5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c3254 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffbd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c325c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffad, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c3260 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c3260 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_128 | StmtNode | assignment | 0x4c3260 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x4c3260 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x4c3260 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c3268 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4c326c | 68 |
| expr_137 | ExprNode | None (ram, 0x4c337c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c3278 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c327c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffc5, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c3280 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c3284 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffcc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c3288 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4c328c | 74 |
| expr_149 | ExprNode | None (ram, 0x4c337c, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c32a0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffd2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c32a4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffe3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c32a8 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (const, 0x83fff4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c32b0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (const, 0x83ffeb, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4c32b4 | 79 |
| expr_159 | ExprNode | None (ram, 0x4c32dc, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c32c8 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (const, 0x83fff7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c32cc | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (const, 0x840005, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c32d0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (const, 0x84000e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c32d8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (const, 0x840011, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c32dc | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c32dc | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c32dc | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c32dc | 87 |
| expr_175 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c32dc | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c32e4 | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c32ec | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x4c32f0 | 91 |
| expr_183 | ExprNode | None (ram, 0x4c337c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c330c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (const, 0x840021, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c3310 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (const, 0x84002b, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c3314 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (const, 0x840032, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c3318 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (const, 0x83f6aa, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c331c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (const, 0x840054, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c3324 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (const, 0x840044, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4c3328 | 98 |
| expr_197 | ExprNode | None (ram, 0x4c3360, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c3344 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (const, 0x840069, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c3348 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (const, 0x8524de, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c334c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (const, 0x84006e, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c3350 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (const, 0x840075, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c3354 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (const, 0x840083, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c335c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (const, 0x84007c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c3360 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c3360 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c3360 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c3360 | 108 |
| expr_217 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c3360 | 109 |
| expr_219 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c3360 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c3360 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c3368 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (const, 0x5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c3374 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c337c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (register,... | — | — |
| stmt_230 | StmtNode | assignment | 0x4c337c | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8), (register,... | — | — |
| stmt_232 | StmtNode | assignment | 0x4c337c | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x4c337c | 117 |
| expr_235 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x4c337c | 118 |
| expr_237 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x4c337c | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (register, 0x4... | — | — |
| stmt_240 | StmtNode | assignment | 0x4c337c | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (register, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x4c337c | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (register, 0x4... | — | — |
| stmt_244 | StmtNode | assignment | 0x4c337c | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (register, 0x4... | — | — |
| stmt_246 | StmtNode | assignment | 0x4c337c | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4c337c | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4c337c | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | store | 0x4c3380 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c3380 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (const, 0xf3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c3380 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0xf3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c3380 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c3380 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0xf3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c3380 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0xf3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c3380 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0xf3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c3380 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0xf3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c3380 | 134 |
| expr_269 | ExprNode | (unique, 0x100000f6, 8) (register, 0x8, 8), (const, 0xfffffffffffff6c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c3380 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | store | 0x4c3384 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c3384 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0xf9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c3384 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0xf9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c3384 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0xf9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c3384 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0xf9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c3384 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0xf9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c3384 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0xf9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c3384 | 143 |
| expr_287 | ExprNode | (unique, 0x1000010e, 8) (register, 0x8, 8), (const, 0xfffffffffffff6c0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c3384 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010e, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x4c3388 | 145 |
| expr_291 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c3388 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4c3388 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x4c3388 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x4c3388 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x4c3388 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x4c3388 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x4c3388 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | call | 0x4c339c | 153 |
| expr_307 | ExprNode | None (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (const, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x4c339c | 154 |
| expr_309 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x78, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c339c | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (const, 0x78, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c339c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0x78, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c339c | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0x78, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c339c | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0x78, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c339c | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0x78, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c339c | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0x78, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c339c | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0x78, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c339c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c339c | 163 |
| expr_327 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x78, 4) | — | — |
| stmt_328 | StmtNode | call | 0x4c33a0 | 164 |
| expr_329 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c33a0 | 165 |
| expr_331 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0x7a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c33a0 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (const, 0x7a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c33a0 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0x7a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c33a0 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0x7a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c33a0 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0x7a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c33a0 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0x7a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c33a0 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0x7a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c33a0 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0x7a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c33a0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c33a0 | 174 |
| expr_349 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x7a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c33a4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4c33a4 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c33a4 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c33ac | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x4c33b0 | 179 |
| expr_359 | ExprNode | None (ram, 0x4c33c8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | return | 0x4c33c4 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c33c4 | 181 |
| expr_363 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c33c4 | 182 |
| expr_365 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_366 | StmtNode | call | 0x4c33c8 | 183 |
| expr_367 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_368 | StmtNode | return | 0x4c33c8 | 184 |
| expr_369 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c33c8 | 185 |
| expr_371 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4), (const, 0xa3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c33c8 | 186 |
| expr_373 | ExprNode | (ram, 0x95f828, 4) (ram, 0x95f828, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c33c8 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffff6c0, 8) (stack, 0xfffffffffffff6c0, 8), (const, 0xa3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c33c8 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffff6c8, 8) (stack, 0xfffffffffffff6c8, 8), (const, 0xa3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c33c8 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffff6d0, 8) (stack, 0xfffffffffffff6d0, 8), (const, 0xa3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c33c8 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffff6d8, 8) (stack, 0xfffffffffffff6d8, 8), (const, 0xa3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c33c8 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffff6e0, 8) (stack, 0xfffffffffffff6e0, 8), (const, 0xa3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c33c8 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffff6e8, 8) (stack, 0xfffffffffffff6e8, 8), (const, 0xa3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c33c8 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffff6f0, 8) (stack, 0xfffffffffffff6f0, 8), (const, 0xa3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c33c8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c33c8 | 195 |
| expr_391 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0xa3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c33c8 | 196 |
| expr_393 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3108 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff6c0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff6c0, 8) | inferred |
| 1 | 0x4c310c | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x4c3110 | (unique, 0x1000012f, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000012f, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 3 | 0x4c3110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4c3110 | (unique, 0xc200, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8) | inferred |
| 5 | 0x4c3114 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 6 | 0x4c3128 | (register, 0x4000, 4) = (ram, 0x324b90, 8)((unique, 0x10000137, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x324b90, 8), (unique, 0x10000137, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4c3128 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x2a, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x2a, 4) | inferred |
| 8 | 0x4c3128 | (stack, 0xfffffffffffff6c0, 8) = indirect((stack, 0xfffffffffffff6c0, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x4c3128 | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x4c3128 | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0x2a, 4) | inferred |
| 11 | 0x4c3128 | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x4c3128 | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x4c3128 | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x4c3128 | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0x2a, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x4c3128 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x2a, 4) | inferred |
| 16 | 0x4c3128 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x2a, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x2a, 4) | inferred |
| 17 | 0x4c3128 | (unique, 0x10000137, 8) = cast((ram, 0x9d24e0, 8)) | (unique, 0x10000137, 8) | (ram, 0x9d24e0, 8) | inferred |
| 18 | 0x4c312c | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffff9c, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffff9c, 4) | exact |
| 19 | 0x4c313c | (ram, 0x328fd0, 8)((const, 0x9a, 4)) |  | (ram, 0x328fd0, 8), (const, 0x9a, 4) | inferred |
| 20 | 0x4c313c | (ram, 0x95f828, 4) = indirect((unique, 0x78c00, 4), (const, 0x32, 4)) | (ram, 0x95f828, 4) | (unique, 0x78c00, 4), (const, 0x32, 4) | inferred |
| 21 | 0x4c313c | (stack, 0xfffffffffffff6c0, 8) = indirect((stack, 0xfffffffffffff6c0, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (const, 0x32, 4) | inferred |
| 22 | 0x4c313c | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0x32, 4) | inferred |
| 23 | 0x4c313c | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0x32, 4) | inferred |
| 24 | 0x4c313c | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0x32, 4) | inferred |
| 25 | 0x4c313c | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0x32, 4) | inferred |
| 26 | 0x4c313c | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0x32, 4) | inferred |
| 27 | 0x4c313c | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0x32, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0x32, 4) | inferred |
| 28 | 0x4c313c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x32, 4) | inferred |
| 29 | 0x4c313c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x32, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x32, 4) | inferred |
| 30 | 0x4c3160 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x4c3168 | (unique, 0x23700, 8) = copy((const, 0x83f728, 8)) | (unique, 0x23700, 8) | (const, 0x83f728, 8) | inferred |
| 32 | 0x4c316c | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 33 | 0x4c3170 | (unique, 0x23700, 8) = copy((const, 0x83ffc2, 8)) | (unique, 0x23700, 8) | (const, 0x83ffc2, 8) | inferred |
| 34 | 0x4c3174 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 35 | 0x4c3178 | goto *((ram, 0x95f828, 4)) |  | (ram, 0x95f828, 4) | inferred |
| 36 | 0x4c31a8 | (stack, 0xfffffffffffff6c8, 8) = copy((const, 0x83ff3b, 8)) | (stack, 0xfffffffffffff6c8, 8) | (const, 0x83ff3b, 8) | inferred |
| 37 | 0x4c31a8 | (stack, 0xfffffffffffff6c0, 8) = copy((const, 0x83ff2c, 8)) | (stack, 0xfffffffffffff6c0, 8) | (const, 0x83ff2c, 8) | inferred |
| 38 | 0x4c31c4 | (stack, 0xfffffffffffff6d8, 8) = copy((const, 0x83ff53, 8)) | (stack, 0xfffffffffffff6d8, 8) | (const, 0x83ff53, 8) | inferred |
| 39 | 0x4c31c4 | (stack, 0xfffffffffffff6d0, 8) = copy((const, 0x83ff48, 8)) | (stack, 0xfffffffffffff6d0, 8) | (const, 0x83ff48, 8) | inferred |
| 40 | 0x4c31dc | (register, 0x4040, 8) = copy((const, 0x83ff7a, 8)) | (register, 0x4040, 8) | (const, 0x83ff7a, 8) | inferred |
| 41 | 0x4c31e0 | (register, 0x4008, 4) = copy((const, 0x9, 4)) | (register, 0x4008, 4) | (const, 0x9, 4) | inferred |
| 42 | 0x4c31e4 | (register, 0x4048, 8) = copy((const, 0x83ff73, 8)) | (register, 0x4048, 8) | (const, 0x83ff73, 8) | inferred |
| 43 | 0x4c31e8 | (register, 0x4058, 8) = copy((const, 0x8, 8)) | (register, 0x4058, 8) | (const, 0x8, 8) | inferred |
| 44 | 0x4c31ec | (stack, 0xfffffffffffff6e8, 8) = copy((const, 0x83ff66, 8)) | (stack, 0xfffffffffffff6e8, 8) | (const, 0x83ff66, 8) | inferred |
| 45 | 0x4c31ec | (stack, 0xfffffffffffff6e0, 8) = copy((const, 0x83ff5c, 8)) | (stack, 0xfffffffffffff6e0, 8) | (const, 0x83ff5c, 8) | inferred |
| 46 | 0x4c31f0 | (stack, 0xfffffffffffff6f0, 8) = copy((const, 0x83ff6d, 8)) | (stack, 0xfffffffffffff6f0, 8) | (const, 0x83ff6d, 8) | inferred |
| 47 | 0x4c31f4 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 48 | 0x4c31f8 | branch((ram, 0x4c337c, 1)) |  | (ram, 0x4c337c, 1) | inferred |
| 49 | 0x4c31fc | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x4c3200 | branch((ram, 0x4c3388, 1)) |  | (ram, 0x4c3388, 1) | inferred |
| 51 | 0x4c3210 | (register, 0x4050, 8) = copy((const, 0x83ff8c, 8)) | (register, 0x4050, 8) | (const, 0x83ff8c, 8) | inferred |
| 52 | 0x4c3214 | (register, 0x4040, 8) = copy((const, 0x83ff90, 8)) | (register, 0x4040, 8) | (const, 0x83ff90, 8) | inferred |
| 53 | 0x4c321c | (register, 0x4048, 8) = copy((const, 0x83ff83, 8)) | (register, 0x4048, 8) | (const, 0x83ff83, 8) | inferred |
| 54 | 0x4c3220 | branch((ram, 0x4c3260, 1)) |  | (ram, 0x4c3260, 1) | inferred |
| 55 | 0x4c3230 | (unique, 0x23700, 8) = copy((const, 0x83ff9d, 8)) | (unique, 0x23700, 8) | (const, 0x83ff9d, 8) | inferred |
| 56 | 0x4c3234 | (unique, 0x23700, 8) = copy((const, 0x83ffa9, 8)) | (unique, 0x23700, 8) | (const, 0x83ffa9, 8) | inferred |
| 57 | 0x4c323c | (unique, 0x23700, 8) = copy((const, 0x83ffa3, 8)) | (unique, 0x23700, 8) | (const, 0x83ffa3, 8) | inferred |
| 58 | 0x4c3240 | branch((ram, 0x4c3260, 1)) |  | (ram, 0x4c3260, 1) | inferred |
| 59 | 0x4c3250 | (unique, 0x23700, 8) = copy((const, 0x83ffb5, 8)) | (unique, 0x23700, 8) | (const, 0x83ffb5, 8) | inferred |
| 60 | 0x4c3254 | (unique, 0x23700, 8) = copy((const, 0x83ffbd, 8)) | (unique, 0x23700, 8) | (const, 0x83ffbd, 8) | inferred |
| 61 | 0x4c325c | (unique, 0x23700, 8) = copy((const, 0x83ffad, 8)) | (unique, 0x23700, 8) | (const, 0x83ffad, 8) | inferred |
| 62 | 0x4c3260 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 63 | 0x4c3260 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x4c3260 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 65 | 0x4c3260 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 66 | 0x4c3260 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 67 | 0x4c3268 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 68 | 0x4c326c | branch((ram, 0x4c337c, 1)) |  | (ram, 0x4c337c, 1) | inferred |
| 69 | 0x4c3278 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x4c327c | (unique, 0x23700, 8) = copy((const, 0x83ffc5, 8)) | (unique, 0x23700, 8) | (const, 0x83ffc5, 8) | inferred |
| 71 | 0x4c3280 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 72 | 0x4c3284 | (unique, 0x23700, 8) = copy((const, 0x83ffcc, 8)) | (unique, 0x23700, 8) | (const, 0x83ffcc, 8) | inferred |
| 73 | 0x4c3288 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 74 | 0x4c328c | branch((ram, 0x4c337c, 1)) |  | (ram, 0x4c337c, 1) | inferred |
| 75 | 0x4c32a0 | (unique, 0x23700, 8) = copy((const, 0x83ffd2, 8)) | (unique, 0x23700, 8) | (const, 0x83ffd2, 8) | inferred |
| 76 | 0x4c32a4 | (unique, 0x23700, 8) = copy((const, 0x83ffe3, 8)) | (unique, 0x23700, 8) | (const, 0x83ffe3, 8) | inferred |
| 77 | 0x4c32a8 | (unique, 0x23700, 8) = copy((const, 0x83fff4, 8)) | (unique, 0x23700, 8) | (const, 0x83fff4, 8) | inferred |
| 78 | 0x4c32b0 | (unique, 0x23700, 8) = copy((const, 0x83ffeb, 8)) | (unique, 0x23700, 8) | (const, 0x83ffeb, 8) | inferred |
| 79 | 0x4c32b4 | branch((ram, 0x4c32dc, 1)) |  | (ram, 0x4c32dc, 1) | inferred |
| 80 | 0x4c32c8 | (unique, 0x23700, 8) = copy((const, 0x83fff7, 8)) | (unique, 0x23700, 8) | (const, 0x83fff7, 8) | inferred |
| 81 | 0x4c32cc | (unique, 0x23700, 8) = copy((const, 0x840005, 8)) | (unique, 0x23700, 8) | (const, 0x840005, 8) | inferred |
| 82 | 0x4c32d0 | (unique, 0x23700, 8) = copy((const, 0x84000e, 8)) | (unique, 0x23700, 8) | (const, 0x84000e, 8) | inferred |
| 83 | 0x4c32d8 | (unique, 0x23700, 8) = copy((const, 0x840011, 8)) | (unique, 0x23700, 8) | (const, 0x840011, 8) | inferred |
| 84 | 0x4c32dc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x4c32dc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x4c32dc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x4c32dc | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x4c32dc | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 89 | 0x4c32e4 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 90 | 0x4c32ec | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 91 | 0x4c32f0 | branch((ram, 0x4c337c, 1)) |  | (ram, 0x4c337c, 1) | inferred |
| 92 | 0x4c330c | (unique, 0x23700, 8) = copy((const, 0x840021, 8)) | (unique, 0x23700, 8) | (const, 0x840021, 8) | inferred |
| 93 | 0x4c3310 | (unique, 0x23700, 8) = copy((const, 0x84002b, 8)) | (unique, 0x23700, 8) | (const, 0x84002b, 8) | inferred |
| 94 | 0x4c3314 | (unique, 0x23700, 8) = copy((const, 0x840032, 8)) | (unique, 0x23700, 8) | (const, 0x840032, 8) | inferred |
| 95 | 0x4c3318 | (unique, 0x23700, 8) = copy((const, 0x83f6aa, 8)) | (unique, 0x23700, 8) | (const, 0x83f6aa, 8) | inferred |
| 96 | 0x4c331c | (unique, 0x23700, 8) = copy((const, 0x840054, 8)) | (unique, 0x23700, 8) | (const, 0x840054, 8) | inferred |
| 97 | 0x4c3324 | (unique, 0x23700, 8) = copy((const, 0x840044, 8)) | (unique, 0x23700, 8) | (const, 0x840044, 8) | inferred |
| 98 | 0x4c3328 | branch((ram, 0x4c3360, 1)) |  | (ram, 0x4c3360, 1) | inferred |
| 99 | 0x4c3344 | (unique, 0x23700, 8) = copy((const, 0x840069, 8)) | (unique, 0x23700, 8) | (const, 0x840069, 8) | inferred |
| 100 | 0x4c3348 | (unique, 0x23700, 8) = copy((const, 0x8524de, 8)) | (unique, 0x23700, 8) | (const, 0x8524de, 8) | inferred |
| 101 | 0x4c334c | (unique, 0x23700, 8) = copy((const, 0x84006e, 8)) | (unique, 0x23700, 8) | (const, 0x84006e, 8) | inferred |
| 102 | 0x4c3350 | (unique, 0x23700, 8) = copy((const, 0x840075, 8)) | (unique, 0x23700, 8) | (const, 0x840075, 8) | inferred |
| 103 | 0x4c3354 | (unique, 0x23700, 8) = copy((const, 0x840083, 8)) | (unique, 0x23700, 8) | (const, 0x840083, 8) | inferred |
| 104 | 0x4c335c | (unique, 0x23700, 8) = copy((const, 0x84007c, 8)) | (unique, 0x23700, 8) | (const, 0x84007c, 8) | inferred |
| 105 | 0x4c3360 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x4c3360 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x4c3360 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x4c3360 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x4c3360 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x4c3360 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x4c3360 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 112 | 0x4c3368 | (register, 0x4058, 8) = copy((const, 0x5, 8)) | (register, 0x4058, 8) | (const, 0x5, 8) | inferred |
| 113 | 0x4c3374 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 114 | 0x4c337c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8),... | inferred |
| 115 | 0x4c337c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8),... | inferred |
| 116 | 0x4c337c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 117 | 0x4c337c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 118 | 0x4c337c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 119 | 0x4c337c | (stack, 0xfffffffffffff6c0, 8) = phi((stack, 0xfffffffffffff6c0, 8), (register, 0x4050, 8), (register, 0x4050, 8), (stack, 0xfffffffffffff6c0, 8), (register, 0x4050, 8), (stack, 0xfffffffffffff6c0, 8)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (register, 0x4050, 8), (register, 0... | inferred |
| 120 | 0x4c337c | (stack, 0xfffffffffffff6c8, 8) = phi((stack, 0xfffffffffffff6c8, 8), (register, 0x4060, 8), (register, 0x4060, 8), (stack, 0xfffffffffffff6c8, 8), (stack, 0xfffffffffffff6c8, 8), (stack, 0xfffffffffffff6c8, 8)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (register, 0x4060, 8), (register, 0... | inferred |
| 121 | 0x4c337c | (stack, 0xfffffffffffff6d0, 8) = phi((stack, 0xfffffffffffff6d0, 8), (register, 0x4068, 8), (stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (register, 0x4068, 8), (stack, 0xff... | inferred |
| 122 | 0x4c337c | (stack, 0xfffffffffffff6d8, 8) = phi((stack, 0xfffffffffffff6d8, 8), (register, 0x4070, 8), (stack, 0xfffffffffffff6d8, 8), (stack, 0xfffffffffffff6d8, 8), (stack, 0xfffffffffffff6d8, 8), (stack, 0xfffffffffffff6d8, 8)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (register, 0x4070, 8), (stack, 0xff... | inferred |
| 123 | 0x4c337c | (stack, 0xfffffffffffff6e0, 8) = phi((stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8), (st... | inferred |
| 124 | 0x4c337c | (stack, 0xfffffffffffff6e8, 8) = phi((stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8), (st... | inferred |
| 125 | 0x4c337c | (stack, 0xfffffffffffff6f0, 8) = phi((stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8), (st... | inferred |
| 126 | 0x4c3380 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 127 | 0x4c3380 | (stack, 0xfffffffffffff6c0, 8) = indirect((stack, 0xfffffffffffff6c0, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (const, 0xf3, 4) | inferred |
| 128 | 0x4c3380 | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0xf3, 4) | inferred |
| 129 | 0x4c3380 | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0xf3, 4) | inferred |
| 130 | 0x4c3380 | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0xf3, 4) | inferred |
| 131 | 0x4c3380 | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0xf3, 4) | inferred |
| 132 | 0x4c3380 | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0xf3, 4) | inferred |
| 133 | 0x4c3380 | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0xf3, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0xf3, 4) | inferred |
| 134 | 0x4c3380 | (unique, 0x100000f6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff6c0, 8)) | (unique, 0x100000f6, 8) | (register, 0x8, 8), (const, 0xfffffffffffff6c0, 8) | inferred |
| 135 | 0x4c3380 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f6, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 136 | 0x4c3384 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 137 | 0x4c3384 | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0xf9, 4) | inferred |
| 138 | 0x4c3384 | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0xf9, 4) | inferred |
| 139 | 0x4c3384 | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0xf9, 4) | inferred |
| 140 | 0x4c3384 | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0xf9, 4) | inferred |
| 141 | 0x4c3384 | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0xf9, 4) | inferred |
| 142 | 0x4c3384 | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0xf9, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0xf9, 4) | inferred |
| 143 | 0x4c3384 | (unique, 0x1000010e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff6c0, 8)) | (unique, 0x1000010e, 8) | (register, 0x8, 8), (const, 0xfffffffffffff6c0, 8) | inferred |
| 144 | 0x4c3384 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010e, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010e, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 145 | 0x4c3388 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 146 | 0x4c3388 | (stack, 0xfffffffffffff6c0, 8) = phi((stack, 0xfffffffffffff6c0, 8), (stack, 0xfffffffffffff6c0, 8)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (stack, 0xfffffffffffff6c0, 8) | inferred |
| 147 | 0x4c3388 | (stack, 0xfffffffffffff6c8, 8) = phi((stack, 0xfffffffffffff6c8, 8), (stack, 0xfffffffffffff6c8, 8)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (stack, 0xfffffffffffff6c8, 8) | inferred |
| 148 | 0x4c3388 | (stack, 0xfffffffffffff6d0, 8) = phi((stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (stack, 0xfffffffffffff6d0, 8) | inferred |
| 149 | 0x4c3388 | (stack, 0xfffffffffffff6d8, 8) = phi((stack, 0xfffffffffffff6d8, 8), (stack, 0xfffffffffffff6d8, 8)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (stack, 0xfffffffffffff6d8, 8) | inferred |
| 150 | 0x4c3388 | (stack, 0xfffffffffffff6e0, 8) = phi((stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (stack, 0xfffffffffffff6e0, 8) | inferred |
| 151 | 0x4c3388 | (stack, 0xfffffffffffff6e8, 8) = phi((stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (stack, 0xfffffffffffff6e8, 8) | inferred |
| 152 | 0x4c3388 | (stack, 0xfffffffffffff6f0, 8) = phi((stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (stack, 0xfffffffffffff6f0, 8) | inferred |
| 153 | 0x4c339c | (ram, 0x3255c0, 8)((register, 0x8, 8), (register, 0x4008, 4), (const, 0x97, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (con... | inferred |
| 154 | 0x4c339c | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x78, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x78, 4) | inferred |
| 155 | 0x4c339c | (stack, 0xfffffffffffff6c0, 8) = indirect((stack, 0xfffffffffffff6c0, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (const, 0x78, 4) | inferred |
| 156 | 0x4c339c | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0x78, 4) | inferred |
| 157 | 0x4c339c | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0x78, 4) | inferred |
| 158 | 0x4c339c | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0x78, 4) | inferred |
| 159 | 0x4c339c | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0x78, 4) | inferred |
| 160 | 0x4c339c | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0x78, 4) | inferred |
| 161 | 0x4c339c | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0x78, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0x78, 4) | inferred |
| 162 | 0x4c339c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | inferred |
| 163 | 0x4c339c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x78, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x78, 4) | inferred |
| 164 | 0x4c33a0 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 165 | 0x4c33a0 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0x7a, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0x7a, 4) | inferred |
| 166 | 0x4c33a0 | (stack, 0xfffffffffffff6c0, 8) = indirect((stack, 0xfffffffffffff6c0, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (const, 0x7a, 4) | inferred |
| 167 | 0x4c33a0 | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0x7a, 4) | inferred |
| 168 | 0x4c33a0 | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0x7a, 4) | inferred |
| 169 | 0x4c33a0 | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0x7a, 4) | inferred |
| 170 | 0x4c33a0 | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0x7a, 4) | inferred |
| 171 | 0x4c33a0 | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0x7a, 4) | inferred |
| 172 | 0x4c33a0 | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0x7a, 4) | inferred |
| 173 | 0x4c33a0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7a, 4) | inferred |
| 174 | 0x4c33a0 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x7a, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x7a, 4) | inferred |
| 175 | 0x4c33a4 | (unique, 0x1000013f, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000013f, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 176 | 0x4c33a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x4c33a4 | (unique, 0xc200, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8) | inferred |
| 178 | 0x4c33ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 179 | 0x4c33b0 | if ((register, 0x108, 1)) goto (ram, 0x4c33c8, 1) |  | (ram, 0x4c33c8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x4c33c4 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x4c33c4 | (ram, 0x95f828, 4) = copy((ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4) | inferred |
| 182 | 0x4c33c4 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 183 | 0x4c33c8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 184 | 0x4c33c8 | return  |  | (const, 0x1, 4) | inferred |
| 185 | 0x4c33c8 | (ram, 0x95f828, 4) = indirect((ram, 0x95f828, 4), (const, 0xa3, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4), (const, 0xa3, 4) | inferred |
| 186 | 0x4c33c8 | (ram, 0x95f828, 4) = copy((ram, 0x95f828, 4)) | (ram, 0x95f828, 4) | (ram, 0x95f828, 4) | inferred |
| 187 | 0x4c33c8 | (stack, 0xfffffffffffff6c0, 8) = indirect((stack, 0xfffffffffffff6c0, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6c0, 8) | (stack, 0xfffffffffffff6c0, 8), (const, 0xa3, 4) | inferred |
| 188 | 0x4c33c8 | (stack, 0xfffffffffffff6c8, 8) = indirect((stack, 0xfffffffffffff6c8, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6c8, 8) | (stack, 0xfffffffffffff6c8, 8), (const, 0xa3, 4) | inferred |
| 189 | 0x4c33c8 | (stack, 0xfffffffffffff6d0, 8) = indirect((stack, 0xfffffffffffff6d0, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6d0, 8) | (stack, 0xfffffffffffff6d0, 8), (const, 0xa3, 4) | inferred |
| 190 | 0x4c33c8 | (stack, 0xfffffffffffff6d8, 8) = indirect((stack, 0xfffffffffffff6d8, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6d8, 8) | (stack, 0xfffffffffffff6d8, 8), (const, 0xa3, 4) | inferred |
| 191 | 0x4c33c8 | (stack, 0xfffffffffffff6e0, 8) = indirect((stack, 0xfffffffffffff6e0, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6e0, 8) | (stack, 0xfffffffffffff6e0, 8), (const, 0xa3, 4) | inferred |
| 192 | 0x4c33c8 | (stack, 0xfffffffffffff6e8, 8) = indirect((stack, 0xfffffffffffff6e8, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6e8, 8) | (stack, 0xfffffffffffff6e8, 8), (const, 0xa3, 4) | inferred |
| 193 | 0x4c33c8 | (stack, 0xfffffffffffff6f0, 8) = indirect((stack, 0xfffffffffffff6f0, 8), (const, 0xa3, 4)) | (stack, 0xfffffffffffff6f0, 8) | (stack, 0xfffffffffffff6f0, 8), (const, 0xa3, 4) | inferred |
| 194 | 0x4c33c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa3, 4) | inferred |
| 195 | 0x4c33c8 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0xa3, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0xa3, 4) | inferred |
| 196 | 0x4c33c8 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2368 | local_940 | undefined1[16] | local | 0 | 0 | 0 |
| -2352 | local_930 | undefined1[16] | local | 0 | 0 | 0 |
| -2336 | local_920 | undefined1[16] | local | 0 | 0 | 0 |
| -2320 | local_910 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4c30f8\n0x4c3178"]
    BB1["Block 1\n0x4c31fc\n0x4c3200"]
    BB2["Block 2\n0x4c332c\n0x4c335c"]
    BB3["Block 3\n0x4c32f4\n0x4c3328"]
    BB4["Block 4\n0x4c3360\n0x4c3378"]
    BB5["Block 5\n0x4c32b8\n0x4c32d8"]
    BB6["Block 6\n0x4c3290\n0x4c32b4"]
    BB7["Block 7\n0x4c32dc\n0x4c32f0"]
    BB8["Block 8\n0x4c3270\n0x4c328c"]
    BB9["Block 9\n0x4c3244\n0x4c325c"]
    BB10["Block 10\n0x4c3224\n0x4c3240"]
    BB11["Block 11\n0x4c3204\n0x4c3220"]
    BB12["Block 12\n0x4c3260\n0x4c326c"]
    BB13["Block 13\n0x4c317c\n0x4c31f8"]
    BB14["Block 14\n0x4c337c\n0x4c3384"]
    BB15["Block 15\n0x4c3388\n0x4c33b0"]
    BB16["Block 16\n0x4c33b4\n0x4c33c4"]
    BB17["Block 17\n0x4c33c8\n0x4c33c8"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c30f8 | 0x4c3178 | 0 | 11 |
| 1 | 0x4c31fc | 0x4c3200 | 1 | 1 |
| 2 | 0x4c332c | 0x4c335c | 1 | 1 |
| 3 | 0x4c32f4 | 0x4c3328 | 1 | 1 |
| 4 | 0x4c3360 | 0x4c3378 | 2 | 1 |
| 5 | 0x4c32b8 | 0x4c32d8 | 1 | 1 |
| 6 | 0x4c3290 | 0x4c32b4 | 1 | 1 |
| 7 | 0x4c32dc | 0x4c32f0 | 2 | 1 |
| 8 | 0x4c3270 | 0x4c328c | 1 | 1 |
| 9 | 0x4c3244 | 0x4c325c | 1 | 1 |
| 10 | 0x4c3224 | 0x4c3240 | 1 | 1 |
| 11 | 0x4c3204 | 0x4c3220 | 1 | 1 |
| 12 | 0x4c3260 | 0x4c326c | 3 | 1 |
| 13 | 0x4c317c | 0x4c31f8 | 1 | 1 |
| 14 | 0x4c337c | 0x4c3384 | 6 | 1 |
| 15 | 0x4c3388 | 0x4c33b0 | 2 | 2 |
| 16 | 0x4c33b4 | 0x4c33c4 | 1 | 0 |
| 17 | 0x4c33c8 | 0x4c33c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4c30f8\n0x4c314b"]
    BB1["Block 1\n0x4c314c\n0x4c3177"]
    BB2["Block 2\n0x4c3178\n0x4c317b"]
    BB3["Block 3\n0x4c317c\n0x4c31fb"]
    BB4["Block 4\n0x4c31fc\n0x4c3203"]
    BB5["Block 5\n0x4c3204\n0x4c3223"]
    BB6["Block 6\n0x4c3224\n0x4c3243"]
    BB7["Block 7\n0x4c3244\n0x4c325f"]
    BB8["Block 8\n0x4c3260\n0x4c326f"]
    BB9["Block 9\n0x4c3270\n0x4c328f"]
    BB10["Block 10\n0x4c3290\n0x4c32b7"]
    BB11["Block 11\n0x4c32b8\n0x4c32db"]
    BB12["Block 12\n0x4c32dc\n0x4c32f3"]
    BB13["Block 13\n0x4c32f4\n0x4c332b"]
    BB14["Block 14\n0x4c332c\n0x4c335f"]
    BB15["Block 15\n0x4c3360\n0x4c337b"]
    BB16["Block 16\n0x4c337c\n0x4c3387"]
    BB17["Block 17\n0x4c3388\n0x4c33b3"]
    BB18["Block 18\n0x4c33b4\n0x4c33c7"]
    BB19["Block 19\n0x4c33c8\n0x4c33cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"UNCONDITIONAL JUMP"| BB16
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c30f8 | 0x4c314b | 21 |
| 1 | 0x4c314c | 0x4c3177 | 11 |
| 2 | 0x4c3178 | 0x4c317b | 1 |
| 3 | 0x4c317c | 0x4c31fb | 32 |
| 4 | 0x4c31fc | 0x4c3203 | 2 |
| 5 | 0x4c3204 | 0x4c3223 | 8 |
| 6 | 0x4c3224 | 0x4c3243 | 8 |
| 7 | 0x4c3244 | 0x4c325f | 7 |
| 8 | 0x4c3260 | 0x4c326f | 4 |
| 9 | 0x4c3270 | 0x4c328f | 8 |
| 10 | 0x4c3290 | 0x4c32b7 | 10 |
| 11 | 0x4c32b8 | 0x4c32db | 9 |
| 12 | 0x4c32dc | 0x4c32f3 | 6 |
| 13 | 0x4c32f4 | 0x4c332b | 14 |
| 14 | 0x4c332c | 0x4c335f | 13 |
| 15 | 0x4c3360 | 0x4c337b | 7 |
| 16 | 0x4c337c | 0x4c3387 | 3 |
| 17 | 0x4c3388 | 0x4c33b3 | 11 |
| 18 | 0x4c33b4 | 0x4c33c7 | 5 |
| 19 | 0x4c33c8 | 0x4c33cb | 1 |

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
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 11 | 0..10 | 13, 11, 10, 9, 14, 8, 6, 5, 3, 2, 1 | out_edges=11 |
| indirect_branch | 0 | 0x4c3178 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324b90, 8) |
| call_arg | callee: (ram, 0x328fd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3255c0, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WeaponSlotCheat["WeaponSlotCheat"]
    None_callee[""]
    WeaponSlotCheat -->|"call"| None_callee
    GetSelectedEntry_callee["GetSelectedEntry"]
    WeaponSlotCheat -->|"call"| GetSelectedEntry_callee
    DeleteWidget_callee["DeleteWidget"]
    WeaponSlotCheat -->|"call"| DeleteWidget_callee
    CreateListTextWidget_callee["CreateListTextWidget"]
    WeaponSlotCheat -->|"call"| CreateListTextWidget_callee
    StartUserPause_callee["StartUserPause"]
    WeaponSlotCheat -->|"call"| StartUserPause_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    WeaponSlotCheat -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4c310c` | No | No |  |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` | `0x4c3128` | No | Yes | GetSelectedEntry |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c313c` | No | Yes | DeleteWidget |
| `CreateListTextWidget` | `CTouchInterface` | `0x3255c0` | `0x4c339c` | No | Yes | CreateListTextWidget |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4c33a0` | No | Yes | StartUserPause |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4c33c8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f298` | — | — | DATA | No | Yes |
| `0x95f2a0` | — | — | DATA | No | Yes |
| `0x95f2a8` | — | — | DATA | No | Yes |
| `0x95f2b0` | — | — | DATA | No | Yes |
| `0x95f2b8` | — | — | DATA | No | Yes |
| `0x95f2c0` | — | — | DATA | No | Yes |
| `0x95f2c8` | — | — | DATA | No | Yes |
| `0x95f2d0` | — | — | DATA | No | Yes |
| `0x95f2d8` | — | — | DATA | No | Yes |
| `0x95f2e0` | — | — | DATA | No | Yes |
| `0x8718e8` | — | — | INDIRECTION | No | Yes |
| `0x8b4178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCheat::WeaponSlotCheat | CCheat | WRITE | Yes | Yes |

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

