/*
 * Decompiled function
 * Entry address: 0x607e30
 * Signature: undefined FUN_00607e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00603720 @ 0x603720 | (global)
 * CALLEE: FUN_00606580 @ 0x606580 | (global)
 * CALLEE: FUN_00606890 @ 0x606890 | (global)
 * CALLEE: FUN_00607d80 @ 0x607d80 | (global)
 * CALLEE: FUN_006060a0 @ 0x6060a0 | (global)
 * CALLEE: FUN_00603e70 @ 0x603e70 | (global)
 * CALLEE: FUN_006008a0 @ 0x6008a0 | (global)
 * CALLEE: FUN_005f1cb0 @ 0x5f1cb0 | (global)
 * CALLEE: FUN_004b0cb0 @ 0x4b0cb0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0d00 @ 0x4b0d00 | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004abfc0 @ 0x4abfc0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_004ac010 @ 0x4ac010 | (global)
 * CALLEE: FUN_00603bf0 @ 0x603bf0 | (global)
 * CALLEE: FUN_006817d0 @ 0x6817d0 | (global)
 * CALLEE: FUN_004b2190 @ 0x4b2190 | (global)
 * CALLEE: FUN_004b2210 @ 0x4b2210 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004aeac0 @ 0x4aeac0 | (global)
 * CALLEE: FUN_004aeb90 @ 0x4aeb90 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004ab5e0 @ 0x4ab5e0 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * TYPE: undefined * *[3] | undefined * *[3
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_00607e30(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *in_ECX;
  undefined4 uVar7;
  undefined **appuStack_70 [3];
  undefined2 uStack_62;
  undefined1 auStack_50 [68];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083eb00;
  pvStack_c = ExceptionList;
  if (DAT_00b7cb84 <= *in_ECX) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x47c);
  ExceptionList = &pvStack_c;
  FUN_00603720(param_1,iVar3 + 0xe0,0x10);
  FUN_00606580(param_1,*(undefined4 *)(iVar3 + 0x170));
  FUN_00606890(param_1);
  FUN_00607d80(param_1,iVar3 + 0x130,0x10);
  FUN_006060a0(param_1);
  FUN_00603e70(param_1);
  FUN_006008a0(param_1);
  if (((*(byte *)(param_1 + 0x46c) & 1) == 0) &&
     (((*(uint *)(param_1 + 0x46c) & 0x200) != 0 || (cVar1 = FUN_005f1cb0(param_1), cVar1 != '\0')))
     ) {
    FUN_004b0cb0();
    uStack_4 = 0;
    FUN_004ab420(appuStack_70,0);
    uStack_4 = 0xffffffff;
    FUN_004b0d00();
  }
  else if ((*(uint *)(param_1 + 0x46c) & 0x200) != 0) {
    iVar5 = FUN_004b8ca0();
    if (iVar5 != 0) {
      piVar2 = (int *)FUN_004b8ca0();
      iVar5 = (**(code **)(*piVar2 + 4))();
      if (iVar5 == 0x21) goto LAB_00607f5a;
    }
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffdff;
  }
LAB_00607f5a:
  if (*(int *)(param_1 + 0x730) != 0) {
    FUN_004abfc0();
    appuStack_70[0] = &PTR_FUN_0086ccc0;
    uStack_4 = 1;
    cVar1 = FUN_005df8f0();
    if (((cVar1 == '\0') && (piVar2 = (int *)FUN_006819d0(), piVar2 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*piVar2 + 0x18))(param_1,1,appuStack_70), cVar1 == '\0')) {
      FUN_0073a530(param_1,*(undefined4 *)(*(int *)(param_1 + 0x730) + 0x14),0x25,5,3,0);
    }
    else {
      FUN_004ab420(appuStack_70,0);
    }
    uStack_4 = 0xffffffff;
    appuStack_70[0] = &PTR_FUN_0086ccc0;
    FUN_004ac010();
  }
  FUN_00603bf0(param_1,iVar3 + 0x130,0x10);
  iVar3 = FUN_006817d0(4,1000);
  if (((((iVar3 != 0) || (iVar3 = FUN_006817d0(3,1000), iVar3 != 0)) ||
       ((iVar3 = FUN_006817d0(1,1000), iVar3 != 0 || (iVar3 = FUN_006817d0(2,1000), iVar3 != 0))))
      && ((iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0 && (*(int *)(iVar3 + 0x584) != 0)))) &&
     ((*(int *)(param_1 + 0x584) != 0 &&
      (*(char *)(*(int *)(iVar3 + 0x584) + 0x2f) != *(char *)(*(int *)(param_1 + 0x584) + 0x2f)))))
  {
    FUN_004b2190(iVar3);
    uStack_4 = 2;
    FUN_004ab420(appuStack_70,0);
    uStack_4 = 0xffffffff;
    FUN_004b2210();
  }
  if ((*(int *)(param_1 + 0x584) != 0) &&
     ((uVar4 = (uint)*(short *)(*(int *)(param_1 + 0x584) + 0x22), DAT_008cd674 == uVar4 ||
      (DAT_008cd678 == uVar4)))) {
    FUN_004abfc0();
    appuStack_70[0] = &PTR_FUN_0086cd00;
    uStack_4 = 3;
    FUN_004ab420(appuStack_70,0);
    uStack_4 = 0xffffffff;
    FUN_004ac010();
  }
  if (((((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) &&
      (*(int *)(*(int *)(param_1 + 0x58c) + 0x590) == 5)) && (cVar1 = FUN_005df8f0(), cVar1 == '\0')
     ) {
    iVar3 = *(int *)(param_1 + 0x58c);
    iVar5 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar5 + 0x584) == iVar3) {
      uVar7 = 10;
      uVar6 = FUN_0056e210(0xffffffff,iVar3,10);
      FUN_004aeac0(uVar6,iVar3,uVar7);
      uStack_4 = 4;
      uStack_62 = 0x2c2;
      FUN_004ab420(appuStack_70,0);
      uStack_4 = 0xffffffff;
      FUN_004aeb90();
    }
  }
  if (((*(float *)(param_1 + 0x540) < 0.0 != (*(float *)(param_1 + 0x540) == 0.0)) &&
      (cVar1 = FUN_005e0170(), cVar1 != '\0')) && (DAT_00c0b038 < DAT_00b7cb84)) {
    FUN_004ad830(0,0,0x37,3,0,0,0);
    uStack_4 = 5;
    cVar1 = FUN_004ab5e0(auStack_50);
    if (cVar1 == '\0') {
      FUN_0073a530(param_1,0,0x36,10,3,0);
      DAT_00c0b038 = DAT_00b7cb84 + 2000;
    }
    uStack_4 = 0xffffffff;
    FUN_004ad960();
  }
  ExceptionList = pvStack_c;
  return;
}

