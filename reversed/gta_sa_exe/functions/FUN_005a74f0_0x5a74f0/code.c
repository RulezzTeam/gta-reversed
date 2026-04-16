/*
 * Decompiled function
 * Entry address: 0x5a74f0
 * Signature: undefined FUN_005a74f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a6fc0 @ 0x5a6fc0 | (global)
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005a74f0(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  short *psVar5;
  
  psVar5 = (short *)(in_ECX + 10);
  iVar4 = 8;
  do {
    sVar2 = *psVar5;
    if (-1 < sVar2) {
      if ((-1 < *(char *)(DAT_00bc12e8 + sVar2)) &&
         (puVar1 = (undefined4 *)(DAT_00bc12e4 + sVar2 * 0x28), puVar1 != (undefined4 *)0x0)) {
        *puVar1 = &PTR_FUN_00867170;
        FUN_005a6fc0();
        iVar3 = ((int)puVar1 - DAT_00bc12e4) / 0x28;
        *(byte *)(DAT_00bc12e8 + iVar3) = *(byte *)(DAT_00bc12e8 + iVar3) | 0x80;
        if (iVar3 < DAT_00bc12f0) {
          DAT_00bc12f0 = iVar3;
        }
      }
      *psVar5 = -1;
    }
    psVar5 = psVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

