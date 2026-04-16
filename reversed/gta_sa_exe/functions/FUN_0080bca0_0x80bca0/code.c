/*
 * Decompiled function
 * Entry address: 0x80bca0
 * Signature: undefined FUN_0080bca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080bca0 @ 0x80bca0 | (global)
 * CALLEE: FUN_0080b910 @ 0x80b910 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: float * | float
 */

float * FUN_0080bca0(float *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  byte *pbVar4;
  int iVar5;
  float *pfVar6;
  byte bVar7;
  int iVar8;
  
  pbVar4 = param_2;
  iVar8 = 0;
  pfVar6 = (float *)0x0;
  if (param_1 != (float *)0x0) {
    if (0 < param_3) {
      *(undefined1 *)(param_1 + 6) = 0;
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      param_1[4] = 0.0;
      param_1[5] = 0.0;
      pfVar6 = param_1 + 7;
      do {
        bVar7 = ((char)param_3 - (char)DAT_008e26e0) + 7;
        param_2 = (byte *)CONCAT13((((byte)iVar8 & 1) << (bVar7 & 0x1f)) + pbVar4[3],
                                   CONCAT12((((byte)(iVar8 >> 1) & 1) << (bVar7 & 0x1f)) + pbVar4[2]
                                            ,CONCAT11((((byte)(iVar8 >> 2) & 1) << (bVar7 & 0x1f)) +
                                                      pbVar4[1],
                                                      (((byte)(iVar8 >> 3) & 1) << (bVar7 & 0x1f)) +
                                                      *pbVar4)));
        iVar5 = FUN_0080bca0(*pfVar6,&param_2,param_3 + -1);
        if (iVar5 != 0) {
          FUN_0080b910(param_1,param_1,iVar5);
        }
        iVar8 = iVar8 + 1;
        pfVar6 = pfVar6 + 1;
      } while (iVar8 < 0x10);
      return param_1;
    }
    fVar3 = param_1[5] -
            (param_1[4] * param_1[4] +
            param_1[3] * param_1[3] + param_1[2] * param_1[2] + param_1[1] * param_1[1]) / *param_1;
    param_1[5] = fVar3;
    if (fVar3 < 0.0) {
      param_1[5] = 0.0;
    }
    bVar7 = param_2[1];
    bVar1 = param_2[2];
    bVar2 = param_2[3];
    param_1[1] = param_1[1] + (float)*param_2 * 0.003921569 * 0.5093697 * *param_1;
    param_1[2] = param_1[2] + (float)bVar7 * 0.003921569 * *param_1;
    param_1[3] = param_1[3] + (float)bVar1 * 0.003921569 * 0.19420783 * *param_1;
    param_1[4] = param_1[4] + (float)bVar2 * 0.003921569 * *param_1;
    pfVar6 = param_1;
  }
  return pfVar6;
}

