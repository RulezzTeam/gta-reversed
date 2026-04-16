/*
 * Decompiled function
 * Entry address: 0x6440b0
 * Signature: undefined FUN_006440b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00640f30 @ 0x640f30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006440b0(int param_1)

{
  byte *pbVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar3 = FUN_00640f30(0x516,0);
    return uVar3;
  }
  uVar3 = 0;
  iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (0x2d6 < iVar4) {
    if (iVar4 != 0x33b) {
      return 0;
    }
    uVar3 = FUN_00640f30(0x2d6,0);
    if (*(int *)(param_1 + 0x598) != 0x14) {
      return uVar3;
    }
    pbVar1 = (byte *)(*(int *)(param_1 + 0x58c) + 0x42e);
    *pbVar1 = *pbVar1 | 8;
    *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) | 0x800;
    return uVar3;
  }
  if (iVar4 == 0x2d6) {
    if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3ba) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3d0) = 10;
    }
  }
  else if (iVar4 != 0xca) {
    if (iVar4 == 0x2bd) {
      if ((*(int *)(param_1 + 0x58c) == 0) || ((*(uint *)(param_1 + 0x46c) & 0x100) == 0))
      goto LAB_006441b2;
      uVar3 = FUN_00640f30(0x33b,0);
      if (*(int *)(param_1 + 0x598) == 0x14) {
        FUN_005effe0(0x92,0,0x3f800000,0,0,0);
      }
      if ((*(int *)(in_ECX + 0x1c) != 0) && (cVar2 = FUN_005df8f0(), cVar2 == '\0')) {
        FUN_005effe0(0x91,0,0x3f800000,0,0,0);
        return uVar3;
      }
    }
    return uVar3;
  }
LAB_006441b2:
  uVar3 = FUN_00640f30(0x516,0);
  return uVar3;
}

