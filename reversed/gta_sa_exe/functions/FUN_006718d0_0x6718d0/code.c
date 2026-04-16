/*
 * Decompiled function
 * Entry address: 0x6718d0
 * Signature: undefined FUN_006718d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00669690 @ 0x669690 | (global)
 * CALLEE: FUN_00669650 @ 0x669650 | (global)
 * CALLEE: FUN_00671750 @ 0x671750 | (global)
 * CALLEE: FUN_0066ebe0 @ 0x66ebe0 | (global)
 * TYPE: int | int
 * TYPE: ulonglong | ulonglong
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006718d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  ulonglong uVar6;
  
  if (((char)in_ECX[0x12] != '\0') && ((char)in_ECX[0x12] != '\0')) {
    if (*(char *)((int)in_ECX + 0x49) != '\0') {
      in_ECX[0x10] = DAT_00b7cb84;
      *(undefined1 *)((int)in_ECX + 0x49) = 0;
    }
    if (((uint)(in_ECX[0x11] + in_ECX[0x10]) <= DAT_00b7cb84) &&
       (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 == 0xcb)) {
      (**(code **)(*param_1 + 0x38))(in_ECX[3],in_ECX[4],in_ECX[5],0);
      uVar3 = FUN_00669690(0x516,param_1);
      return uVar3;
    }
  }
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 == 0x2c0) {
    if ((param_1[0x11b] & 0x100U) == 0) {
      uVar3 = (**(code **)(*in_ECX + 0x24))(param_1);
      return uVar3;
    }
    uVar3 = FUN_00669690(0x516,param_1);
    return uVar3;
  }
  uVar1 = in_ECX[0x13];
  uVar4 = uVar1 >> 1;
  if ((uVar4 & 1) == 0) {
    iVar2 = in_ECX[0xe] + 1;
    if (iVar2 == *(int *)in_ECX[0xc]) {
      FUN_00671750(param_1,in_ECX + 3,in_ECX[7],in_ECX[8],in_ECX[9],1);
      uVar3 = (**(code **)(*in_ECX + 0x24))(param_1);
      return uVar3;
    }
    in_ECX[0xe] = iVar2;
    in_ECX[0xd] = *(int *)(in_ECX[0xb] + 4 + iVar2 * 4);
    uVar3 = FUN_00669650(iVar2,uVar4 & 0xffffff01,(int *)in_ECX[0xc]);
    uVar6 = CONCAT44(uVar1,uVar3);
    goto LAB_00671a8d;
  }
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 < 0x388) {
    if (iVar2 != 0x387) {
      if (iVar2 == 0xcb) {
        uVar3 = FUN_00669690(0x516,param_1);
        return uVar3;
      }
      if (iVar2 != 900) {
        return 0;
      }
      goto LAB_006719f9;
    }
    iVar5 = in_ECX[0xe] + 1;
    in_ECX[0xe] = iVar5;
  }
  else {
    if (iVar2 != 0x39e) {
      return 0;
    }
LAB_006719f9:
    iVar2 = in_ECX[0xe];
    iVar5 = iVar2 + 1;
    in_ECX[0xe] = iVar5;
    if (iVar5 < *(int *)in_ECX[0xb]) {
      in_ECX[0xd] = ((int *)in_ECX[0xb])[iVar2 + 2];
    }
  }
  uVar6 = FUN_00669650(iVar5,(uint)in_ECX[0x13] >> 1 & 0xffffff01,in_ECX[0xc]);
LAB_00671a8d:
  uVar3 = (undefined4)uVar6;
  if ((uVar6 & 0x800000000) != 0) {
    uVar3 = FUN_0066ebe0(param_1,uVar3);
  }
  uVar3 = FUN_00669690(uVar3,param_1);
  return uVar3;
}

