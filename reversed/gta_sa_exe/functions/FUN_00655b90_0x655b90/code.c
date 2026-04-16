/*
 * Decompiled function
 * Entry address: 0x655b90
 * Signature: undefined FUN_00655b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00654740 @ 0x654740 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00655b90(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084390b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x4c);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00654740((int)*(char *)(in_ECX + 0x48),in_ECX + 0x14,in_ECX + 0x20,in_ECX + 0x2c,
                         *(byte *)(in_ECX + 0x49) & 1);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

