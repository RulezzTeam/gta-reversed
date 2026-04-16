/*
 * Decompiled function
 * Entry address: 0x659c30
 * Signature: undefined FUN_00659c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00659470 @ 0x659470 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00659c30(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843de6;
  pvStack_c = ExceptionList;
  if ((*(byte *)(in_ECX + 0x14) & 1) == 0) {
    ExceptionList = &pvStack_c;
    puVar3 = (undefined4 *)FUN_0061a5a0(0x1c);
    uStack_4 = 1;
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      FUN_0061a3b0();
      *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xfe;
      puVar3[3] = uVar1;
      *puVar3 = &PTR_FUN_0086f59c;
      puVar3[4] = 0;
      puVar3[6] = 0;
      ExceptionList = pvStack_c;
      return puVar3;
    }
    ExceptionList = pvStack_c;
    return (undefined4 *)0x0;
  }
  ExceptionList = &pvStack_c;
  iVar2 = FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)
             FUN_00659470(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x18));
    ExceptionList = pvStack_c;
    return puVar3;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

