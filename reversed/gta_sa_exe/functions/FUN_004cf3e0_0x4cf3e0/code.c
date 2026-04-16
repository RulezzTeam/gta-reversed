/*
 * Decompiled function
 * Entry address: 0x4cf3e0
 * Signature: undefined FUN_004cf3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 */

void FUN_004cf3e0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  iStack_8 = 0;
  if (0 < *(short *)(in_ECX + 8)) {
    iStack_10 = 0;
    do {
      iVar9 = *(int *)(in_ECX + 4) + iStack_10;
      iVar6 = *(short *)(iVar9 + 6) + -1;
      if ((*(byte *)(*(int *)(in_ECX + 4) + 4 + iStack_10) >> 1 & 1) == 0) {
        iVar6 = *(int *)(iVar9 + 8) + iVar6 * 10;
      }
      else {
        iVar6 = iVar6 * 0x10 + *(int *)(iVar9 + 8);
      }
      fVar3 = (float)(int)*(short *)(iVar6 + 8) * 0.016666668;
      if (*(float *)(in_ECX + 0x10) < fVar3) {
        *(float *)(in_ECX + 0x10) = fVar3;
      }
      iStack_c = *(short *)(iVar9 + 6) + -1;
      if (0 < iStack_c) {
        iVar8 = iStack_c * 10;
        iVar6 = iStack_c * 0x10;
        do {
          iVar2 = *(int *)(iVar9 + 8);
          bVar7 = *(byte *)(iVar9 + 4) >> 1 & 1;
          iVar5 = iVar6;
          if (bVar7 == 0) {
            iVar5 = iVar8;
          }
          iVar1 = iVar6 + -0x10;
          iVar4 = iVar6;
          if (bVar7 == 0) {
            iVar1 = iVar8 + -10;
            iVar4 = iVar8;
          }
          iVar6 = iVar6 + -0x10;
          *(short *)(iVar2 + iVar4 + 8) =
               *(short *)(iVar5 + iVar2 + 8) - *(short *)(iVar1 + iVar2 + 8);
          iVar8 = iVar8 + -10;
          iStack_c = iStack_c + -1;
        } while (iStack_c != 0);
      }
      iStack_8 = iStack_8 + 1;
      iStack_10 = iStack_10 + 0xc;
    } while (iStack_8 < *(short *)(in_ECX + 8));
  }
  return;
}

