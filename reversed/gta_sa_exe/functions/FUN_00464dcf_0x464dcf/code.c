/*
 * Decompiled function
 * Entry address: 0x464dcf
 * Signature: undefined FUN_00464dcf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_00536be0 @ 0x536be0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00486b00 @ 0x486b00 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_005f7ad0 @ 0x5f7ad0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_00464dcf(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8,
                 undefined4 *param_9,char param_10,char param_11)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  undefined4 *puStack_8;
  
  if ((in_EAX & 0x100) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)unaff_EDI[0x163];
  }
  if ((float)param_9 < -100.0 != ((float)param_9 == -100.0)) {
    puStack_8 = param_7;
    fVar4 = (float10)FUN_00569660();
    param_9 = (undefined4 *)(float)fVar4;
  }
  if (piVar3 != (int *)0x0) {
    fVar5 = (float10)FUN_00536be0();
    fVar4 = (float10)(float)param_9;
    param_9 = (undefined4 *)(float)(fVar5 + fVar4);
    param_4 = (undefined4 *)(float)(fVar5 + fVar4);
    param_3 = param_8;
    param_2 = param_7;
    puStack_8 = param_4;
    (**(code **)(*piVar3 + 0x38))(param_7,param_8);
    puStack_8 = param_3;
    FUN_00486b00(&puStack_8,piVar3);
    return;
  }
  if (param_11 != '\0') {
    fVar4 = (float10)FUN_00536be0();
    param_9 = (undefined4 *)(float)(fVar4 + (float10)(float)param_9);
  }
  param_2 = param_7;
  puStack_8 = &param_2;
  param_3 = param_8;
  param_4 = param_9;
  FUN_00486b00();
  iVar2 = FUN_005f7e80();
  if (iVar2 != 0) {
    puStack_8 = (undefined4 *)0x464ed2;
    cVar1 = FUN_005f69c0();
    if ((cVar1 != '\0') && (param_10 != '\0')) {
      param_2 = param_7;
      param_3 = param_8;
      param_4 = param_9;
      puStack_8 = (undefined4 *)0x464f02;
      FUN_005f7ad0();
      return;
    }
  }
  param_3 = param_8;
  param_4 = param_9;
  param_2 = param_7;
  puStack_8 = param_9;
  (**(code **)(*unaff_EDI + 0x38))(param_7,param_8);
  return;
}

