/*
 * Decompiled function
 * Entry address: 0x63d420
 * Signature: undefined FUN_0063d420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_004020b0 @ 0x63d240 | (global)
 * CALLEE: FUN_0064f1e0 @ 0x64f1e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0063d420(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x28) == '\0') {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 < 0x32c) {
      if ((iVar1 != 0x32b) && (iVar1 != 200)) {
        if (iVar1 != 0x328) {
          return 0;
        }
        switch(*(undefined4 *)(in_ECX + 0x10)) {
        case 8:
          *(undefined4 *)(in_ECX + 0x14) = 10;
          break;
        case 9:
          *(undefined4 *)(in_ECX + 0x14) = 0xb;
          break;
        case 10:
          *(undefined4 *)(in_ECX + 0x14) = 8;
          break;
        case 0xb:
          *(undefined4 *)(in_ECX + 0x14) = 9;
        }
        if (*(int *)(in_ECX + 0x14) == 10) {
          if (*(int *)(*(int *)(in_ECX + 0xc) + 0x460) == 0) {
            uVar2 = thunk_FUN_004020b0(0x32c,param_1);
            return uVar2;
          }
          uVar2 = thunk_FUN_004020b0(0x516,param_1);
          return uVar2;
        }
        iVar1 = FUN_0064f1e0(*(int *)(in_ECX + 0xc),*(int *)(in_ECX + 0x14));
        if (*(int *)(*(int *)(in_ECX + 0xc) + 0x464 + iVar1 * 4) == 0) {
          uVar2 = thunk_FUN_004020b0(0x32b,param_1);
          return uVar2;
        }
      }
      goto LAB_0063d597;
    }
    iVar1 = iVar1 + -0x32c;
    if (iVar1 == 0) goto LAB_0063d597;
  }
  else {
    iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar1 < 0x32c) {
      if (iVar1 == 0x32b) {
        uVar2 = thunk_FUN_004020b0(0x330,param_1);
        return uVar2;
      }
      if (iVar1 != 200) {
        if (iVar1 != 0x328) {
          return 0;
        }
        uVar2 = thunk_FUN_004020b0(0x330,param_1);
        return uVar2;
      }
      goto LAB_0063d597;
    }
    iVar1 = iVar1 + -0x32c;
    if (iVar1 == 0) {
      uVar2 = thunk_FUN_004020b0(0x330,param_1);
      return uVar2;
    }
  }
  if (iVar1 != 4) {
    return 0;
  }
LAB_0063d597:
  uVar2 = thunk_FUN_004020b0(0x516,param_1);
  return uVar2;
}

