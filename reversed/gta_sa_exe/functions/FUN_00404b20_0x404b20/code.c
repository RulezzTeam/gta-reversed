/*
 * Decompiled function
 * Entry address: 0x404b20
 * Signature: undefined FUN_00404b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_006f3240 @ 0x6f3240 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void FUN_00404b20(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar3 = DAT_00b744a0;
  piVar2 = DAT_00b7449c;
  piVar1 = DAT_00b74498;
  if (*(char *)(param_1 + DAT_008e3fb0[1]) < '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 * 0x34 + *DAT_008e3fb0;
  }
  iVar7 = (int)*(short *)(iVar4 + 0x22);
  *(undefined1 *)(iVar4 + 0x2d) = 0;
  if (iVar7 <= *(short *)(iVar4 + 0x24)) {
    iVar5 = iVar7 * 0x38;
    do {
      if ((((*(byte *)(iVar7 + piVar1[1]) & 0x80) == 0) &&
          (puVar6 = (undefined4 *)(*piVar1 + iVar5), puVar6 != (undefined4 *)0x0)) &&
         (*(byte *)((int)puVar6 + 0x2e) == param_1)) {
        FUN_00563280(puVar6);
        (**(code **)*puVar6)(1);
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0x38;
    } while (iVar7 <= *(short *)(iVar4 + 0x24));
  }
  iVar7 = 0;
  if (0 < piVar2[2]) {
    iVar5 = 0;
    do {
      if (((-1 < *(char *)(iVar7 + piVar2[1])) &&
          (puVar6 = (undefined4 *)(*piVar2 + iVar5), puVar6 != (undefined4 *)0x0)) &&
         (*(byte *)((int)puVar6 + 0x2e) == param_1)) {
        if (puVar6[0x5c] != 0) {
          FUN_00563220(puVar6[0x5c]);
        }
        FUN_00563280(puVar6);
        (**(code **)*puVar6)(1);
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0x19c;
    } while (iVar7 < piVar2[2]);
  }
  iVar7 = (int)*(short *)(iVar4 + 0x26);
  if (iVar7 <= *(short *)(iVar4 + 0x28)) {
    iVar5 = iVar7 * 0x38;
    do {
      if (((-1 < *(char *)(iVar7 + piVar3[1])) &&
          (puVar6 = (undefined4 *)(*piVar3 + iVar5), puVar6 != (undefined4 *)0x0)) &&
         (*(byte *)((int)puVar6 + 0x2e) == param_1)) {
        FUN_00563280(puVar6);
        (**(code **)*puVar6)(1);
      }
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0x38;
    } while (iVar7 <= *(short *)(iVar4 + 0x28));
  }
  FUN_006f3240();
  return;
}

