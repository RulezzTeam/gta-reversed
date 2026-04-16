/*
 * Decompiled function
 * Entry address: 0x60a8a0
 * Signature: undefined FUN_0060a8a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0060a8a0(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x480);
  fVar2 = (float10)FUN_00559af0(8);
  *(float *)(iVar1 + 0x44) = (float)fVar2;
  *(uint *)(*(int *)(in_ECX + 0x480) + 0x34) =
       *(uint *)(*(int *)(in_ECX + 0x480) + 0x34) & 0xffffff7f;
  return;
}

