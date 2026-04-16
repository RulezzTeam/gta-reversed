/*
 * Decompiled function
 * Entry address: 0x450fb0
 * Signature: undefined FUN_00450fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: undefined2 * | undefined2
 * TYPE: int * | int
 * TYPE: float[3] | float[3
 */

void FUN_00450fb0(int param_1,char param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined1 uVar9;
  float afStack_18 [3];
  undefined1 auStack_c [8];
  float fStack_4;
  
  puVar1 = (undefined2 *)(*(int *)(&DAT_0096fb94 + param_5 * 4) + *param_6 * 4);
  puVar1[1] = (short)param_4;
  *puVar1 = (short)param_3;
  iVar2 = *(int *)(&DAT_0096f854 + param_3 * 4) + param_4 * 0x1c;
  iVar3 = *(int *)(&DAT_0096f854 + param_1 * 4) + param_2 * 0x1c;
  fStack_4 = (float)(int)*(short *)(iVar2 + 0xc) * 0.125;
  afStack_18[0] =
       (float)(int)*(short *)(iVar3 + 8) * 0.125 -
       (float)(int)*(short *)(*(int *)(&DAT_0096f854 + param_3 * 4) + 8 + param_4 * 0x1c) * 0.125;
  fVar6 = (float)(int)*(short *)(iVar3 + 10) * 0.125 - (float)(int)*(short *)(iVar2 + 10) * 0.125;
  fVar7 = (float)(int)*(short *)(iVar3 + 0xc) * 0.125 - fStack_4;
  if (SQRT(afStack_18[0] * afStack_18[0] + fVar6 * fVar6 + fVar7 * fVar7) <= 255.0) {
    fStack_4 = (float)(int)*(short *)(iVar2 + 0xc) * 0.125;
    afStack_18[0] =
         (float)(int)*(short *)(iVar3 + 8) * 0.125 - (float)(int)*(short *)(iVar2 + 8) * 0.125;
  }
  cVar8 = FUN_00821b40();
  if (cVar8 == '\0') {
    uVar9 = 1;
  }
  else {
    fStack_4 = (float)(int)*(short *)(iVar2 + 0xc) * 0.125;
    afStack_18[0] =
         (float)(int)*(short *)(iVar3 + 8) * 0.125 - (float)(int)*(short *)(iVar2 + 8) * 0.125;
    fVar6 = (float)(int)*(short *)(iVar3 + 10) * 0.125 - (float)(int)*(short *)(iVar2 + 10) * 0.125;
    fVar7 = (float)(int)*(short *)(iVar3 + 0xc) * 0.125 - fStack_4;
    if (SQRT(afStack_18[0] * afStack_18[0] + fVar6 * fVar6 + fVar7 * fVar7) <= 255.0) {
      FUN_00420a10(auStack_c);
      FUN_00420a10(afStack_18);
    }
    uVar9 = FUN_00821b40();
  }
  *(undefined1 *)(*(int *)(&DAT_0096fcb4 + param_5 * 4) + *param_6) = uVar9;
  *(undefined1 *)(*(int *)(&DAT_0096fdd4 + param_5 * 4) + *param_6) = 0;
  pbVar4 = (byte *)(*(int *)(&DAT_0096f954 + param_5 * 4) + 0x18 + param_2 * 0x1c);
  bVar5 = *pbVar4;
  *pbVar4 = (bVar5 + 1 ^ bVar5) & 0xf ^ bVar5;
  *param_6 = *param_6 + 1;
  return;
}

