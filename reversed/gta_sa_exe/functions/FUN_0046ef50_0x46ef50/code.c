/*
 * Decompiled function
 * Entry address: 0x46ef50
 * Signature: undefined FUN_0046ef50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0046ef50(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837feb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x4c);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                               *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                               *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24),
                               *(byte *)(in_ECX + 0x48) & 1,1);
  }
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
  *(byte *)(iVar1 + 0x48) =
       *(byte *)(iVar1 + 0x48) ^ (*(byte *)(in_ECX + 0x48) ^ *(byte *)(iVar1 + 0x48)) & 8;
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
  ExceptionList = pvStack_c;
  return;
}

