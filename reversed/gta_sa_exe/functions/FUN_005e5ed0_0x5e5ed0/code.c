/*
 * Decompiled function
 * Entry address: 0x5e5ed0
 * Signature: undefined FUN_005e5ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c5400 @ 0x4c5400 | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa910 @ 0x4aa910 | (global)
 * CALLEE: FUN_004aa890 @ 0x4aa890 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005e5ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_1 != -1) && (*(char *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5b5 + in_ECX) == '\0')) {
    piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
    if (*(int *)(in_ECX + 0x4f4) != 0) {
      FUN_005e3990(0xffffffff);
    }
    iVar2 = (**(code **)(*piVar1 + 0x2c))();
    *(int *)(in_ECX + 0x4f4) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x4f8) = 0;
    }
    else {
      uVar3 = FUN_004c5400(iVar2,"gunflash");
      *(undefined4 *)(in_ECX + 0x4f8) = uVar3;
    }
    FUN_004c4ba0();
    *(int *)(in_ECX + 0x740) = param_1;
    if ((((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) &&
        (piVar1 = (int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX), *piVar1 == 0x12)) &&
       ((param_1 == 0x158 && (piVar1[6] == 0)))) {
      uVar3 = FUN_00734a40(*(undefined4 *)(in_ECX + 0x18));
      iVar2 = FUN_007c51a0(uVar3,0x18);
      iVar4 = FUN_007c5120(uVar3);
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      iVar2 = FUN_004a9be0("molotov_flame",&uStack_c,iVar4 + iVar2 * 0x40,0);
      piVar1[6] = iVar2;
      if (iVar2 != 0) {
        FUN_004aa910(1);
        FUN_004aa890();
        FUN_004aa2f0();
      }
    }
  }
  return;
}

