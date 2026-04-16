/*
 * Decompiled function
 * Entry address: 0x66c280
 * Signature: undefined FUN_0066c280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0066c280(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084524b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(in_ECX + 0xc);
  fStack_18 = (*(float *)(iVar1 + 0x10) + *(float *)(iVar1 + 8)) * 0.5;
  uStack_10 = *(undefined4 *)(iVar1 + 0x18);
  fStack_14 = (*(float *)(iVar1 + 0x14) + *(float *)(iVar1 + 0xc)) * 0.5;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00667cd0(6,&fStack_18,0x3f000000,0,0);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

