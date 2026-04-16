/*
 * Decompiled function
 * Entry address: 0x5e4390
 * Signature: undefined FUN_005e4390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_005e02e0 @ 0x5e02e0 | (global)
 * CALLEE: FUN_005e0360 @ 0x5e0360 | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006913a0 @ 0x6913a0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_005e4390(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d966;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_00681740(0x133);
  bVar2 = false;
  iVar4 = FUN_005e02e0();
  if ((iVar4 != 0) && (param_2 != '\0')) {
    FUN_005e0360(1);
    bVar2 = true;
  }
  if ((iVar3 != 0) && (!bVar2)) {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar3 = FUN_005a1ee0(0x17c);
  uStack_4 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005a1d70(param_1,0);
  }
  uStack_4 = 0xffffffff;
  if (*(int *)(in_ECX + 0x14) == 0) {
    puVar5 = (undefined4 *)(in_ECX + 4);
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  uVar6 = puVar5[2];
  uVar1 = puVar5[1];
  if (*(int *)(iVar3 + 0x14) == 0) {
    *(undefined4 *)(iVar3 + 4) = *puVar5;
    *(undefined4 *)(iVar3 + 8) = uVar1;
    *(undefined4 *)(iVar3 + 0xc) = uVar6;
  }
  else {
    *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30) = *puVar5;
    *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x34) = uVar1;
    *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x38) = uVar6;
  }
  FUN_00563220(iVar3);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  iVar4 = FUN_0061a5a0(0x3c);
  uStack_4 = 1;
  if (iVar4 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_006913a0(iVar3,&uStack_18,6,0x10,0xbf,0,1);
  }
  uStack_4 = 0xffffffff;
  FUN_00681b60(uVar6,4);
  ExceptionList = pvStack_c;
  return iVar3;
}

