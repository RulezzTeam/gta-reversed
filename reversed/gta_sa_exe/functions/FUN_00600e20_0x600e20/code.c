/*
 * Decompiled function
 * Entry address: 0x600e20
 * Signature: undefined FUN_00600e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f8560 @ 0x5f8560 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00600e20(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_24 [20];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e788;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_005f7e80(*in_ECX);
  cVar1 = FUN_005df8f0();
  if ((cVar1 == '\0') && (iVar2 != 0)) {
    FUN_005f8560(*in_ECX,param_1);
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
      ExceptionList = pvStack_10;
      return;
    }
  }
  else {
    FUN_004b0a00(3,param_1,param_2);
    uStack_4 = 0;
    FUN_004ab420(auStack_24,0);
    uStack_4 = 0xffffffff;
    FUN_004b0a50();
  }
  ExceptionList = pvStack_c;
  return;
}

