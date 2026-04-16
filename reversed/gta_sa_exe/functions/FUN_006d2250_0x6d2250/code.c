/*
 * Decompiled function
 * Entry address: 0x6d2250
 * Signature: undefined FUN_006d2250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0043dcd0 @ 0x43dcd0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006d2250(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1[0x118] != 0) {
    cVar1 = thunk_FUN_0156cf30();
    if (cVar1 == '\0') {
      FUN_0043dcd0(param_1[0x118],0x37,0,0);
    }
    (**(code **)(*(int *)param_1[0x118] + 0x54))();
  }
  iVar2 = 0;
  if (*(char *)(param_1 + 0x122) != '\0') {
    piVar3 = param_1 + 0x119;
    do {
      if (*piVar3 != 0) {
        cVar1 = thunk_FUN_0156cf30();
        if (cVar1 == '\0') {
          FUN_0043dcd0(*piVar3,0x37,0,0);
        }
        (**(code **)(*(int *)*piVar3 + 0x54))();
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x122));
  }
  FUN_00563280(param_1);
  (**(code **)*param_1)(1);
  return;
}

