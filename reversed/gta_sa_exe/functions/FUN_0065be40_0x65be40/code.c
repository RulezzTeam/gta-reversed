/*
 * Decompiled function
 * Entry address: 0x65be40
 * Signature: undefined FUN_0065be40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cdc0 @ 0x53cdc0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_0065be40(int param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar3 = param_1 + 4;
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(iVar1 + 0x30);
  }
  FUN_0053cdc0(*pfVar2 - *(float *)(in_ECX + 0x18),*(float *)(iVar3 + 4) - *(float *)(in_ECX + 0x1c)
              );
  return;
}

