/*
 * Decompiled function
 * Entry address: 0x572040
 * Signature: undefined FUN_00572040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588f50 @ 0x588f50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00572040(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((*(uint *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x46c) & 0x100) == 0) {
    *in_ECX = 0;
  }
  else {
    iVar1 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c);
    *in_ECX = iVar1;
    if (iVar1 != 0) {
      uVar2 = FUN_006a0050((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] + 0x32);
      FUN_00588f50(uVar2);
      return;
    }
  }
  FUN_00588f50(0);
  return;
}

