/*
 * Decompiled function
 * Entry address: 0x4b29e0
 * Signature: undefined FUN_004b29e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7ee0 @ 0x5f7ee0 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * CALLEE: FUN_004ae070 @ 0x4ae070 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b29e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 auStack_20 [20];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a2f8;
  pvStack_c = ExceptionList;
  if (*in_ECX == 0) {
    if ((undefined4 *)in_ECX[2] == (undefined4 *)0x0) goto LAB_004b2aaf;
    ExceptionList = &pvStack_c;
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  else {
    if (DAT_00b7cb84 <= (uint)in_ECX[3]) {
      return;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_005f7e80(*in_ECX);
    if (((iVar1 != 0) && (iVar1 = FUN_005f7ee0(iVar1), -1 < iVar1)) &&
       ((&DAT_00c098e0)[iVar1] != '\0')) {
      uVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      FUN_004adfd0(*in_ECX,uVar2);
      uStack_4 = 0;
      FUN_005f7470(auStack_20);
      uStack_4 = 0xffffffff;
      FUN_004ae070();
    }
    if (*in_ECX != 0) {
      FUN_00571a00(in_ECX);
      *in_ECX = 0;
    }
    if ((undefined4 *)in_ECX[2] == (undefined4 *)0x0) goto LAB_004b2aaf;
    (*(code *)**(undefined4 **)in_ECX[2])(1);
  }
  in_ECX[2] = 0;
LAB_004b2aaf:
  in_ECX[3] = -1;
  ExceptionList = pvStack_c;
  return;
}

