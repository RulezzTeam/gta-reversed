/*
 * Decompiled function
 * Entry address: 0x49d420
 * Signature: undefined FUN_0049d420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

uint FUN_0049d420(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = FUN_006d1080();
  if (uVar3 != 3) {
    uVar3 = FUN_006d1080();
    if (uVar3 != 5) {
      uVar1 = *(ushort *)(param_1 + 0x3a6);
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),uVar1);
      if ((((uVar1 != 0xffff) && (*(int *)(&DAT_0096f854 + (uint)(uVar1 >> 10) * 4) != 0)) &&
          (uVar2 = *(ushort *)(param_1 + 0x3a4), uVar2 != 0xffff)) &&
         (((*(int *)(&DAT_0096f854 + (uint)(uVar2 >> 10) * 4) != 0 &&
           (uVar3 = (uVar1 & 0x3ff) * 0xe,
           (*(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar1 >> 10) * 4) + 0xc + uVar3) & 4) != 0)) &&
          (uVar3 = (uVar2 & 0x3ff) * 0xe,
          (*(byte *)(*(int *)(FUN_0096f974 + (uint)(uVar2 >> 10) * 4) + 0xc + uVar3) & 4) == 0)))) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffff00;
}

