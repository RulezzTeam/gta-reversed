/*
 * Decompiled function
 * Entry address: 0x4dd0d0
 * Signature: undefined FUN_004dd0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float | float
 */

void FUN_004dd0d0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  float unaff_EDI;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  void *pvStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bef8;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  uStack_4 = 0;
  DAT_00b612ec = (char)((DAT_00b612ec + 1) % 5);
  iVar3 = (int)DAT_00b612ec;
  ExceptionList = &pvStack_c;
  FUN_004efe50(4,0,in_ECX,*param_2,param_2[1],param_2[2],
               (float)(int)*(char *)(DAT_00bd00f8 + param_1),0x40000000,
               *(undefined4 *)(&DAT_008ae598 + iVar3 * 4),0x3f800000,0,4,0,0);
  uVar2 = FUN_004efb10(&uStack_80);
  *(undefined4 *)(in_ECX + 0x7c) = uVar2;
  cVar1 = FUN_004d88c0(0x8a,0x13);
  if (cVar1 == '\0') {
    FUN_004d88a0(0x8a,0x13);
  }
  else {
    FUN_004efe50(0x13,0x1a,in_ECX,*param_2,param_2[1],param_2[2],unaff_EDI - 17.0,0x40000000,
                 *(float *)(&DAT_008ae598 + iVar3 * 4) * 0.6,0x3f800000,0,4,0,0);
    fStack_7c = unaff_EDI + 3.0;
    uStack_80 = 1;
    FUN_004efb10(&stack0xffffff74);
  }
  uStack_10 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_18;
  return;
}

