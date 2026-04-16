/*
 * Decompiled function
 * Entry address: 0x7dd3a0
 * Signature: undefined FUN_007dd3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_007dd3a0(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char acStack_40 [32];
  char acStack_20 [32];
  
  iVar6 = -(int)param_3;
  do {
    cVar1 = *param_3;
    param_3[(int)(acStack_40 + iVar6)] = cVar1;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_4;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(acStack_20 + -(int)param_4)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = 0xffffffff;
  pcVar3 = acStack_20;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar5 = 0xffffffff;
  pcVar3 = acStack_40;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar6 = ~uVar4 + ~uVar5;
  param_3._0_2_ = CONCAT11((char)((uint)iVar6 >> 0x10),(char)((uint)iVar6 >> 0x18));
  param_3._0_3_ = CONCAT12((char)((uint)iVar6 >> 8),param_3._0_2_);
  param_3 = (char *)CONCAT13((char)iVar6,param_3._0_3_);
  FUN_007d2be0(param_1,&param_3,4);
  FUN_007d2be0(param_1,&DAT_00883144,4);
  FUN_007d2e10(param_1);
  FUN_007d2e30(param_1,&DAT_00883144,4);
  FUN_007d2e30(param_1,&param_2,1);
  FUN_007d2be0(param_1,&param_2,1);
  uVar4 = 0xffffffff;
  pcVar3 = acStack_40;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  if (uVar4 != 0) {
    FUN_007d2e30(param_1,acStack_40,uVar4);
    FUN_007d2be0(param_1,acStack_40,uVar4);
  }
  uVar4 = 0xffffffff;
  pcVar3 = acStack_20;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar6 = ~uVar4 - 1;
  if (iVar6 != 0) {
    FUN_007d2e30(param_1,acStack_20,iVar6);
    FUN_007d2be0(param_1,acStack_20,iVar6);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x110);
  param_3._0_2_ = CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18));
  param_3._0_3_ = CONCAT12((char)((uint)uVar2 >> 8),param_3._0_2_);
  param_3 = (char *)CONCAT13((char)uVar2,param_3._0_3_);
  FUN_007d2be0(param_1,&param_3,4);
  return;
}

