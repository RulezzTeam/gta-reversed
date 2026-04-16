/*
 * Decompiled function
 * Entry address: 0x4c8120
 * Signature: undefined FUN_004c8120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c7fb0 @ 0x4c7fb0 | (global)
 * CALLEE: FUN_004c7e10 @ 0x4c7e10 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004c7e50 @ 0x4c7e50 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004c8120(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int aiStack_18 [6];
  
  iVar5 = -1;
  if (DAT_008a6459 != -2) {
    iVar5 = (int)DAT_008a6459;
    DAT_008a6459 = 0xfe;
    return iVar5;
  }
  uVar2 = *(uint *)(in_ECX + 0x54);
  uVar4 = uVar2 >> 0x1c;
  if ((uVar4 != 0) &&
     ((((uVar4 != 2 || (_DAT_00c81320 == 0x10)) || (_DAT_00c8131c == 0x10)) ||
      ((_DAT_00c81320 == 8 || (_DAT_00c8131c == 8)))))) {
    iVar5 = FUN_004c7fb0(uVar4,uVar2 >> 0x10 & 0xfff);
    return iVar5;
  }
  uVar2 = uVar2 >> 0xc & 0xf;
  if (uVar2 != 0) {
    cVar1 = FUN_004c7e10(uVar2);
    if (cVar1 != '\0') {
      iVar3 = FUN_00407180(0,3);
      if (iVar3 < 2) {
        iVar3 = FUN_004c7e50(*(undefined4 *)(in_ECX + 0x54),
                             (int)*(char *)(*(int *)(in_ECX + 0x5c) + 0x30c),aiStack_18);
        if (iVar3 != 0) {
          iVar5 = FUN_00407180(0,iVar3);
          iVar5 = aiStack_18[iVar5];
        }
      }
    }
  }
  return iVar5;
}

