/*
 * Decompiled function
 * Entry address: 0x4eb3c0
 * Signature: undefined FUN_004eb3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00507210 @ 0x507210 | (global)
 * CALLEE: FUN_00507270 @ 0x507270 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_00507220 @ 0x507220 | (global)
 * CALLEE: FUN_004eac30 @ 0x4eac30 | (global)
 * CALLEE: FUN_004eb180 @ 0x4eb180 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004eb3c0(char param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *in_ECX;
  char *pcVar4;
  int iVar5;
  
  if ('\r' < param_1) {
    param_1 = '\r';
  }
  if ((((DAT_00b7cb49 != '\0') || (DAT_00b7cb48 != '\0')) &&
      ((in_ECX[3] = '\x01', *(int *)(in_ECX + 0x68) != 7 ||
       (((*in_ECX != '\0' || (*(int *)(in_ECX + 0x6c) != 0)) || (*(int *)(in_ECX + 0x70) != 0))))))
     && (param_1 == in_ECX[0xe9])) {
    *(undefined4 *)(in_ECX + param_1 * 0x2c + 0x10c) = DAT_00b7cb7c;
    return;
  }
  if ((param_1 != '\r') && (cVar1 = FUN_00507210(), cVar1 != '\0')) {
    if ((DAT_00b7cb49 == '\0') &&
       ((DAT_00b7cb48 == '\0' && (cVar1 = FUN_00507270(), cVar1 != '\0')))) {
      FUN_00506ea0(0x23,0,0x3f800000);
      return;
    }
    FUN_00507220(0);
  }
  in_ECX[0xad] = param_1;
  in_ECX[0xae] = param_2;
  *(undefined4 *)(in_ECX + 0xb0) = param_3;
  if (param_1 == '\r') {
    pcVar2 = in_ECX + 0xbb;
    pcVar4 = in_ECX + 0x88;
    iVar5 = 5;
    do {
      pcVar4[0] = -1;
      pcVar4[1] = -1;
      pcVar4[2] = -1;
      pcVar4[3] = -1;
      pcVar4 = pcVar4 + 4;
      pcVar2[-7] = '\x06';
      *pcVar2 = -1;
      pcVar2 = pcVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  else if ((*(int *)(in_ECX + param_1 * 0x2c + 0x110) < 0) ||
          (cVar1 = FUN_004eac30(param_1,param_4), cVar1 == '\0')) {
    FUN_004eb180(in_ECX[0xad]);
    uVar3 = FUN_004d9c10(0,300000);
    *(undefined4 *)(in_ECX + 0xa4) = uVar3;
  }
  iVar5 = *(int *)(in_ECX + 0x68);
  *in_ECX = '\x01';
  if (((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) {
    in_ECX[0x68] = '\x03';
    in_ECX[0x69] = '\0';
    in_ECX[0x6a] = '\0';
    in_ECX[0x6b] = '\0';
  }
  pcVar2 = in_ECX + in_ECX[0xad] * 0x2c + 0x10c;
  pcVar2[0] = -1;
  pcVar2[1] = -1;
  pcVar2[2] = -1;
  pcVar2[3] = -1;
  return;
}

