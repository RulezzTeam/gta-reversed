/*
 * Decompiled function
 * Entry address: 0x67c3f0
 * Signature: undefined FUN_0067c3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_0067c3f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084624b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x14);
  uStack_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(in_ECX + 0xc);
    FUN_0061a390();
    puVar2[3] = iVar1;
    *(byte *)(puVar2 + 4) = (iVar1 == -1 | 2U) << 1 | *(byte *)(puVar2 + 4) & 0xfc;
    *puVar2 = &PTR_FUN_008704fc;
    puVar2[2] = 0;
    ExceptionList = pvStack_c;
    return puVar2;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

