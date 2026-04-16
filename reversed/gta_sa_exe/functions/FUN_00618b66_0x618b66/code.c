/*
 * Decompiled function
 * Entry address: 0x618b66
 * Signature: undefined FUN_00618b66(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00618800 @ 0x618800 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006337f0 @ 0x6337f0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * CALLEE: FUN_00634370 @ 0x634370 | (global)
 * CALLEE: FUN_00634150 @ 0x634150 | (global)
 * CALLEE: FUN_00633940 @ 0x633940 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00618b66(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  char cVar1;
  void *in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f0d6;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  cVar1 = FUN_00618800(param_3,param_9);
  if (cVar1 != '\0') {
    iVar2 = FUN_00681810(5);
    if (iVar2 == 0) {
      iVar3 = FUN_0061a5a0(0x1c);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        iStack_4 = iVar2;
        uVar4 = FUN_006337f0();
      }
      iStack_4 = 0xffffffff;
      FUN_00681b60(uVar4,5);
      FUN_00681810(5);
    }
    if (param_6 == (undefined4 *)0x0) {
      uVar6 = 0;
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *param_6;
      uVar6 = param_6[1];
      uVar5 = param_6[2];
    }
    iVar2 = FUN_006339b0(param_2 + 1);
    if (iVar2 == 0) {
      iVar2 = FUN_0061a5a0(0x5c);
      iStack_4 = 1;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00634150(param_1,param_2,param_4,param_5,uVar4,uVar6,uVar5,param_7,param_8);
      }
      iStack_4 = 0xffffffff;
      FUN_00633940(uVar4,param_2 + 1);
    }
    else {
      FUN_00634370(param_1,param_4,param_5,uVar4,uVar6,uVar5,param_7,param_8);
    }
  }
  ExceptionList = pvStack_c;
  return;
}

