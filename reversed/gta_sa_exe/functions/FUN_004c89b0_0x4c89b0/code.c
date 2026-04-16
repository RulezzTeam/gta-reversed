/*
 * Decompiled function
 * Entry address: 0x4c89b0
 * Signature: undefined FUN_004c89b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004c89b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = (&DAT_00a9b0c8)[param_1];
  iVar3 = (uint)*(byte *)(iVar1 + 0x4a) * 0xe0;
  iVar2 = *(int *)(iVar1 + 0x3c);
  if ((iVar2 == 5) || (iVar2 == 0xb)) {
    return 0;
  }
  if (param_1 == -1) {
    uVar4 = 3;
  }
  else if ((param_1 == 0x197) || (param_1 == 0x1fc)) {
    uVar4 = 2;
  }
  else if (param_1 == 0x1a9) {
    uVar4 = 1;
  }
  else {
    uVar4 = (uint)*(byte *)(iVar1 + 0x4c);
    if (*(byte *)(iVar1 + 0x4c) == 0) {
      if ((((iVar2 == 9) || (iVar2 == 10)) || (iVar2 == 2)) ||
         ((*(uint *)(&DAT_00c2baa8 + iVar3) & 0x200) != 0)) {
        iVar1 = *(int *)(iVar1 + 0x5c);
        if (((*(float *)(iVar1 + 0x3c) == 0.0) && (*(float *)(iVar1 + 0x40) == 0.0)) &&
           (*(float *)(iVar1 + 0x44) == 0.0)) {
          return 0;
        }
      }
      else {
        if (param_1 == 0x1b9) {
          return 0;
        }
        if (param_1 == 0x234) {
          return 0;
        }
      }
      return 1;
    }
  }
  if ((*(uint *)(&DAT_00c2baa8 + iVar3) & 0x200) != 0) {
    uVar4 = (int)(uVar4 - 2) / 2;
    return uVar4 & ((int)uVar4 < 0) - 1;
  }
  if ((param_1 != 0x1b5) && (param_1 != 0x1af)) {
    return uVar4 - 1;
  }
  return 8;
}

