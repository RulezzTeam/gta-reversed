/*
 * Decompiled function
 * Entry address: 0x5d2d70
 * Signature: undefined FUN_005d2d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_005e4730 @ 0x5e4730 | (global)
 * CALLEE: FUN_0060d5b0 @ 0x60d5b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005d2d70(void)

{
  int *piVar1;
  int iVar2;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d6c1;
  pvStack_c = ExceptionList;
  iVar2 = 0;
  piVar1 = (int *)0x0;
  ExceptionList = &pvStack_c;
  FUN_005d1300(&iStack_20,4);
  if (0 < iStack_20) {
    do {
      FUN_005d1300(&uStack_18,4);
      FUN_005d1300(auStack_14,4);
      FUN_005d1300(&iStack_1c,4);
      if (iStack_1c == 0) {
        iStack_10 = FUN_005e4730(0x7a4,uStack_18);
        uStack_4 = 0;
        if (iStack_10 == 0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)FUN_0060d5b0(0,0);
        }
        *(undefined1 *)((int)piVar1 + 0x71a) = 100;
        uStack_4 = 0xffffffff;
        DAT_00b7cd98 = piVar1;
      }
      (**(code **)(*piVar1 + 100))();
      FUN_00563220(piVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iStack_20);
  }
  ExceptionList = pvStack_c;
  return 1;
}

