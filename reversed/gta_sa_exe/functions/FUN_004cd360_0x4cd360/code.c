/*
 * Decompiled function
 * Entry address: 0x4cd360
 * Signature: undefined FUN_004cd360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004cd360(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iStack_28;
  undefined1 auStack_20 [28];
  uint uStack_4;
  
  iVar4 = *param_2;
  if (iVar4 == 0) {
    *param_1 = 0x54;
    return 1;
  }
  param_2 = (int *)0x64;
  if ((*(byte *)(iVar4 + 0x23) & 0x40) == 0) {
    if ((*(byte *)(iVar4 + 0x23) & 0x20) != 0) {
      param_2 = (int *)0x464;
    }
  }
  else {
    param_2 = (int *)0xe4;
  }
  puVar1 = (undefined4 *)(DAT_00b4e9e0 + iVar4);
  if ((*(byte *)(DAT_00b4e9e0 + 9 + iVar4) & 0xf) == 0) {
    if ((*(byte *)((int)puVar1 + 10) & 0xf) == 0) {
      iVar4 = (**(code **)(*(int *)*puVar1 + 0x34))();
      if (iVar4 == 0) goto LAB_004cd4ba;
    }
    else {
      iVar4 = 1;
    }
    do {
      iVar4 = iVar4 + -1;
      (**(code **)(*(int *)*puVar1 + 0x44))((int *)*puVar1,iVar4);
      (**(code **)(*(int *)*puVar1 + 0x4c))((int *)*puVar1,iVar4,&stack0xffffffcc,0,0x8010);
      (**(code **)(*(int *)*puVar1 + 0x50))((int *)*puVar1,iVar4);
      uVar3 = uStack_4;
      if ((*(byte *)((int)puVar1 + 10) & 0xf0) != 0) {
        uVar3 = uStack_4 >> 2;
      }
      param_2 = (int *)((int)param_2 + 4 + uVar3 * iStack_28);
    } while (iVar4 != 0);
  }
  else {
    piVar2 = (int *)*puVar1;
    iVar4 = 0;
    if ((*(byte *)((int)puVar1 + 10) & 0xf) == 0) {
      iVar5 = (**(code **)(*piVar2 + 0x34))(piVar2);
      goto joined_r0x004cd3e0;
    }
    iVar5 = 1;
    do {
      iVar5 = iVar5 + -1;
      (**(code **)(*piVar2 + 0x44))(piVar2,iVar5,auStack_20);
      (**(code **)(*piVar2 + 0x4c))(piVar2,0,iVar5,&stack0xffffffcc,0,0x8010);
      (**(code **)(*piVar2 + 0x50))(piVar2,0,iVar5);
      uVar3 = uStack_4;
      if ((*(byte *)((int)puVar1 + 10) & 0xf0) != 0) {
        uVar3 = uStack_4 >> 2;
      }
      iVar4 = iVar4 + 4 + uVar3 * iStack_28;
joined_r0x004cd3e0:
    } while (iVar5 != 0);
    param_2 = (int *)((int)param_2 + iVar4 * 6);
  }
LAB_004cd4ba:
  *param_1 = (int)param_2;
  return 1;
}

