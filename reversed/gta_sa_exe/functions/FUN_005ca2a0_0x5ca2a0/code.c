/*
 * Decompiled function
 * Entry address: 0x5ca2a0
 * Signature: undefined FUN_005ca2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cf890 @ 0x5cf890 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005ca2a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_ESI;
  int *piVar4;
  undefined4 *puVar5;
  
  if ((0xffdc < unaff_ESI[8]) || (0xffdc < unaff_ESI[7])) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x29;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0xffdc;
    (**(code **)*unaff_ESI)();
  }
  if (unaff_ESI[0x30] != 8) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x30];
    (**(code **)*unaff_ESI)();
  }
  if (4 < unaff_ESI[9]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x1a;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[9];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
    (**(code **)*unaff_ESI)();
  }
  iVar3 = 0;
  unaff_ESI[0x44] = 1;
  unaff_ESI[0x45] = 1;
  if (0 < unaff_ESI[9]) {
    piVar4 = (int *)(unaff_ESI[0x31] + 0xc);
    do {
      if ((((piVar4[-1] < 1) || (4 < piVar4[-1])) || (*piVar4 < 1)) || (4 < *piVar4)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x12;
        (**(code **)*unaff_ESI)();
      }
      iVar1 = unaff_ESI[0x44];
      if (unaff_ESI[0x44] <= piVar4[-1]) {
        iVar1 = piVar4[-1];
      }
      unaff_ESI[0x44] = iVar1;
      iVar1 = unaff_ESI[0x45];
      if (unaff_ESI[0x45] <= *piVar4) {
        iVar1 = *piVar4;
      }
      unaff_ESI[0x45] = iVar1;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x15;
    } while (iVar3 < unaff_ESI[9]);
  }
  iVar3 = 0;
  unaff_ESI[0x46] = 8;
  if (0 < unaff_ESI[9]) {
    puVar5 = (undefined4 *)(unaff_ESI[0x31] + 0x1c);
    do {
      puVar5[2] = 8;
      uVar2 = FUN_005cf890(puVar5[-5] * unaff_ESI[7],unaff_ESI[0x44] << 3);
      *puVar5 = uVar2;
      uVar2 = FUN_005cf890(puVar5[-4] * unaff_ESI[8],unaff_ESI[0x45] << 3);
      puVar5[1] = uVar2;
      uVar2 = FUN_005cf890(puVar5[-5] * unaff_ESI[7],unaff_ESI[0x44]);
      puVar5[3] = uVar2;
      uVar2 = FUN_005cf890(puVar5[-4] * unaff_ESI[8],unaff_ESI[0x45]);
      puVar5[4] = uVar2;
      *(undefined1 *)(puVar5 + 5) = 1;
      puVar5[0xc] = 0;
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0x15;
    } while (iVar3 < unaff_ESI[9]);
  }
  iVar3 = FUN_005cf890(unaff_ESI[8],unaff_ESI[0x45] << 3);
  unaff_ESI[0x47] = iVar3;
  if ((unaff_ESI[9] <= unaff_ESI[0x49]) && ((char)unaff_ESI[0x32] == '\0')) {
    *(undefined1 *)(unaff_ESI[100] + 0x10) = 0;
    return;
  }
  *(undefined1 *)(unaff_ESI[100] + 0x10) = 1;
  return;
}

