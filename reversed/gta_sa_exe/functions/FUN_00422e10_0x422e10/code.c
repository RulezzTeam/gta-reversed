/*
 * Decompiled function
 * Entry address: 0x422e10
 * Signature: undefined FUN_00422e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00422e10(int param_1,float param_2,float param_3,undefined4 *param_4)

{
  char cVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  undefined1 auStack_78 [4];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fStack_60 = *(float *)(param_1 + 0x4c) * 50.0 + pfVar2[2];
  fStack_64 = *(float *)(param_1 + 0x48) * 50.0 + pfVar2[1];
  fStack_68 = *(float *)(param_1 + 0x44) * 50.0 + *pfVar2;
  fStack_6c = 0.0;
  fVar3 = (float10)fcos((float10)param_3);
  fStack_74 = (float)fVar3;
  fVar3 = (float10)fsin((float10)param_3);
  fStack_70 = (float)fVar3;
  FUN_0059c910();
  fVar3 = (float10)fsin((float10)param_2);
  fStack_48 = (float)fVar3;
  fVar4 = (float10)fcos((float10)param_2);
  fStack_58 = (float)((float10)fStack_70 * fVar4);
  fStack_54 = (float)(fVar4 * (float10)fStack_6c);
  fStack_38 = (float)((float10)fStack_74 * fVar4 + (float10)(float)((float10)0.0 * fVar3));
  fStack_50 = fStack_38 * 200.0;
  fStack_4c = (float)(((float10)fStack_58 + (float10)0.0 * fVar3) * (float10)200.0);
  fStack_44 = fStack_50 + fStack_68;
  fStack_40 = fStack_4c + fStack_64;
  fStack_3c = (fStack_54 + fStack_48) * 200.0 + fStack_60;
  cVar1 = FUN_0056ba00(&fStack_68,&fStack_44,auStack_2c,auStack_78,1,0,0,0,0,0,0,1);
  if (cVar1 != '\0') {
    *param_4 = uStack_24;
    return 1;
  }
  return 0;
}

