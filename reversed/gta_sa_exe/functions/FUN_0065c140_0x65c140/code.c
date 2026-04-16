/*
 * Decompiled function
 * Entry address: 0x65c140
 * Signature: undefined FUN_0065c140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065be80 @ 0x65be80 | (global)
 * CALLEE: FUN_0053cdc0 @ 0x53cdc0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 */

void FUN_0065c140(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar3 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *(undefined4 *)(in_ECX + 0xc) = *puVar3;
  *(undefined4 *)(in_ECX + 0x10) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x14) = puVar3[2];
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
    FUN_0065be80(0x2ca,param_1);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar5 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar5 = param_1 + 4;
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(iVar1 + 0x30);
  }
  uVar2 = FUN_0053cdc0(*pfVar4 - *(float *)(in_ECX + 0x18),
                       *(float *)(iVar5 + 4) - *(float *)(in_ECX + 0x1c));
  *(undefined1 *)(in_ECX + 0x40) = uVar2;
  FUN_0065be80(0x390,param_1);
  return;
}

