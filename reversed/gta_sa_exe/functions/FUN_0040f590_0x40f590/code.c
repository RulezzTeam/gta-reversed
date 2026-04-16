/*
 * Decompiled function
 * Entry address: 0x40f590
 * Signature: undefined FUN_0040f590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00411660 @ 0x411660 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0040f590(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = FUN_0072f420((*(short *)(in_ECX + 4) + 1) * 10,0);
  iVar2 = 0;
  *(undefined4 *)(in_ECX + 0x1c) = uVar1;
  if (0 < *(short *)(in_ECX + 4)) {
    do {
      FUN_00411660(*(undefined4 *)(in_ECX + 0x14),*(int *)(in_ECX + 0x18) + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(short *)(in_ECX + 4));
  }
  return;
}

