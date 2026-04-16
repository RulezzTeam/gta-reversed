/*
 * Decompiled function
 * Entry address: 0x66cc60
 * Signature: undefined FUN_0066cc60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0066cc60(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084532b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00667cd0(*(undefined4 *)(in_ECX + 8),in_ECX + 0xc,*(undefined4 *)(in_ECX + 0x18),
                         *(byte *)(in_ECX + 0x20) & 1,*(byte *)(in_ECX + 0x20) >> 3 & 1);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

