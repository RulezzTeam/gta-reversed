/*
 * Decompiled function
 * Entry address: 0x6aa200
 * Signature: undefined FUN_006aa200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_004f7580 @ 0x4f7580 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_006aa200(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x688) != 0) {
    iVar1 = FUN_006c2230(0);
    if ((iVar1 != 1) && (iVar1 = FUN_006c2230(0), iVar1 != 3)) {
      return 0;
    }
    if (*(float *)(in_ECX + 0x5b8) * 0.4 < *(float *)(in_ECX + 0x5c4)) {
      uVar2 = FUN_006a8580(0x10,2);
      FUN_004f7580(0x5d,uVar2);
      FUN_006d2700(*(undefined4 *)(in_ECX + 0x688),0);
      FUN_006c21c0(0,4);
      return uVar2;
    }
  }
  return 0;
}

