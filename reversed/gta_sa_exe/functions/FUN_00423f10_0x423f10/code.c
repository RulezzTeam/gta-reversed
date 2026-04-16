/*
 * Decompiled function
 * Entry address: 0x423f10
 * Signature: undefined FUN_00423f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00423f10(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_c [12];
  
  if ((((byte)DAT_00b7cb4c & 0x3f) == 0x13) &&
     (iVar2 = FUN_0056e010(auStack_c,0xffffffff), uVar1 = DAT_00b7cb84,
     *(float *)(iVar2 + 8) < 950.0)) {
    iVar2 = 0;
    do {
      if ((*(int *)((int)&DAT_00969084 + iVar2) != 0) &&
         (*(int *)((int)&DAT_0096907c + iVar2) + 180000U < uVar1)) {
        *(undefined4 *)((int)&DAT_00969084 + iVar2) = 0;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 < 8);
  }
  return;
}

