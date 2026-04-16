/*
 * Decompiled function
 * Entry address: 0x6e67a0
 * Signature: undefined FUN_006e67a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

uint FUN_006e67a0(undefined4 param_1,float param_2,char param_3)

{
  float fVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008488b8;
  pvStack_c = ExceptionList;
  fVar4 = *(float *)(DAT_00c1703c + 0x80);
  fVar5 = *(float *)(DAT_00c1703c + 0x84);
  ExceptionList = &pvStack_c;
  FUN_0059c050(DAT_00c1703c + 0x20,0);
  uStack_4 = 0;
  puVar2 = (undefined4 *)FUN_0059c890(auStack_60,auStack_54,param_1);
  fVar1 = (float)puVar2[2];
  uStack_4 = 0xffffffff;
  FUN_0059acd0(fVar4,fVar5,*puVar2,puVar2[1]);
  fVar4 = fVar4 - param_2;
  uVar3 = CONCAT22(extraout_var,
                   (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                   (ushort)(fVar4 == fVar1) << 0xe);
  if (fVar4 < fVar1) {
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar1 < fVar5) << 8 | (ushort)(NAN(fVar1) || NAN(fVar5)) << 10 |
                     (ushort)(fVar1 == fVar5) << 0xe);
    if ((fVar1 < fVar5) || (uVar3 = CONCAT31((int3)(uVar3 >> 8),param_3), param_3 == '\0')) {
      ExceptionList = pvStack_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}

