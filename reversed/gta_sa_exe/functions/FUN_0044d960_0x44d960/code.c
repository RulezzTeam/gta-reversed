/*
 * Decompiled function
 * Entry address: 0x44d960
 * Signature: undefined FUN_0044d960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0044d960(float param_1,float param_2,float param_3,float param_4,char param_5)

{
  float fVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)(in_ECX + 0x1304);
  iVar4 = 0x40;
  do {
    if ((piVar3[-0x2c0] != 0) && (iVar6 = 0, 0 < *piVar3)) {
      iVar5 = 0;
      do {
        iVar2 = piVar3[-0x278] + iVar5;
        fVar1 = (float)(int)*(short *)(piVar3[-0x278] + iVar5) * 0.125;
        if ((((param_1 < fVar1) && (fVar1 < param_2)) &&
            (fVar1 = (float)(int)*(short *)(iVar2 + 2) * 0.125, param_3 < fVar1)) &&
           (fVar1 < param_4)) {
          *(byte *)(iVar2 + 0xc) =
               *(byte *)(iVar2 + 0xc) ^ (param_5 << 2 ^ *(byte *)(iVar2 + 0xc)) & 4;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xe;
      } while (iVar6 < *piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

