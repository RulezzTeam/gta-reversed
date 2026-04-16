/*
 * Decompiled function
 * Entry address: 0x4cf2f0
 * Signature: undefined FUN_004cf2f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_004cf2f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  iStack_8 = 0;
  if (0 < *(short *)(in_ECX + 8)) {
    iStack_10 = 0;
    do {
      iVar8 = *(int *)(in_ECX + 4) + iStack_10;
      iVar5 = *(short *)(iVar8 + 6) + -1;
      if ((*(byte *)(*(int *)(in_ECX + 4) + 4 + iStack_10) >> 1 & 1) == 0) {
        iVar5 = *(int *)(iVar8 + 8) + iVar5 * 0x14;
      }
      else {
        iVar5 = iVar5 * 0x20 + *(int *)(iVar8 + 8);
      }
      if (*(float *)(in_ECX + 0x10) < *(float *)(iVar5 + 0x10)) {
        *(float *)(in_ECX + 0x10) = *(float *)(iVar5 + 0x10);
      }
      iStack_c = *(short *)(iVar8 + 6) + -1;
      if (0 < iStack_c) {
        iVar7 = iStack_c * 0x14;
        iVar5 = iStack_c * 0x20;
        do {
          iVar2 = *(int *)(iVar8 + 8);
          bVar6 = *(byte *)(iVar8 + 4) >> 1 & 1;
          iVar4 = iVar5;
          if (bVar6 == 0) {
            iVar4 = iVar7;
          }
          iVar1 = iVar5 + -0x20;
          iVar3 = iVar5;
          if (bVar6 == 0) {
            iVar1 = iVar7 + -0x14;
            iVar3 = iVar7;
          }
          iVar5 = iVar5 + -0x20;
          iVar7 = iVar7 + -0x14;
          *(float *)(iVar2 + iVar3 + 0x10) =
               *(float *)(iVar4 + iVar2 + 0x10) - *(float *)(iVar1 + iVar2 + 0x10);
          iStack_c = iStack_c + -1;
        } while (iStack_c != 0);
      }
      iStack_8 = iStack_8 + 1;
      iStack_10 = iStack_10 + 0xc;
    } while (iStack_8 < *(short *)(in_ECX + 8));
  }
  return;
}

