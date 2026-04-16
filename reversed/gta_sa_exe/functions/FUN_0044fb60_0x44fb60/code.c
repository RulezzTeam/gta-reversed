/*
 * Decompiled function
 * Entry address: 0x44fb60
 * Signature: undefined FUN_0044fb60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: byte | byte
 */

int FUN_0044fb60(float *param_1,float param_2,char param_3,int param_4,int param_5,char param_6,
                undefined4 param_7,char param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iStack_28;
  int iStack_24;
  
  iVar6 = 0;
  piVar7 = (int *)(in_ECX + 0x10c4);
  bVar4 = (byte)param_9;
  iStack_28 = 0;
  do {
    if (piVar7[-0x230] != 0) {
      if (param_3 == '\0') {
        param_9 = *piVar7;
        iStack_24 = 0;
      }
      else if (param_3 == '\x01') {
        iStack_24 = *piVar7;
        param_9 = piVar7[-0x48];
      }
      if (iStack_24 < param_9) {
        iVar9 = iStack_24 * 0x1c;
        iVar8 = iStack_24;
        do {
          iVar5 = piVar7[-0x230] + iVar9;
          if ((((param_6 == '\0') || ((*(byte *)(iVar5 + 0x18) & 0x20) == 0)) &&
              ((param_8 == '\0' || ((*(byte *)(iVar5 + 0x19) & 2) == 0)))) &&
             (bVar4 == *(byte *)(iVar5 + 0x18) >> 7)) {
            fVar1 = *param_1 - (float)(int)*(short *)(iVar5 + 8) * 0.125;
            fVar2 = param_1[1] - (float)(int)*(short *)(iVar5 + 10) * 0.125;
            fVar3 = param_1[2] - (float)(int)*(short *)(iVar5 + 0xc) * 0.125;
            if (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 < param_2 * param_2) {
              *(undefined2 *)(param_5 + iVar6 * 4) = (undefined2)iStack_28;
              *(short *)(param_5 + 2 + iVar6 * 4) = (short)iVar8;
              iVar6 = iVar6 + 1;
            }
            if (iVar6 == param_4) {
              return iVar6;
            }
          }
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + 0x1c;
        } while (iVar8 < param_9);
      }
    }
    iStack_28 = iStack_28 + 1;
    piVar7 = piVar7 + 1;
    if (0x47 < iStack_28) {
      return iVar6;
    }
  } while( true );
}

