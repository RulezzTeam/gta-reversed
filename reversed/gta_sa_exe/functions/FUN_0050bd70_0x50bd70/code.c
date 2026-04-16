/*
 * Decompiled function
 * Entry address: 0x50bd70
 * Signature: undefined FUN_0050bd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0050bd70(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  *(undefined1 *)(in_ECX + 0x1b) = 1;
  iVar1 = FUN_0056e210(0xffffffff);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x10),
                                  *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x14));
    *(float *)(in_ECX + 0x120) = (float)fVar2;
  }
  return;
}

