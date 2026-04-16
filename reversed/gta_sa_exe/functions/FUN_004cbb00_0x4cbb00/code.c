/*
 * Decompiled function
 * Entry address: 0x4cbb00
 * Signature: undefined FUN_004cbb00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fde50 @ 0x7fde50 | (global)
 * CALLEE: FUN_007fdcd0 @ 0x7fdcd0 | (global)
 * CALLEE: FUN_004cb560 @ 0x4cb560 | (global)
 * CALLEE: thunk_FUN_0040a288 @ 0x4cb730 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00730b70 @ 0x730b70 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

undefined4 FUN_004cbb00(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar1 = (int *)(DAT_00b4e9e0 + (int)param_2);
  uVar3 = 0;
  do {
    piVar2 = (int *)FUN_007fde50(uVar3);
    if (piVar2 == param_2) {
      FUN_007fdcd0(0,uVar3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 8);
  if ((int *)*param_2 == param_2) {
    switch((char)param_2[8]) {
    case '\0':
      if (-1 < *(char *)((int)param_2 + 0x21)) {
        if (piVar1[1] == 0) {
          if ((0x45 < piVar1[6]) && (piVar1[6] < 0x51)) {
            FUN_004cb560();
          }
        }
        else {
          FUN_004cb560();
          thunk_FUN_0040a288();
          (**(code **)(DAT_00c97b24 + 0x148))(DAT_00b4e9f8,piVar1[1]);
          piVar1[1] = 0;
        }
        piVar1 = (int *)*piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          return 1;
        }
      }
      break;
    case '\x01':
      if (-1 < *(char *)((int)param_2 + 0x21)) {
        FUN_004cb560();
        piVar1 = (int *)*piVar1;
        if ((piVar1 != DAT_00c97c2c) && (piVar1 != (int *)0x0)) {
          (**(code **)(*piVar1 + 8))(piVar1);
          return 1;
        }
      }
      break;
    case '\x02':
      goto switchD_004cbb44_caseD_2;
    default:
      return 0;
    case '\x04':
      if (-1 < *(char *)((int)param_2 + 0x21)) {
        if (piVar1[1] == 0) {
          if ((0x45 < piVar1[6]) && (piVar1[6] < 0x51)) {
            FUN_004cb560();
          }
        }
        else {
          FUN_004cb560();
          thunk_FUN_0040a288();
          (**(code **)(DAT_00c97b24 + 0x148))(DAT_00b4e9f8,piVar1[1]);
          piVar1[1] = 0;
        }
        if (*piVar1 != 0) {
          FUN_00730b70(*piVar1);
          return 1;
        }
      }
      break;
    case '\x05':
      if (-1 < *(char *)((int)param_2 + 0x21)) {
        FUN_004cb560();
        piVar1 = (int *)*piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          return 1;
        }
      }
    }
  }
  else {
    if ((char)param_2[8] != '\x02') {
      return 1;
    }
switchD_004cbb44_caseD_2:
    FUN_004cb560();
  }
  return 1;
}

