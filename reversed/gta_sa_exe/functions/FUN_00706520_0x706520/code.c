/*
 * Decompiled function
 * Entry address: 0x706520
 * Signature: undefined FUN_00706520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734fc0 @ 0x734fc0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_007491f0 @ 0x7491f0 | (global)
 * CALLEE: FUN_007054c0 @ 0x7054c0 | (global)
 * CALLEE: FUN_00705590 @ 0x705590 | (global)
 * CALLEE: FUN_00705990 @ 0x705990 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: byte * | byte
 */

undefined4 FUN_00706520(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int *in_ECX;
  
  *in_ECX = param_1;
  pbVar1 = *(byte **)(param_1 + 0x18);
  if (pbVar1 != (byte *)0x0) {
    uVar2 = (uint)*pbVar1;
    in_ECX[9] = uVar2;
    if ((uVar2 != 0) && (uVar2 < 3)) {
      if (uVar2 == 1) {
        if ((pbVar1[0x4c] & 2) != 0) {
          FUN_007491f0(pbVar1);
        }
        in_ECX[0xb] = *(int *)(pbVar1 + 0x1c);
        in_ECX[0xc] = *(int *)(pbVar1 + 0x20);
        in_ECX[0xd] = *(int *)(pbVar1 + 0x24);
        in_ECX[0xe] = *(int *)(pbVar1 + 0x28);
        in_ECX[0x12] = in_ECX[0xe];
        FUN_007edd90(in_ECX + 0xf,in_ECX + 0xb,1,*(int *)(pbVar1 + 4) + 0x10);
      }
      else if (uVar2 == 2) {
        FUN_00734fc0(pbVar1,in_ECX + 0xb,1);
        in_ECX[0x12] = in_ECX[0xe];
        FUN_007edd90(in_ECX + 0xf,in_ECX + 0xb,1,*(int *)(pbVar1 + 4) + 0x10);
      }
      FUN_007054c0((float)in_ECX[0xe] * 1.1);
      FUN_00705590(in_ECX + 0xf);
      return 1;
    }
    FUN_00705990();
  }
  return 0;
}

