/*
 * Decompiled function
 * Entry address: 0x7f4690
 * Signature: undefined FUN_007f4690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_00803310 @ 0x803310 | (global)
 * CALLEE: FUN_008035c0 @ 0x8035c0 | (global)
 * CALLEE: FUN_008042c0 @ 0x8042c0 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_00803950 @ 0x803950 | (global)
 * CALLEE: FUN_0080c600 @ 0x80c600 | (global)
 * CALLEE: FUN_0080c470 @ 0x80c470 | (global)
 * CALLEE: FUN_0080aa80 @ 0x80aa80 | (global)
 * CALLEE: FUN_0080af60 @ 0x80af60 | (global)
 * CALLEE: FUN_0080bf20 @ 0x80bf20 | (global)
 * CALLEE: FUN_0080c520 @ 0x80c520 | (global)
 * TYPE: undefined1[255] | undefined1[255
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007f4690(int param_1,char *param_2,undefined4 param_3,int *param_4,int *param_5,
                undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_4610;
  undefined4 uStack_460c;
  undefined1 auStack_4608 [255];
  undefined1 uStack_4509;
  undefined1 auStack_4508 [255];
  undefined1 uStack_4409;
  undefined4 auStack_4408 [256];
  undefined1 auStack_4008 [16388];
  undefined4 uStack_4;
  
  uStack_4 = 0x7f469a;
  (**(code **)(DAT_00c97b24 + 0xfc))(auStack_4508,param_1,0x100);
  uVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
  if (0xff < uVar1) {
    uStack_4610 = 1;
    uStack_460c = FUN_008088d0(0x8000001e,param_1,0x100,0xff,(int)*(char *)(param_1 + 0xff));
    FUN_00808820(&uStack_4610);
    uStack_4409 = 0;
  }
  iVar2 = FUN_00803310(param_1);
  if (iVar2 != 0) {
    (**(code **)(DAT_00c97b24 + 0x100))(auStack_4508,iVar2);
  }
  auStack_4608[0] = 0;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    (**(code **)(DAT_00c97b24 + 0xfc))(auStack_4608,param_2,0x100);
    uVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_2);
    if (0xff < uVar1) {
      uStack_4610 = 1;
      uStack_460c = FUN_008088d0(0x8000001e,param_2,0x100,0xff,(int)param_2[0xff]);
      FUN_00808820(&uStack_4610);
      uStack_4509 = 0;
    }
    iVar2 = FUN_00803310(param_2);
    if (iVar2 != 0) {
      (**(code **)(DAT_00c97b24 + 0x100))(auStack_4608,iVar2);
    }
  }
  iVar2 = FUN_008035c0(auStack_4508,auStack_4608);
  if (iVar2 == 0) {
    return 0;
  }
  if (((*param_4 == 0) || (*param_5 == 0)) &&
     (iVar3 = FUN_008042c0(iVar2,param_3,param_4,param_5,param_6,param_7), iVar3 == 0)) {
    FUN_00802740(iVar2);
    uStack_4610 = 1;
    uStack_460c = FUN_008088d0(0x80000009);
    FUN_00808820(&uStack_4610);
    return 0;
  }
  if ((*(int *)(iVar2 + 4) == *param_4) && (*(int *)(iVar2 + 8) == *param_5)) {
    return iVar2;
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar4 = iVar2;
  if (iVar3 != 0x20) {
    iVar4 = FUN_008026e0(*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),0x20);
    if (iVar4 == 0) {
      FUN_00802740(iVar2);
      return 0;
    }
    iVar5 = FUN_008027a0(iVar4);
    if (iVar5 == 0) {
      FUN_00802740(iVar4);
      FUN_00802740(iVar2);
      return 0;
    }
    FUN_00803950(iVar4,iVar2);
    FUN_00802740(iVar2);
  }
  iVar2 = FUN_008026e0(*param_4,*param_5,0x20);
  if (iVar2 == 0) {
    FUN_00802740(iVar4);
    return 0;
  }
  iVar5 = FUN_008027a0(iVar2);
  if (iVar5 != 0) {
    FUN_0080c600(iVar2,iVar4);
    FUN_00802740(iVar4);
    if (iVar3 == 4) {
      iVar3 = FUN_0080c470(auStack_4008);
      if (iVar3 == 0) {
        return iVar2;
      }
      FUN_0080aa80(auStack_4008,iVar2,0x3f800000);
      FUN_0080af60(auStack_4408,0x10,auStack_4008);
      iVar3 = FUN_008026e0(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),4);
      if (iVar3 == 0) {
        return iVar2;
      }
      FUN_008027a0(iVar3);
      FUN_0080bf20(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x10),
                   *(undefined4 *)(iVar3 + 0xc),0,auStack_4008,iVar2);
      puVar6 = auStack_4408;
      puVar7 = *(undefined4 **)(iVar3 + 0x18);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_00802740(iVar2);
    }
    else {
      if (iVar3 != 8) {
        return iVar2;
      }
      iVar3 = FUN_0080c470(auStack_4008);
      if (iVar3 == 0) {
        return iVar2;
      }
      FUN_0080aa80(auStack_4008,iVar2,0x3f800000);
      FUN_0080af60(auStack_4408,0x100,auStack_4008);
      iVar3 = FUN_008026e0(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),8);
      if (iVar3 == 0) {
        return iVar2;
      }
      FUN_008027a0(iVar3);
      FUN_0080bf20(*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x10),
                   *(undefined4 *)(iVar3 + 0xc),0,auStack_4008,iVar2);
      puVar6 = auStack_4408;
      puVar7 = *(undefined4 **)(iVar3 + 0x18);
      for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_00802740(iVar2);
    }
    FUN_0080c520(auStack_4008);
    return iVar3;
  }
  FUN_00802740(iVar2);
  FUN_00802740(iVar4);
  return 0;
}

