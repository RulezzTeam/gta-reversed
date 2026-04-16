/*
 * Decompiled function
 * Entry address: 0x5c5780
 * Signature: undefined FUN_005c5780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c54f0 @ 0x5c54f0 | (global)
 * CALLEE: FUN_005c5560 @ 0x5c5560 | (global)
 * TYPE: byte * | byte
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005c5780(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  int *piVar9;
  int iVar10;
  char in_AL;
  char cVar11;
  byte *pbVar12;
  int *in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  
  if (in_AL == '\0') {
    iVar15 = in_ECX[param_1 + 0x16];
  }
  else {
    iVar15 = in_ECX[param_1 + 0x1a];
    param_1 = param_1 + 0x10;
  }
  if (iVar15 == 0) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x32;
    *(int *)(*in_ECX + 0x18) = param_1;
    (**(code **)*in_ECX)();
  }
  if (*(char *)(iVar15 + 0x111) == '\0') {
    FUN_005c54f0(0xc4);
    iVar14 = 0;
    pbVar12 = (byte *)(iVar15 + 7);
    iVar13 = 2;
    do {
      pbVar1 = pbVar12 + -5;
      pbVar2 = pbVar12 + -6;
      pbVar3 = pbVar12 + -4;
      pbVar4 = pbVar12 + -3;
      pbVar5 = pbVar12 + -2;
      pbVar6 = pbVar12 + -1;
      pbVar7 = pbVar12 + 1;
      bVar8 = *pbVar12;
      pbVar12 = pbVar12 + 8;
      iVar13 = iVar13 + -1;
      iVar14 = (uint)bVar8 + iVar14 +
               (uint)*pbVar2 + (uint)*pbVar1 + (uint)*pbVar3 + (uint)*pbVar4 + (uint)*pbVar5 +
               (uint)*pbVar6 + (uint)*pbVar7;
    } while (iVar13 != 0);
    FUN_005c5560();
    piVar9 = (int *)in_ECX[6];
    *(undefined1 *)*piVar9 = (undefined1)param_1;
    iVar13 = piVar9[1];
    *piVar9 = *piVar9 + 1;
    piVar9[1] = iVar13 + -1;
    if (iVar13 + -1 == 0) {
      cVar11 = (*(code *)piVar9[3])();
      if (cVar11 == '\0') {
        *(undefined4 *)(*in_ECX + 0x14) = 0x18;
        (**(code **)*in_ECX)();
      }
    }
    iVar13 = 1;
    do {
      piVar9 = (int *)in_ECX[6];
      *(undefined1 *)*piVar9 = *(undefined1 *)(iVar13 + iVar15);
      iVar10 = piVar9[1];
      *piVar9 = *piVar9 + 1;
      piVar9[1] = iVar10 + -1;
      if (iVar10 + -1 == 0) {
        cVar11 = (*(code *)piVar9[3])();
        if (cVar11 == '\0') {
          *(undefined4 *)(*in_ECX + 0x14) = 0x18;
          (**(code **)*in_ECX)();
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0x11);
    iVar13 = 0;
    if (0 < iVar14) {
      do {
        piVar9 = (int *)in_ECX[6];
        *(undefined1 *)*piVar9 = *(undefined1 *)(iVar15 + 0x11 + iVar13);
        iVar10 = piVar9[1];
        *piVar9 = *piVar9 + 1;
        piVar9[1] = iVar10 + -1;
        if (iVar10 + -1 == 0) {
          cVar11 = (*(code *)piVar9[3])();
          if (cVar11 == '\0') {
            *(undefined4 *)(*in_ECX + 0x14) = 0x18;
            (**(code **)*in_ECX)();
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar14);
    }
    *(undefined1 *)(iVar15 + 0x111) = 1;
  }
  return;
}

