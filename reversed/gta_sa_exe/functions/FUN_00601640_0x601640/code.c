/*
 * Decompiled function
 * Entry address: 0x601640
 * Signature: undefined FUN_00601640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_004ab370 @ 0x4ab370 | (global)
 * CALLEE: FUN_004c3820 @ 0x4c3820 | (global)
 * CALLEE: FUN_006818a0 @ 0x6818a0 | (global)
 * CALLEE: FUN_006085e0 @ 0x6085e0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f88d0 @ 0x5f88d0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00685750 @ 0x685750 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00673d00 @ 0x673d00 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00601640(byte param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  byte bVar6;
  int *piVar7;
  undefined4 *puStack_1c;
  uint uStack_18;
  int iStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e826;
  pvStack_c = ExceptionList;
  piVar4 = (int *)in_ECX[4];
  piVar7 = (int *)0x0;
  puStack_1c = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  if ((piVar4 != (int *)0x0) &&
     (ExceptionList = &pvStack_c, iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 == 0xf3)) {
    puStack_1c = (undefined4 *)(**(code **)(*piVar4 + 4))();
  }
  iVar3 = FUN_00681810(4);
  if (iVar3 == 0) {
LAB_006016bb:
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00681810(4);
    iVar3 = (**(code **)(*piVar4 + 0x10))();
    if (iVar3 != 0x133) goto LAB_006016bb;
    piVar4 = (int *)FUN_00681810(4);
  }
  uStack_18 = 0xffffffff;
  bVar6 = param_1;
  if (((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 == 0x133)) &&
     (iVar3 = piVar4[2], iVar3 != 0)) {
    if ((*(byte *)(iVar3 + 0x36) & 7) == 4) {
      uStack_18 = (uint)*(byte *)(iVar3 + 0x13c);
      uVar1 = *(uint *)(iVar3 + 0x1c);
      piVar7 = (int *)(**(code **)(*piVar4 + 4))();
      bVar6 = (byte)(uVar1 >> 7) & 1;
    }
    else {
      piVar7 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = (int *)FUN_00681810(3);
  iStack_14 = 0;
  if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x10))(), iVar3 == 0x131)) {
    iStack_14 = (**(code **)(*piVar4 + 4))();
  }
  FUN_004ab370(1);
  FUN_004c3820();
  FUN_006818a0();
  FUN_006085e0();
  if (puStack_1c != (undefined4 *)0x0) {
    iVar3 = FUN_005f7e80(*in_ECX);
    if ((iVar3 == 0) || (cVar2 = FUN_005df8f0(), cVar2 != '\0')) {
      (**(code **)*puStack_1c)(1);
    }
    else {
      FUN_005f88d0(*in_ECX);
      FUN_00681af0(puStack_1c,3,0);
    }
  }
  if (piVar7 != (int *)0x0) {
    if (uStack_18 != 0xffffffff) {
      *(char *)(piVar7[2] + 0x13c) = (char)uStack_18;
      uVar1 = *(uint *)(piVar7[2] + 0x1c);
      *(uint *)(piVar7[2] + 0x1c) = uVar1 ^ ((uint)bVar6 << 7 ^ uVar1) & 0x80;
    }
    FUN_00681b60(piVar7,4);
    (**(code **)(*piVar7 + 0x1c))(*in_ECX);
  }
  if (iStack_14 != 0) {
    FUN_00681b60(iStack_14,3);
  }
  if (param_1 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  cVar2 = FUN_005df8f0();
  if (cVar2 == '\0') {
    if (*(char *)(*in_ECX + 0x484) != '\x02') {
      uVar5 = FUN_00673d00(*in_ECX);
      goto LAB_006018a5;
    }
    iVar3 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar3 != 0) {
      uVar5 = FUN_0062f310(0,1,0,0x41000000);
      uStack_4 = 0xffffffff;
      goto LAB_006018a5;
    }
  }
  else {
    iVar3 = FUN_0061a5a0(0x1c);
    uStack_4 = 0;
    if (iVar3 != 0) {
      uVar5 = FUN_00685750();
      uStack_4 = 0xffffffff;
      goto LAB_006018a5;
    }
  }
  uVar5 = 0;
  uStack_4 = 0xffffffff;
LAB_006018a5:
  FUN_00681af0(uVar5,4,0);
  ExceptionList = pvStack_c;
  return;
}

