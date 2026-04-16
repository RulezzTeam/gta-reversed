/*
 * Decompiled function
 * Entry address: 0x5632b0
 * Signature: undefined FUN_005632b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00417bf0 @ 0x417bf0 | (global)
 * TYPE: undefined2 | undefined2
 * TYPE: uint3 | uint3
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

int FUN_005632b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                int *param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar7;
  undefined4 uVar4;
  float fVar5;
  uint3 uVar6;
  float fStack_4;
  
  fStack_4 = *param_4;
  piVar1 = (int *)*param_1;
  fVar5 = fStack_4;
  while (uVar7 = (undefined2)((uint)fVar5 >> 0x10), piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    fVar5 = (float)CONCAT22(uVar7,DAT_00b7cd78);
    piVar1 = (int *)piVar1[1];
    if (((*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) && ((*(byte *)(iVar2 + 0x1c) & 1) != 0)) &&
       (iVar2 != DAT_00b7cd68)) {
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
      }
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
      uVar4 = FUN_00535300(param_3,&fStack_4,param_6,0,param_7);
      fVar5 = (float)FUN_00417bf0(param_2,uVar3,uVar4);
      if (SUB41(fVar5,0) != '\0') {
        *param_5 = iVar2;
        DAT_00b7cd60 = DAT_00b7cd60 + (int)DAT_009655d0;
        fVar5 = DAT_009655d0;
      }
    }
  }
  fVar5 = *param_4;
  uVar6 = (uint3)(CONCAT22(uVar7,(ushort)(fStack_4 < fVar5) << 8 |
                                 (ushort)(NAN(fStack_4) || NAN(fVar5)) << 10 |
                                 (ushort)(fStack_4 == fVar5) << 0xe) >> 8);
  if (fStack_4 >= fVar5) {
    return (uint)uVar6 << 8;
  }
  *param_4 = fStack_4;
  return CONCAT31(uVar6,1);
}

