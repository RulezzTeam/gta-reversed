/*
 * Decompiled function
 * Entry address: 0x5c6680
 * Signature: undefined FUN_005c6680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cf890 @ 0x5cf890 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005c6680(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  uint uStack_8;
  int *piStack_4;
  
  iVar3 = unaff_ESI[0x39];
  if (iVar3 == 1) {
    iVar3 = unaff_ESI[0x3a];
    unaff_ESI[0x3e] = *(int *)(iVar3 + 0x1c);
    unaff_ESI[0x3f] = *(int *)(iVar3 + 0x20);
    uVar1 = *(uint *)(iVar3 + 0xc);
    uVar2 = *(uint *)(iVar3 + 0x20) / uVar1;
    uVar4 = *(uint *)(iVar3 + 0x20) % uVar1;
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x40) = 8;
    *(undefined4 *)(iVar3 + 0x44) = 1;
    if (uVar4 == 0) {
      uVar4 = uVar1;
    }
    *(uint *)(iVar3 + 0x48) = uVar4;
    unaff_ESI[0x40] = 1;
    unaff_ESI[0x41] = 0;
  }
  else {
    if ((iVar3 < 1) || (4 < iVar3)) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x1a;
      *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x39];
      *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
      (**(code **)*unaff_ESI)();
    }
    iVar3 = FUN_005cf890(unaff_ESI[7],unaff_ESI[0x36] << 3);
    unaff_ESI[0x3e] = iVar3;
    iVar3 = FUN_005cf890(unaff_ESI[8],unaff_ESI[0x37] << 3);
    unaff_ESI[0x3f] = iVar3;
    uVar2 = unaff_ESI[0x39];
    unaff_ESI[0x40] = 0;
    uStack_8 = 0;
    if (0 < (int)uVar2) {
      piStack_4 = unaff_ESI + 0x3a;
      do {
        iVar3 = *piStack_4;
        uVar2 = *(uint *)(iVar3 + 8);
        uVar1 = *(uint *)(iVar3 + 0xc);
        *(uint *)(iVar3 + 0x40) = uVar2 * 8;
        uVar4 = *(uint *)(iVar3 + 0x1c) % uVar2;
        iVar5 = uVar1 * uVar2;
        *(uint *)(iVar3 + 0x34) = uVar2;
        *(uint *)(iVar3 + 0x38) = uVar1;
        *(int *)(iVar3 + 0x3c) = iVar5;
        if (uVar4 == 0) {
          uVar4 = uVar2;
        }
        *(uint *)(iVar3 + 0x44) = uVar4;
        uVar2 = *(uint *)(iVar3 + 0x20) % uVar1;
        if (uVar2 == 0) {
          uVar2 = uVar1;
        }
        *(uint *)(iVar3 + 0x48) = uVar2;
        if (10 < unaff_ESI[0x40] + iVar5) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xd;
          (**(code **)*unaff_ESI)();
        }
        if (0 < iVar5) {
          do {
            unaff_ESI[unaff_ESI[0x40] + 0x41] = uStack_8;
            iVar5 = iVar5 + -1;
            unaff_ESI[0x40] = unaff_ESI[0x40] + 1;
          } while (iVar5 != 0);
        }
        uVar2 = uStack_8 + 1;
        piStack_4 = piStack_4 + 1;
        uStack_8 = uVar2;
      } while ((int)uVar2 < unaff_ESI[0x39]);
    }
  }
  if (0 < unaff_ESI[0x30]) {
    uVar2 = unaff_ESI[0x3e] * unaff_ESI[0x30];
    if (0xfffe < (int)uVar2) {
      uVar2 = 0xffff;
    }
    unaff_ESI[0x2f] = uVar2;
  }
  return uVar2;
}

