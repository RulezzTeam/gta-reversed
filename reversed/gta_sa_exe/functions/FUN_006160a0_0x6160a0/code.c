/*
 * Decompiled function
 * Entry address: 0x6160a0
 * Signature: undefined FUN_006160a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00600ff0 @ 0x600ff0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00615dc0 @ 0x615dc0 | (global)
 * CALLEE: FUN_00616000 @ 0x616000 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006160a0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar1 = (undefined4 *)FUN_0056e250(DAT_00b7cd74);
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uStack_4 = puVar1[2];
  iVar6 = 0;
  FUN_0056e210(0);
  piVar2 = (int *)FUN_00600ff0(0);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if ((iVar3 == 0x133) && ((*(byte *)(piVar2[2] + 0x36) & 7) == 4)) {
      iVar6 = piVar2[2];
    }
  }
  piVar2 = DAT_00b7449c;
  iVar3 = DAT_00b7449c[2];
  if (iVar3 != 0) {
    iVar5 = iVar3 * 0x19c;
    do {
      iVar4 = iVar3 + -1;
      iVar3 = iVar3 + -1;
      iVar5 = iVar5 + -0x19c;
      if (((-1 < *(char *)(iVar4 + piVar2[1])) && (iVar4 = *piVar2 + iVar5, iVar4 != 0)) &&
         (iVar4 != iVar6)) {
        FUN_00615dc0(iVar4,&uStack_c);
      }
    } while (iVar3 != 0);
  }
  piVar2 = DAT_00b744a0;
  iVar6 = DAT_00b744a0[2];
  if (iVar6 != 0) {
    iVar3 = iVar6 * 0x38;
    do {
      iVar5 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 + -0x38;
      if ((-1 < *(char *)(iVar5 + piVar2[1])) && (iVar5 = *piVar2 + iVar3, iVar5 != 0)) {
        FUN_00616000(iVar5,&uStack_c);
      }
    } while (iVar6 != 0);
  }
  return;
}

