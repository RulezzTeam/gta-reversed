/*
 * Decompiled function
 * Entry address: 0x41a820
 * Signature: undefined FUN_0041a820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00532d40 @ 0x532d40 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_00419f00 @ 0x419f00 | (global)
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 */

undefined1
FUN_0041a820(uint param_1,uint param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_20 [12];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  param_1 = ((int)param_1 < 1) - 1 & param_1;
  if (0x76 < (int)param_1) {
    param_1 = 0x77;
  }
  param_2 = param_2 & ((int)param_2 < 1) - 1;
  if (0x76 < (int)param_2) {
    param_2 = 0x77;
  }
  piVar1 = (int *)(&DAT_00b7d0b8)[(param_2 * 0x78 + param_1) * 2];
  uVar7 = 0;
  iVar5 = FUN_0056e0d0(0xffffffff,0);
  if ((iVar5 == 0) || (bVar3 = true, (*(byte *)(iVar5 + 0x43) & 1) == 0)) {
    bVar3 = false;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar5 = *piVar1;
    if ((*(short *)(iVar5 + 0x2c) != DAT_00b7cd78) &&
       (((*(short *)(iVar5 + 0x2c) = DAT_00b7cd78, !bVar3 || (cVar4 = FUN_00532d40(), cVar4 == '\0')
         ) && (DAT_00b7cd68 != iVar5)))) {
      uVar2 = *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      uVar10 = 0xff;
      uVar9 = 0;
      uVar8 = 0;
      uVar6 = FUN_00534250(auStack_20);
      FUN_0040fd10(uVar2,uVar6,uVar8,uVar9,uVar10);
      if (((*param_4 - fStack_14) * (*param_4 - fStack_14) +
           (param_4[1] - fStack_10) * (param_4[1] - fStack_10) +
           (param_4[2] - fStack_c) * (param_4[2] - fStack_c) <
           (fStack_8 + param_4[3]) * (fStack_8 + param_4[3])) &&
         (cVar4 = FUN_00419f00(param_5,param_6,iVar5), cVar4 != '\0')) {
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

