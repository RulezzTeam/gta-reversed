/*
 * Decompiled function
 * Entry address: 0x585700
 * Signature: undefined FUN_00585700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00583480 @ 0x583480 | (global)
 * CALLEE: FUN_007279b0 @ 0x7279b0 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined1 * | undefined1
 * TYPE: float[8] | float[8
 */

void FUN_00585700(void)

{
  int iVar1;
  int extraout_EDX;
  int extraout_EDX_00;
  float *pfVar2;
  undefined1 *puVar3;
  float10 fVar4;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float afStack_68 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [60];
  
  afStack_68[0] = -1.0;
  afStack_68[1] = 1.0;
  afStack_68[2] = 1.0;
  afStack_68[3] = 1.0;
  afStack_68[4] = 1.0;
  afStack_68[5] = -1.0;
  afStack_68[6] = -1.0;
  afStack_68[7] = -1.0;
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  (**(code **)(DAT_00c97b24 + 0x20))(7,1);
  (**(code **)(DAT_00c97b24 + 0x20))(6,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1d,8);
  iVar1 = 0;
  do {
    FUN_00583480(auStack_48 + iVar1,(int)afStack_68 + iVar1);
    iVar1 = extraout_EDX + 8;
  } while (iVar1 < 0x20);
  FUN_007279b0(4,auStack_48,*(undefined4 *)(DAT_00c97b24 + 0x1c));
  FUN_00734e90(5,&DAT_00c80468,4);
  pfVar2 = afStack_68;
  iVar1 = 4;
  do {
    fStack_70 = *pfVar2;
    fStack_6c = pfVar2[1];
    FUN_00583480(auStack_48,&fStack_70);
    iStack_74 = 0;
    puVar3 = auStack_40;
    do {
      fVar4 = (float10)fcos((float10)iStack_74 * (float10)0.2617994);
      fStack_70 = (float)(fVar4 * (float10)*pfVar2);
      fVar4 = (float10)fsin((float10)iStack_74 * (float10)0.2617994);
      fStack_6c = (float)(fVar4 * (float10)pfVar2[1]);
      FUN_00583480(puVar3,&fStack_70);
      iStack_74 = extraout_EDX_00 + 1;
      puVar3 = puVar3 + 8;
    } while (iStack_74 < 7);
    FUN_007279b0(8,auStack_48,DAT_00c80460);
    FUN_00734e90(5,&DAT_00c80468,8);
    pfVar2 = pfVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(DAT_00c97b24 + 0x20))(0x1d,5);
  return;
}

