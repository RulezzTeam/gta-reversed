/*
 * Decompiled function
 * Entry address: 0x60a110
 * Signature: undefined FUN_0060a110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0060a110(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ec38;
  pvStack_c = ExceptionList;
  if (param_1[5] != 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_005f6aa0();
    if ((0 < iVar1) && ((&DAT_00c09924)[*(int *)(*(int *)(in_ECX + 0x480) + 0x38) * 0x2d4] != '\0'))
    {
      uVar2 = (**(code **)(*param_1 + 0x10))();
      FUN_004adfd0(in_ECX,uVar2);
      uStack_4 = 0;
      FUN_005f7470(auStack_20);
      uStack_4 = 0xffffffff;
      FUN_004ae070();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

