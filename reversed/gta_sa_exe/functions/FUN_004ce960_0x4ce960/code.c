/*
 * Decompiled function
 * Entry address: 0x4ce960
 * Signature: undefined FUN_004ce960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004ce960(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_0072f420(param_1 * 4,0);
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  iVar2 = 0;
  if (0 < param_1) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return;
}

