/*
 * Decompiled function
 * Entry address: 0x721f70
 * Signature: undefined FUN_00721f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00721f70(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iStack_c;
  
  iStack_c = 0;
  iVar4 = 0xaa;
  puVar1 = in_ECX;
  do {
    if ((*(char *)((int)in_ECX + iStack_c + 0x50) != '\0') &&
       (*(char *)(iStack_c + 0x51 + (int)in_ECX) != '\0')) {
      iVar2 = FUN_00821b40();
      iVar3 = FUN_00821b40();
      _DAT_00c7c640 =
           (((uint)*(byte *)(in_ECX + 1) | iVar2 << 8) << 8 | (uint)*(byte *)((int)in_ECX + 5)) << 8
           | (uint)*(byte *)((int)in_ECX + 6);
      _DAT_00c7c664 =
           (((uint)*(byte *)(in_ECX + 1) | iVar2 << 8) << 8 | (uint)*(byte *)((int)in_ECX + 5)) << 8
           | (uint)*(byte *)((int)in_ECX + 6);
      _DAT_00c7c688 =
           (((uint)*(byte *)(in_ECX + 1) | iVar3 << 8) << 8 | (uint)*(byte *)((int)in_ECX + 5)) << 8
           | (uint)*(byte *)((int)in_ECX + 6);
      _DAT_00c7c6ac =
           (((uint)*(byte *)(in_ECX + 1) | iVar3 << 8) << 8 | (uint)*(byte *)((int)in_ECX + 5)) << 8
           | (uint)*(byte *)((int)in_ECX + 6);
      _DAT_00c7c628 = puVar1[2];
      _DAT_00c7c62c = puVar1[3];
      _DAT_00c7c630 = puVar1[4];
      _DAT_00c7c64c = puVar1[0xb];
      _DAT_00c7c650 = puVar1[0xc];
      _DAT_00c7c654 = puVar1[0xd];
      _DAT_00c7c670 = puVar1[5];
      _DAT_00c7c674 = puVar1[6];
      _DAT_00c7c678 = puVar1[7];
      _DAT_00c7c694 = puVar1[0xe];
      _DAT_00c7c698 = puVar1[0xf];
      _DAT_00c7c69c = puVar1[0x10];
      thunk_FUN_00541336();
      iVar2 = FUN_007ef450(&DAT_00c7c628,4,0,1);
      if (iVar2 != 0) {
        FUN_007ef550(3,&DAT_00c7c6b8,0xc);
        FUN_007ef520();
      }
    }
    iStack_c = iStack_c + 1;
    iVar4 = iVar4 + -0x55;
    puVar1 = puVar1 + 3;
  } while (0 < iVar4);
  return;
}

