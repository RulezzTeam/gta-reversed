/*
 * Decompiled function
 * Entry address: 0x4dd270
 * Signature: undefined FUN_004dd270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004dd270(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  float unaff_ESI;
  float fStack_84;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083bf18;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  fStack_84 = (float)(int)*(char *)(DAT_00bd00f8 + param_1);
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_004efe50(2,3,in_ECX,*param_2,param_2[1],param_2[2],fStack_84,0x40000000,0x3f400000,0x3f19999a,
               0,4,0,0);
  uStack_74 = 3;
  uStack_60 = 0x3d75c290;
  uVar1 = FUN_004efb10(auStack_80);
  *(undefined4 *)(in_ECX + 0x7c) = uVar1;
  FUN_004efe50(0,0,in_ECX,*param_2,param_2[1],param_2[2],unaff_ESI + 20.0,0x40000000,0x3fe3d70a,
               0x3f19999a,0,4,0,0);
  uStack_64 = 0x3d75c290;
  uStack_78 = 4;
  uVar1 = FUN_004efb10(&fStack_84);
  *(undefined4 *)(in_ECX + 0x80) = uVar1;
  pvStack_c = (void *)0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_14;
  return;
}

