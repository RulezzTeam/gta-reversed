/*
 * Decompiled function
 * Entry address: 0x562000
 * Signature: undefined FUN_00562000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint3 | uint3
 * TYPE: int * | int
 * TYPE: char | char
 */

uint FUN_00562000(int param_1,int param_2,int *param_3,char param_4,char param_5)

{
  int iVar1;
  uint3 uVar3;
  int *piVar2;
  int in_ECX;
  
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x38);
  do {
    if ((piVar2[-1] == param_1) && (*piVar2 == param_2)) {
      piVar2 = (int *)(iVar1 * 0x1c + 0x4c + in_ECX);
      uVar3 = (uint3)((uint)piVar2 >> 8);
      if ((char)*piVar2 != '\0') {
        return CONCAT31(uVar3,1);
      }
      if (param_4 != '\0') {
        *(char *)piVar2 = param_4;
        return (uint)uVar3 << 8;
      }
      goto LAB_00562110;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 7;
  } while (iVar1 < 0x10);
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x50);
  do {
    if (piVar2[-7] == 0) {
LAB_005620ca:
      if (iVar1 < 0x10) {
        piVar2 = (int *)(iVar1 * 0x1c + in_ECX);
        *(int *)((iVar1 + 2) * 0x1c + in_ECX) = param_2;
        piVar2[0xd] = param_1;
        piVar2[0x10] = *param_3;
        piVar2[0x11] = param_3[1];
        piVar2[0x12] = param_3[2];
        piVar2[0xf] = DAT_00b7cb84;
        *(char *)(piVar2 + 0x13) = param_4;
        *(char *)((int)piVar2 + 0x4d) = param_5;
      }
LAB_00562110:
      return (uint)piVar2 & 0xffffff00;
    }
    if (*piVar2 == 0) {
      iVar1 = iVar1 + 1;
      goto LAB_005620ca;
    }
    if (piVar2[7] == 0) {
      iVar1 = iVar1 + 2;
      goto LAB_005620ca;
    }
    if (piVar2[0xe] == 0) {
      iVar1 = iVar1 + 3;
      goto LAB_005620ca;
    }
    if (piVar2[0x15] == 0) {
      iVar1 = iVar1 + 4;
      goto LAB_005620ca;
    }
    if (piVar2[0x1c] == 0) {
      iVar1 = iVar1 + 5;
      goto LAB_005620ca;
    }
    if (piVar2[0x23] == 0) {
      iVar1 = iVar1 + 6;
      goto LAB_005620ca;
    }
    if (piVar2[0x2a] == 0) {
      iVar1 = iVar1 + 7;
      goto LAB_005620ca;
    }
    iVar1 = iVar1 + 8;
    piVar2 = piVar2 + 0x38;
    if (0xf < iVar1) {
      return (uint)piVar2 & 0xffffff00;
    }
  } while( true );
}

