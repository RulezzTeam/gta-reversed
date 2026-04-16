/*
 * Decompiled function
 * Entry address: 0x41ab20
 * Signature: undefined FUN_0041ab20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563f40 @ 0x563f40 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_00419f00 @ 0x419f00 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

undefined1
FUN_0041ab20(uint param_1,uint param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_20 [12];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  uVar6 = 0;
  for (piVar1 = (int *)(&DAT_00b992c0)[((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3];
      piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar2 = *piVar1;
    if (*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      cVar4 = FUN_00563f40(iVar2);
      if ((cVar4 == '\0') && (DAT_00b7cd68 != iVar2)) {
        uVar3 = *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14) + 0x24);
        uVar9 = 0xff;
        uVar8 = 0;
        uVar7 = 0;
        uVar5 = FUN_00534250(auStack_20);
        FUN_0040fd10(uVar3,uVar5,uVar7,uVar8,uVar9);
        if (((*param_4 - fStack_14) * (*param_4 - fStack_14) +
             (param_4[1] - fStack_10) * (param_4[1] - fStack_10) +
             (param_4[2] - fStack_c) * (param_4[2] - fStack_c) <
             (fStack_8 + param_4[3]) * (fStack_8 + param_4[3])) &&
           (cVar4 = FUN_00419f00(param_5,param_6,iVar2), cVar4 != '\0')) {
          uVar6 = 1;
        }
      }
    }
  }
  return uVar6;
}

