/*
 * Decompiled function
 * Entry address: 0x65d150
 * Signature: undefined FUN_0065d150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065b820 @ 0x65b820 | (global)
 * CALLEE: FUN_0065b460 @ 0x65b460 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_0065d150(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  iVar4 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar4 < 0x385) {
    if (iVar4 == 900) {
      FUN_0065b820(param_1);
      fVar1 = *(float *)(in_ECX + 0x18) - *(float *)(in_ECX + 0xc);
      fVar3 = *(float *)(in_ECX + 0x1c) - *(float *)(in_ECX + 0x10);
      fVar2 = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x14);
      if (*(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34) <
          fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
        uVar5 = FUN_0065b460(0x387);
        return uVar5;
      }
      uVar5 = FUN_0065b460(900);
      return uVar5;
    }
    if (iVar4 == 0xf4) {
      uVar5 = FUN_0065b460(0x516);
      return uVar5;
    }
    if (iVar4 == 0x2ca) {
      FUN_0065b820(param_1);
      uVar5 = FUN_0065b460(900);
      return uVar5;
    }
  }
  else if (iVar4 == 0x387) {
    uVar5 = FUN_0065b460(0xf4);
    return uVar5;
  }
  return 0;
}

