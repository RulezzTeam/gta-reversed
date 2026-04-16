/*
 * Decompiled function
 * Entry address: 0x4bbcd0
 * Signature: undefined FUN_004bbcd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00655720 @ 0x655720 | (global)
 * CALLEE: FUN_0065b390 @ 0x65b390 | (global)
 * CALLEE: FUN_0065bd20 @ 0x65bd20 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_004bbcd0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083af21;
  pvStack_c = ExceptionList;
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  iVar1 = param_1 + 0x14;
  if (param_3 == 0) {
    return;
  }
  ExceptionList = &pvStack_c;
  cVar4 = FUN_0061a360(param_3);
  if (cVar4 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  sVar2 = *(short *)(param_1 + 0xe);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  if (sVar2 < 0x38d) {
    if (sVar2 == 0x38c) {
      iVar5 = FUN_0061a5a0(0x3c);
      uStack_4 = 1;
      if (iVar5 != 0) {
        uVar6 = FUN_0065b390(iVar1,0,0x42700000,1000000);
        *(undefined4 *)(in_ECX + 0x24) = uVar6;
        ExceptionList = pvStack_c;
        return;
      }
      *(undefined4 *)(in_ECX + 0x24) = 0;
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar2 == 200) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
      ExceptionList = pvStack_c;
      return;
    }
    if (sVar2 != 0x202) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar5 = FUN_0061a5a0(0x38);
    uStack_4 = 0;
    if (iVar5 != 0) {
      uVar6 = FUN_00655720(uVar3,iVar1,uVar6,param_3 + 0xc);
      goto LAB_004bbe07;
    }
  }
  else {
    if (sVar2 != 0x38e) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar5 = FUN_0061a5a0(0x44);
    uStack_4 = 2;
    if (iVar5 != 0) {
      uVar6 = FUN_0065bd20(iVar1,0,DAT_00c18ce8,1000000);
      goto LAB_004bbe07;
    }
  }
  uVar6 = 0;
LAB_004bbe07:
  *(undefined4 *)(in_ECX + 0x24) = uVar6;
  ExceptionList = pvStack_c;
  return;
}

