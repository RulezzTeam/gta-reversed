/*
 * Decompiled function
 * Entry address: 0x4cf510
 * Signature: undefined FUN_004cf510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d0c90 @ 0x4d0c90 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004cf510(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (0 < *(short *)(in_ECX + 8)) {
    do {
      iVar1 = FUN_004d0c90(param_1);
      iVar2 = iVar2 + iVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_ECX + 8));
  }
  FUN_0072f420(iVar2,0);
  return;
}

