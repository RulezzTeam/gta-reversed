/*
 * Decompiled function
 * Entry address: 0x1097150
 * Signature: undefined FUN_01097150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01097430 @ 0x1097430 | (global)
 * CALLEE: FUN_01096ac0 @ 0x1096ac0 | (global)
 * CALLEE: FUN_01097380 @ 0x1097380 | (global)
 * CALLEE: FUN_01137cd0 @ 0x1137cd0 | (global)
 * CALLEE: FUN_012a7750 @ 0x12a7750 | (global)
 * CALLEE: FUN_01097460 @ 0x1097460 | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined1
FUN_01097150(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            uint *param_7)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uStack_4c;
  undefined1 auStack_44 [16];
  uint uStack_34;
  undefined1 auStack_30 [16];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012c18b0;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_01097430();
  iStack_8 = 0;
  FUN_01097430();
  iStack_8._0_1_ = 1;
  uStack_20 = (uint)(param_1 != 0);
  uStack_34 = -(uint)(param_2 != 0) & 2;
  uStack_1c = -(uint)(param_3 != 0) & 4;
  uStack_18 = -(uint)(param_4 != 0) & 8;
  uStack_14 = -(uint)(param_5 != 0) & 0x10;
  uVar6 = uStack_1c + uStack_18 + uStack_14;
  cVar1 = FUN_01096ac0(auStack_30,param_1,param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_012a7750();
    iStack_8 = 0xffffffff;
    FUN_012a7750();
    uVar2 = 0;
  }
  else {
    uStack_4c = uStack_20 + uStack_34 + uVar6;
    FUN_01097380(auStack_30,auStack_44,uStack_4c);
    iVar3 = FUN_01137cd0();
    if (iVar3 == 0) {
      uStack_4c = uStack_20 + uStack_34;
      FUN_01097380(auStack_30,auStack_44,uStack_4c);
    }
    iVar3 = FUN_01137cd0();
    if (iVar3 == 0) {
      uStack_4c = uStack_20;
      FUN_01097380(auStack_30,auStack_44,uStack_20);
    }
    iVar3 = FUN_01137cd0();
    if (iVar3 == 0) {
      FUN_01097380(auStack_30,auStack_44,uVar6);
      uStack_4c = uVar6;
    }
    iVar3 = FUN_01137cd0();
    if (iVar3 == 0) {
      uStack_4c = uStack_1c + uStack_18;
      FUN_01097380(auStack_30,auStack_44,uStack_4c);
    }
    if (param_6 != (undefined4 *)0x0) {
      uVar4 = FUN_01137cd0();
      *param_6 = uVar4;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = uStack_4c;
    }
    iVar3 = FUN_01137cd0();
    if (iVar3 == 0) {
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_012a7750();
      iStack_8 = 0xffffffff;
      FUN_012a7750();
      uVar2 = 0;
    }
    else {
      puVar5 = (undefined1 *)FUN_01097460(0);
      uVar2 = *puVar5;
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_012a7750();
      iStack_8 = 0xffffffff;
      FUN_012a7750();
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

