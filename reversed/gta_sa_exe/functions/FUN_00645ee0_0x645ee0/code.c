/*
 * Decompiled function
 * Entry address: 0x645ee0
 * Signature: undefined FUN_00645ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00645ee0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00842418;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086ec9c;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  if (in_ECX[3] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
  }
  if (*(char *)((int)in_ECX + 0x19) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x19) = 0;
    iVar1 = FUN_0056e210(0xffffffff);
    *(uint *)(iVar1 + 0x474) = *(uint *)(iVar1 + 0x474) | 0x4000000;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

