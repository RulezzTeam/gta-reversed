/*
 * Decompiled function
 * Entry address: 0x584960
 * Signature: undefined FUN_00584960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e450 @ 0x56e450 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00584850 @ 0x584850 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_00584960(float param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  unkbyte10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  
  if (DAT_008d0930 == '\0') {
    if ((uint)(DAT_00b7cb7c - DAT_00baa358) < 0xc9) goto LAB_00584a5a;
    DAT_00baa358 = DAT_00b7cb7c;
    DAT_008d0930 = '\x01';
  }
  else if (500 < (uint)(DAT_00b7cb7c - DAT_00baa358)) {
    DAT_00baa358 = DAT_00b7cb7c;
    DAT_008d0930 = '\0';
    goto LAB_00584a5a;
  }
  fVar3 = (float10)FUN_0056e450(0);
  puVar1 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
  uVar2 = FUN_00821b40(*puVar1);
  uVar2 = FUN_00821b40(uVar2);
  fVar4 = (float10)fsin(extraout_ST0);
  fVar5 = (float10)fcos(extraout_ST0);
  FUN_00584850(&DAT_00baa25c,(float)(fVar5 * (float10)17.0 + (float10)param_1),
               (float)((float10)param_2 - fVar4 * (float10)17.0),(float)(fVar3 + (float10)3.1415927)
               ,uVar2);
LAB_00584a5a:
  (&DAT_00ba8318)[DAT_00ba86b8] = 3;
  DAT_00ba86b8 = DAT_00ba86b8 + 1;
  return;
}

