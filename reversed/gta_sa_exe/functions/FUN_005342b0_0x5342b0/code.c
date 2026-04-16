/*
 * Decompiled function
 * Entry address: 0x5342b0
 * Signature: undefined FUN_005342b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_006ff350 @ 0x6ff350 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_005342b0(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if ((((*(byte *)(in_ECX + 0x1f) & 1) != 0) &&
      (uVar3 = (uint)*(byte *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0xd), uVar3 != 0)) &&
     (iVar4 = 0, uVar3 != 0)) {
    do {
      iVar1 = FUN_004c4c70(iVar4);
      if (*(char *)(iVar1 + 0xc) == '\a') {
        if (DAT_00b6f03c == 0) {
          puVar2 = &DAT_00b6f02c;
        }
        else {
          puVar2 = (undefined4 *)(DAT_00b6f03c + 0x30);
        }
        FUN_006ff350(*(undefined4 *)(iVar1 + 0x2c),puVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar3);
  }
  return;
}

