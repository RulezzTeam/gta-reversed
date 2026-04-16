/*
 * Decompiled function
 * Entry address: 0x5c6430
 * Signature: undefined FUN_005c6430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cf890 @ 0x5cf890 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005c6430(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_ESI;
  int *piVar4;
  undefined4 *puVar5;
  
  if ((((unaff_ESI[8] == 0) || (unaff_ESI[7] == 0)) || (unaff_ESI[0xf] < 1)) || (unaff_ESI[9] < 1))
  {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x20;
    (**(code **)*unaff_ESI)();
  }
  if ((0xffdc < unaff_ESI[8]) || (0xffdc < unaff_ESI[7])) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x29;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0xffdc;
    (**(code **)*unaff_ESI)();
  }
  if (unaff_ESI[0xe] != 8) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0xf;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xe];
    (**(code **)*unaff_ESI)();
  }
  if (4 < unaff_ESI[0xf]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x1a;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0xf];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
    (**(code **)*unaff_ESI)();
  }
  iVar3 = 0;
  unaff_ESI[0x36] = 1;
  unaff_ESI[0x37] = 1;
  if (0 < unaff_ESI[0xf]) {
    piVar4 = (int *)(unaff_ESI[0x11] + 0xc);
    do {
      if (((piVar4[-1] < 1) || (4 < piVar4[-1])) || ((*piVar4 < 1 || (4 < *piVar4)))) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x12;
        (**(code **)*unaff_ESI)();
      }
      iVar1 = unaff_ESI[0x36];
      if (unaff_ESI[0x36] <= piVar4[-1]) {
        iVar1 = piVar4[-1];
      }
      unaff_ESI[0x36] = iVar1;
      iVar1 = unaff_ESI[0x37];
      if (unaff_ESI[0x37] <= *piVar4) {
        iVar1 = *piVar4;
      }
      unaff_ESI[0x37] = iVar1;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x15;
    } while (iVar3 < unaff_ESI[0xf]);
  }
  iVar3 = 0;
  if (0 < unaff_ESI[0xf]) {
    puVar5 = (undefined4 *)(unaff_ESI[0x11] + 0x24);
    do {
      puVar5[-8] = iVar3;
      *puVar5 = 8;
      uVar2 = FUN_005cf890(puVar5[-7] * unaff_ESI[7],unaff_ESI[0x36] << 3);
      puVar5[-2] = uVar2;
      uVar2 = FUN_005cf890(puVar5[-6] * unaff_ESI[8],unaff_ESI[0x37] << 3);
      puVar5[-1] = uVar2;
      uVar2 = FUN_005cf890(puVar5[-7] * unaff_ESI[7],unaff_ESI[0x36]);
      puVar5[1] = uVar2;
      uVar2 = FUN_005cf890(puVar5[-6] * unaff_ESI[8],unaff_ESI[0x37]);
      puVar5[2] = uVar2;
      *(undefined1 *)(puVar5 + 3) = 1;
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0x15;
    } while (iVar3 < unaff_ESI[0xf]);
  }
  iVar3 = FUN_005cf890(unaff_ESI[8],unaff_ESI[0x37] << 3);
  unaff_ESI[0x38] = iVar3;
  return;
}

