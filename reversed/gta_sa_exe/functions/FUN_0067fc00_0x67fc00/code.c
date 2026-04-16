/*
 * Decompiled function
 * Entry address: 0x67fc00
 * Signature: undefined FUN_0067fc00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0067d980 @ 0x67d980 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0067fc00(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0xff) {
    if (iVar1 == 0xfe) {
      if ((*(uint *)(param_1 + 0x46c) & 0x200) == 0) {
        uVar3 = FUN_0067d980(0x516,param_1);
        return uVar3;
      }
      uVar3 = FUN_0067d980(0xf0,param_1);
      return uVar3;
    }
    if (iVar1 == 0xd2) {
      iVar1 = *(int *)(in_ECX + 8);
      if (*(char *)(iVar1 + 0x23) != '\0') {
        if (*(char *)(iVar1 + 0x21) == '\0') {
          if ((*(int *)(iVar1 + 0x1c) == 0) || (*(int *)(in_ECX + 0xc) == -1)) {
            uVar2 = *(uint *)(param_1 + 0x46c) | 0x200;
            uVar3 = 0xf0;
          }
          else {
            uVar2 = *(uint *)(param_1 + 0x46c) | 0x200;
            uVar3 = 0xfe;
          }
        }
        else {
          uVar2 = *(uint *)(param_1 + 0x46c) | 0x400;
          uVar3 = 500;
        }
        goto LAB_0067fcf4;
      }
    }
    else if (iVar1 != 0xf0) {
      return 0;
    }
  }
  else if (iVar1 != 500) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x46c) & 0xfffffbff;
  uVar3 = 0x516;
LAB_0067fcf4:
  *(uint *)(param_1 + 0x46c) = uVar2;
  uVar3 = FUN_0067d980(uVar3,param_1);
  return uVar3;
}

