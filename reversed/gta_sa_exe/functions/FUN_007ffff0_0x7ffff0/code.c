/*
 * Decompiled function
 * Entry address: 0x7ffff0
 * Signature: undefined FUN_007ffff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cbde0 @ 0x4cbde0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: byte * | byte
 */

int FUN_007ffff0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar3 = param_1;
  iVar9 = *(int *)(param_1 + 0xc);
  if ((iVar9 != 4) && (iVar9 != 8)) {
    piVar1 = (int *)(param_1 + 8);
    piVar2 = (int *)(param_1 + 4);
    iVar9 = *(int *)(param_1 + 0x14);
    uVar8 = 0;
    param_1 = 0;
    if (0 < *piVar1) {
      do {
        iVar7 = 0;
        if (0 < *piVar2) {
          pbVar5 = (byte *)(iVar9 + 3);
          do {
            if (*pbVar5 != 0xff) {
              if (0xf < *pbVar5) goto LAB_0080008e;
              uVar8 = 1;
            }
            pbVar5 = pbVar5 + 4;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *piVar2);
        }
        if (7 < uVar8) {
LAB_0080008e:
          if ((0x10 < DAT_00c9bef4) && (iVar9 = FUN_004cbde0(0x15), iVar9 != 0)) {
            return 0x500;
          }
          iVar9 = FUN_004cbde0(0x1a);
          return (-(uint)(iVar9 != 0) & 0x200) + 0x100;
        }
        iVar9 = iVar9 + *(int *)(iVar3 + 0x10);
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(iVar3 + 8));
      if (uVar8 != 0) {
        if (DAT_00c9bef4 < 0x11) {
          return 0x100;
        }
        iVar9 = FUN_004cbde0(0x15);
        return (-(uint)(iVar9 != 0) & 0x400) + 0x100;
      }
    }
    if (DAT_00c9bef4 < 0x11) {
      return 0x200;
    }
    iVar9 = FUN_004cbde0(0x16);
    return (-(uint)(iVar9 != 0) & 0x400) + 0x200;
  }
  pbVar5 = *(byte **)(param_1 + 0x14);
  iVar3 = 0;
  pcVar6 = (char *)(*(int *)(param_1 + 0x18) + 3);
  if (iVar9 == 4) {
    while (*pcVar6 == -1) {
      iVar3 = iVar3 + 1;
      pcVar6 = pcVar6 + 4;
      if (0xf < iVar3) {
        return 0x4600;
      }
    }
LAB_00800174:
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        iVar7 = 0;
        pbVar4 = pbVar5;
        if (0 < *(int *)(param_1 + 4)) {
          do {
            if (*(char *)(*(int *)(param_1 + 0x18) + 3 + (uint)*pbVar4 * 4) != -1) {
              return (-(uint)(iVar9 != 4) & 0xffffe000) + 0x4500;
            }
            pbVar4 = pbVar4 + 1;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(param_1 + 4));
        }
        pbVar5 = pbVar5 + *(int *)(param_1 + 0x10);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 8));
    }
  }
  else {
    do {
      if (*pcVar6 != -1) goto LAB_00800174;
      iVar3 = iVar3 + 1;
      pcVar6 = pcVar6 + 4;
    } while (iVar3 < 0x100);
  }
  if (iVar9 != 4) {
    return 0x2600;
  }
  return 0x4600;
}

