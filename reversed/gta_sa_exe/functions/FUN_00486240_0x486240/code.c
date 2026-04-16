/*
 * Decompiled function
 * Entry address: 0x486240
 * Signature: undefined FUN_00486240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1950 @ 0x6d1950 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_00565510 @ 0x565510 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00486240(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    cVar1 = *(char *)(param_1 + 0x121);
    if (((param_1[0x11b] & 0x100) != 0) && (param_1[0x163] != 0)) {
      if (*(undefined4 **)(param_1[0x163] + 0x460) == param_1) {
        FUN_006d1950(0);
        *(byte *)(param_1[0x163] + 0x36) = *(byte *)(param_1[0x163] + 0x36) & 7 | 0x20;
        if (*(int *)(param_1[0x163] + 0x4f8) == 5) {
          *(undefined4 *)(param_1[0x163] + 0x4f8) = 1;
        }
        if (param_1[0x166] == 6) {
          cVar2 = FUN_006d2370();
          if (cVar2 != '\0') {
            FUN_006d2330(0);
          }
        }
      }
      else {
        FUN_006d1610(param_1);
      }
    }
    FUN_00565510(param_1);
    (**(code **)*param_1)(1);
    if (cVar1 == '\x02') {
      DAT_00c0ec24 = DAT_00c0ec24 + -1;
    }
  }
  return;
}

