/*
 * Decompiled function
 * Entry address: 0x48e650
 * Signature: undefined FUN_0048e650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_0048e650(void)

{
  undefined4 *puVar1;
  int in_ECX;
  void *unaff_EDI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008385fb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x38);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0066f450(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10),
                 *(byte *)(in_ECX + 0x24) & 1,0x3f000000);
    *puVar1 = &PTR_FUN_0085a23c;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined1 *)(puVar1 + 0xc) = 0;
    *(undefined1 *)((int)puVar1 + 0x31) = 0;
    puVar1[0xd] = 0;
    ExceptionList = unaff_EDI;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

