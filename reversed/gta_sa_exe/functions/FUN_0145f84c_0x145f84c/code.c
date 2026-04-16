/*
 * Decompiled function
 * Entry address: 0x145f84c
 * Signature: undefined FUN_0145f84c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145fb7c @ 0x145fb7c | (global)
 * CALLEE: FUN_0145f1bc @ 0x145f1bc | (global)
 * CALLEE: FUN_0145fa7c @ 0x145fa7c | (global)
 * CALLEE: FUN_01467abc @ 0x1467abc | (global)
 * CALLEE: FUN_0145fbac @ 0x145fbac | (global)
 * CALLEE: FUN_01467afc @ 0x1467afc | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 */

undefined1
FUN_0145f84c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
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
  puStack_c = &LAB_0041ca30;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_0145fb7c();
  iStack_8 = 0;
  FUN_0145fb7c();
  iStack_8._0_1_ = 1;
  uStack_20 = (uint)(param_1 != 0);
  uStack_34 = -(uint)(param_2 != 0) & 2;
  uStack_1c = -(uint)(param_3 != 0) & 4;
  uStack_18 = -(uint)(param_4 != 0) & 8;
  uStack_14 = -(uint)(param_5 != 0) & 0x10;
  uVar6 = uStack_1c + uStack_18 + uStack_14;
  cVar1 = FUN_0145f1bc(auStack_30,param_1,param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_0145fbac();
    iStack_8 = 0xffffffff;
    FUN_0145fbac();
    uVar2 = 0;
  }
  else {
    uStack_4c = uStack_20 + uStack_34 + uVar6;
    FUN_0145fa7c(auStack_30,auStack_44,uStack_4c);
    iVar3 = FUN_01467abc();
    if (iVar3 == 0) {
      uStack_4c = uStack_20 + uStack_34;
      FUN_0145fa7c(auStack_30,auStack_44,uStack_4c);
    }
    iVar3 = FUN_01467abc();
    if (iVar3 == 0) {
      uStack_4c = uStack_20;
      FUN_0145fa7c(auStack_30,auStack_44,uStack_20);
    }
    iVar3 = FUN_01467abc();
    if (iVar3 == 0) {
      FUN_0145fa7c(auStack_30,auStack_44,uVar6);
      uStack_4c = uVar6;
    }
    iVar3 = FUN_01467abc();
    if (iVar3 == 0) {
      uStack_4c = uStack_1c + uStack_18;
      FUN_0145fa7c(auStack_30,auStack_44,uStack_4c);
    }
    if (param_6 != (undefined4 *)0x0) {
      uVar4 = FUN_01467abc();
      *param_6 = uVar4;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = uStack_4c;
    }
    iVar3 = FUN_01467abc();
    if (iVar3 == 0) {
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_0145fbac();
      iStack_8 = 0xffffffff;
      FUN_0145fbac();
      uVar2 = 0;
    }
    else {
      puVar5 = (undefined1 *)FUN_01467afc(0);
      uVar2 = *puVar5;
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_0145fbac();
      iStack_8 = 0xffffffff;
      FUN_0145fbac();
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

