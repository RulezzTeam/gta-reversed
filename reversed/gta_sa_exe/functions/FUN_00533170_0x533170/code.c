/*
 * Decompiled function
 * Entry address: 0x533170
 * Signature: undefined FUN_00533170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x005331ea) */

void FUN_00533170(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c898;
  pvStack_c = ExceptionList;
  if ((((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) &&
      (iVar1 = *(int *)(in_ECX + 0x18), iVar1 != 0)) && (*(int *)(iVar1 + 4) != -0x10)) {
    ExceptionList = &pvStack_c;
    FUN_0059c050(*(int *)(iVar1 + 4) + 0x10,0);
    uStack_4 = 0;
    FUN_0059b020((float)(DAT_00b7cb84 & 0x3ff) * 0.0061328127);
    FUN_0059bbb0();
    if (*(int *)(in_ECX + 0x18) != 0) {
      FUN_007f0910(*(undefined4 *)(*(int *)(in_ECX + 0x18) + 4));
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

