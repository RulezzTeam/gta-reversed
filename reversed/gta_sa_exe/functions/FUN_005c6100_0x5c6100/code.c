/*
 * Decompiled function
 * Entry address: 0x5c6100
 * Signature: undefined FUN_005c6100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c55d0 @ 0x5c55d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c5940 @ 0x5c5940 | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

void FUN_005c6100(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  if (0 < param_1[0xf]) {
    puVar4 = (undefined4 *)(param_1[0x11] + 0x10);
    do {
      iVar2 = FUN_005c55d0(*puVar4);
      iVar5 = iVar5 + iVar2;
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 0x15;
    } while (iVar6 < param_1[0xf]);
  }
  if (((*(char *)((int)param_1 + 0xb1) == '\0') && ((char)param_1[0x35] == '\0')) &&
     (param_1[0xe] == 8)) {
    iVar6 = param_1[0xf];
    bVar1 = true;
    if (0 < iVar6) {
      piVar3 = (int *)(param_1[0x11] + 0x18);
      do {
        if ((1 < piVar3[-1]) || (1 < *piVar3)) {
          bVar1 = false;
        }
        piVar3 = piVar3 + 0x15;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((iVar5 != 0) && (bVar1)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x4b;
      (**(code **)(*param_1 + 4))(param_1,0);
    }
  }
  if (*(char *)((int)param_1 + 0xb1) == '\0') {
    if ((char)param_1[0x35] == '\0') {
      FUN_005c5940();
      return;
    }
    FUN_005c5940();
    return;
  }
  FUN_005c5940();
  return;
}

