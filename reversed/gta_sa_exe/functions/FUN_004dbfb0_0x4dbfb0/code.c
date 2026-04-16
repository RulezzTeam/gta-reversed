/*
 * Decompiled function
 * Entry address: 0x4dbfb0
 * Signature: undefined FUN_004dbfb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8f70 @ 0x4d8f70 | (global)
 * CALLEE: FUN_004d8f90 @ 0x4d8f90 | (global)
 * CALLEE: FUN_004d8f10 @ 0x4d8f10 | (global)
 * CALLEE: FUN_004dbf10 @ 0x4dbf10 | (global)
 * CALLEE: FUN_004d88e0 @ 0x4d88e0 | (global)
 * CALLEE: FUN_004d8f50 @ 0x4d8f50 | (global)
 * CALLEE: FUN_004dbf60 @ 0x4dbf60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dbfb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *in_ECX;
  
  _DAT_008ae588 = *(undefined4 *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  uVar2 = FUN_004d8f70();
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  uVar2 = FUN_004d8f90();
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  switch(*(undefined4 *)(in_ECX + 8)) {
  case 0:
    FUN_004d8f10(*(undefined4 *)(in_ECX + 0xc),0xffffffff,*(undefined4 *)(in_ECX + 0x14),
                 in_ECX[0x1c],0,0);
    in_ECX[8] = '\x01';
    in_ECX[9] = '\0';
    in_ECX[10] = '\0';
    in_ECX[0xb] = '\0';
    return;
  case 1:
    if (*(int *)(in_ECX + 0x28) == -2) {
      in_ECX[8] = '\x02';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
      return;
    }
    break;
  case 2:
    if (*in_ECX != '\0') {
      FUN_004dbf10();
      in_ECX[8] = '\x03';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
      *in_ECX = '\0';
      return;
    }
    break;
  case 3:
    FUN_004dbf60();
    if (*(int *)(in_ECX + 0x28) != -6) {
      return;
    }
    goto LAB_004dc0a7;
  case 4:
  case 6:
    FUN_004d8f50();
    in_ECX[8] = '\a';
    in_ECX[9] = '\0';
    in_ECX[10] = '\0';
    in_ECX[0xb] = '\0';
    return;
  case 5:
    FUN_004d88e0(*(undefined2 *)(in_ECX + 4),0);
    in_ECX[8] = '\x06';
    in_ECX[9] = '\0';
    in_ECX[10] = '\0';
    in_ECX[0xb] = '\0';
    return;
  case 7:
    iVar1 = *(int *)(in_ECX + 0x28);
    if (iVar1 != -6) {
      if ((iVar1 != -2) && (iVar1 != -7)) {
        return;
      }
      FUN_004d8f50();
      return;
    }
LAB_004dc0a7:
    in_ECX[8] = '\b';
    in_ECX[9] = '\0';
    in_ECX[10] = '\0';
    in_ECX[0xb] = '\0';
  }
  return;
}

