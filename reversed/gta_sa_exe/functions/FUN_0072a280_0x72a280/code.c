/*
 * Decompiled function
 * Entry address: 0x72a280
 * Signature: undefined FUN_0072a280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005394c0 @ 0x5394c0 | (global)
 * CALLEE: FUN_007295e0 @ 0x7295e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: short | short
 */

void FUN_0072a280(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *in_ECX;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  
  if (in_ECX[2] + 0x96 < DAT_00b7cb84) {
    uVar5 = (int)*(short *)(in_ECX + 1) + 1U & 0x8000001f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xffffffe0) + 1;
    }
    *(short *)(in_ECX + 1) = (short)uVar5;
    *(undefined1 *)((short)uVar5 + 0x30c + (int)in_ECX) = 0;
  }
  pcVar9 = (char *)(in_ECX + 0xc3);
  pfVar6 = (float *)(in_ECX + 4);
  iVar8 = 0x20;
  pcVar7 = pcVar9;
  do {
    if (*pcVar7 != '\0') {
      pfVar6[0x61] = pfVar6[0x61] - DAT_00b7cb5c * 0.004;
      fVar2 = DAT_00b7cb5c * pfVar6[0x60];
      fVar3 = DAT_00b7cb5c * pfVar6[0x61];
      pfVar6[-1] = DAT_00b7cb5c * pfVar6[0x5f] + pfVar6[-1];
      *pfVar6 = fVar2 + *pfVar6;
      pfVar6[1] = fVar3 + pfVar6[1];
    }
    pcVar7 = pcVar7 + 1;
    pfVar6 = pfVar6 + 3;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = 0x20;
  puVar1 = in_ECX;
  do {
    if (*pcVar9 != '\0') {
      FUN_005394c0(puVar1[3],puVar1[4],puVar1[5],0x40000000,0x3f000000);
    }
    pcVar9 = pcVar9 + 1;
    iVar8 = iVar8 + -1;
    puVar1 = puVar1 + 3;
  } while (iVar8 != 0);
  if ((param_1 + DAT_00b7cb4c & 3U) == 0) {
    FUN_007295e0();
  }
  sVar4 = 0;
  do {
    if (*(char *)(sVar4 + 0x30c + (int)in_ECX) != '\0') {
      return;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x20);
  *in_ECX = 0;
  return;
}

