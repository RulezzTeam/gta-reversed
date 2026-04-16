/*
 * Decompiled function
 * Entry address: 0x5ea220
 * Signature: undefined FUN_005ea220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005f2f70 @ 0x5f2f70 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 */

uint FUN_005ea220(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  undefined2 extraout_var;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (*(char *)(param_1 + 0x34) == '\x04') {
    FUN_0059c670(param_2,param_1);
    if (*(int *)(param_4 + 0x14) == 0) {
      param_4 = param_4 + 4;
    }
    else {
      param_4 = *(int *)(param_4 + 0x14) + 0x30;
    }
    uVar6 = FUN_0056a490(param_4,&fStack_24,1,0,0,0,0,0,0);
    return uVar6;
  }
  fStack_24 = *(float *)(param_1 + 0x28);
  fStack_20 = *(float *)(param_1 + 0x2c);
  fStack_1c = *(float *)(param_1 + 0x30);
  pfVar7 = (float *)FUN_0059c790(auStack_c,param_2,&fStack_24);
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  FUN_0059c670(param_2,param_1);
  iVar4 = *(int *)(param_4 + 0x14);
  pfVar7 = (float *)(iVar4 + 0x30);
  if (iVar4 == 0) {
    pfVar7 = (float *)(param_4 + 4);
  }
  fVar5 = fVar2 * pfVar7[1] + fVar1 * *pfVar7 + fVar3 * pfVar7[2] +
          -(fStack_18 * fVar1 + fStack_14 * fVar2 + fStack_10 * fVar3);
  uVar6 = CONCAT22((short)((uint)iVar4 >> 0x10),
                   (ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 |
                   (ushort)(fVar5 == 0.0) << 0xe);
  if (fVar5 >= 0.0 && (fVar5 == 0.0) == 0) {
    fStack_24 = *pfVar7 - fStack_18;
    fStack_1c = 0.0;
    fStack_20 = pfVar7[1] - fStack_14;
    FUN_0059c910();
    fVar1 = fStack_24 * fVar1 + fVar3 * fStack_1c + fStack_20 * fVar2;
    uVar6 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < 0.25) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.25) << 0xe);
    if (fVar1 >= 0.25 && (fVar1 == 0.25) == 0) {
      uVar6 = FUN_005f2f70(pfVar7,&fStack_18,0x40000000,0);
      if (uVar6 == 4) {
        return 1;
      }
    }
  }
  return uVar6 & 0xffffff00;
}

