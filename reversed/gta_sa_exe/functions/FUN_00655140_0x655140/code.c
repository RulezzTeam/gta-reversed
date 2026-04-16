/*
 * Decompiled function
 * Entry address: 0x655140
 * Signature: undefined FUN_00655140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00671510 @ 0x671510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00655140(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084372b;
  pvStack_c = ExceptionList;
  if (**(int **)(in_ECX + 0x20) != 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 0;
    if (iVar1 != 0) {
      pvVar3 = (void *)0x0;
      uVar2 = FUN_00671510(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x20),0,0x3f000000
                           ,0,1,0,0);
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

