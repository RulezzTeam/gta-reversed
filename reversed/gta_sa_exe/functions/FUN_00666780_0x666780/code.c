/*
 * Decompiled function
 * Entry address: 0x666780
 * Signature: undefined FUN_00666780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661bb0 @ 0x661bb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * CALLEE: FUN_00666360 @ 0x666360 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00609ff0 @ 0x609ff0 | (global)
 * CALLEE: FUN_0069dcd0 @ 0x69dcd0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f0b0 @ 0x69f0b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00666780(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  cVar2 = FUN_00661bb0(param_1,*(int *)(in_ECX + 0xc));
  if (cVar2 == '\0') {
    *(byte *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x2c) | 4;
  }
  uVar5 = 0;
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar3 < 0x2d6) {
    if (iVar3 == 0x2d5) {
      uVar5 = FUN_00666360(0x2c0,param_1);
      return uVar5;
    }
    if (iVar3 == 0xcb) {
      if ((*(byte *)(in_ECX + 0x2d) & 4) == 0) {
LAB_006668e9:
        uVar5 = FUN_00666360(0x516,param_1);
        return uVar5;
      }
      if (DAT_0096918a == '\0') {
        FUN_0056e210(0xffffffff);
        iVar3 = FUN_00609ff0();
        if (*(int *)(iVar3 + 0xb8) < 0x14) {
          FUN_0069dcd0(0);
          uVar5 = FUN_006a0050("PROS_06");
          FUN_0069f0b0(uVar5,2000,1,1);
          uVar5 = FUN_006a0050("PROS_09");
          FUN_0069f0b0(uVar5,3000,1,1);
          goto LAB_006668e9;
        }
      }
      uVar5 = FUN_00666360(700,param_1);
      return uVar5;
    }
    if (iVar3 == 700) {
      FUN_005effe0(0xc5,0,0x3f800000,0,0,0);
      iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
      iVar1 = *(int *)(iVar3 + 0x14);
      if (iVar1 == 0) {
        puVar4 = (undefined4 *)(iVar3 + 4);
      }
      else {
        puVar4 = (undefined4 *)(iVar1 + 0x30);
      }
      *(undefined4 *)(in_ECX + 0x10) = *puVar4;
      *(undefined4 *)(in_ECX + 0x14) = puVar4[1];
      *(undefined4 *)(in_ECX + 0x18) = puVar4[2];
      uVar5 = FUN_00666360(0x2d5,param_1);
      return uVar5;
    }
    if (iVar3 == 0x2c0) {
      FUN_00618970("TaskProzzy",param_1,*(undefined4 *)(in_ECX + 0xc),0x9c4,0xffffffff,0,0,
                   0x3e800000,500,3,0);
      uVar5 = FUN_00666360(0x516,param_1);
      return uVar5;
    }
  }
  else if (iVar3 == 0x38b) {
    FUN_00618970("TaskProzzy",param_1,*(undefined4 *)(in_ECX + 0xc),5000,0xffffffff,0,0,0x3e800000,
                 500,3,0);
    uVar5 = FUN_00666360(0x398,param_1);
  }
  else if (iVar3 == 0x398) {
    FUN_005effe0(0xc0,0,0x3f800000,0,0,0);
    uVar5 = FUN_006a0050("PROS_04");
    FUN_0069f0b0(uVar5,5000,1,1);
    uVar5 = FUN_00666360(0xcb,param_1);
    return uVar5;
  }
  return uVar5;
}

