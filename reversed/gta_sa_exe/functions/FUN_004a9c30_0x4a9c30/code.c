/*
 * Decompiled function
 * Entry address: 0x4a9c30
 * Signature: undefined FUN_004a9c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_004a9c30(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  uint uVar3;
  
  in_ECX[1] = 0x100000;
  in_ECX[2] = 0;
  puVar1 = (undefined4 *)FUN_0072f420(0x100000,0);
  *in_ECX = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar3 = in_ECX[1];
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  return 1;
}

