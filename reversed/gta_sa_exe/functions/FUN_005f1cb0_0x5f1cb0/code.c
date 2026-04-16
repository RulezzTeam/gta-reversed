/*
 * Decompiled function
 * Entry address: 0x5f1cb0
 * Signature: undefined FUN_005f1cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_00569e20 @ 0x569e20 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

uint FUN_005f1cb0(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined1 auStack_2c [44];
  
  uVar4 = *(uint *)(param_1 + 0x46c);
  if ((uVar4 & 0x100) == 0) {
    iVar3 = FUN_00681720();
    if (iVar3 == 0) {
LAB_005f1d20:
      bVar1 = false;
      iVar3 = FUN_00681720();
      if (iVar3 != 0) {
        piVar5 = (int *)FUN_00681720();
        iVar3 = (**(code **)(*piVar5 + 0x10))();
        if (iVar3 == 0xd3) {
          bVar1 = true;
        }
      }
      iVar3 = *(int *)(param_1 + 0x14);
      puVar6 = (undefined4 *)(iVar3 + 0x30);
      if (iVar3 == 0) {
        puVar6 = (undefined4 *)(param_1 + 4);
      }
      uStack_38 = *puVar6;
      uStack_34 = puVar6[1];
      fStack_30 = (float)puVar6[2];
      if (iVar3 == 0) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = iVar3 + 0x30;
      }
      cVar2 = FUN_005674e0(&uStack_38,*(float *)(iVar3 + 8) - 1.5,auStack_2c,auStack_3c,1,1,0,1,0,0,
                           0);
      if ((cVar2 == '\0') && (!bVar1)) {
        fStack_30 = fStack_30 - 1.0;
        iVar3 = FUN_00569e20(uStack_38,uStack_34,fStack_30,0x3e19999a,param_1,1,0,0,0,0,0);
        if (iVar3 != 0) {
          cVar2 = '\x01';
        }
      }
      return (uint)(cVar2 == '\0');
    }
    uVar4 = FUN_00601070();
    if (uVar4 == 0) {
      uVar4 = FUN_00601110();
      if (uVar4 == 0) {
        piVar5 = (int *)FUN_006819d0();
        uVar4 = (**(code **)(*piVar5 + 0x10))();
        if (uVar4 != 0xfe) goto LAB_005f1d20;
      }
    }
  }
  return uVar4 & 0xffffff00;
}

