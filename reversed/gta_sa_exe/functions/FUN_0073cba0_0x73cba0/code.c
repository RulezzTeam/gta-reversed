/*
 * Decompiled function
 * Entry address: 0x73cba0
 * Signature: undefined FUN_0073cba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_004ac610 @ 0x4ac610 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: FUN_00712e40 @ 0x712e40 | (global)
 * CALLEE: FUN_00707550 @ 0x707550 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_005631c0 @ 0x5631c0 | (global)
 * CALLEE: FUN_0073b550 @ 0x73b550 | (global)
 * CALLEE: FUN_004ac720 @ 0x4ac720 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0073cba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 *puVar5;
  undefined1 auStack_74 [52];
  undefined1 auStack_40 [20];
  void *pvStack_2c;
  undefined4 uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848e68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00743c60(*in_ECX,1);
  uVar3 = FUN_0056e210(0xffffffff);
  uVar3 = FUN_0056e210(0xffffffff,uVar3);
  FUN_00532010(1,uVar3);
  iVar2 = param_8;
  iVar1 = param_7;
  if ((*in_ECX == 0x17) || (*in_ECX == 0x11)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  iVar4 = param_8;
  if (param_8 == 0) {
    iVar4 = param_7;
  }
  FUN_004ac610(iVar4,param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
  puVar5 = auStack_40;
  uVar3 = 0;
  uStack_4 = 0;
  FUN_004aba50(puVar5,0);
  FUN_004ab420(puVar5,uVar3);
  FUN_00602590(0x16,iVar2);
  FUN_007000e0(0,uStack_4,unaff_retaddr,param_1,0,0,0,0x40400000,0x3e800000,0x3e6147ae,0,0,0,0);
  DAT_00b7cd6f = 1;
  DAT_00b7cd68 = iVar1;
  FUN_00712e40(&uStack_4,&param_2);
  FUN_00707550(&uStack_4,&param_2);
  FUN_0056ba00(&uStack_4,&param_2,auStack_74,&stack0xffffff7c,1,1,1,1,1,0,0,1);
  FUN_005631c0();
  FUN_0073b550(iVar2,unaff_ESI,&uStack_4,&param_2,auStack_74,0);
  uStack_24 = 0xffffffff;
  FUN_004ac720();
  ExceptionList = pvStack_2c;
  return;
}

