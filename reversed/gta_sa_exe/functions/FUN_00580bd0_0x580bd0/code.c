/*
 * Decompiled function
 * Entry address: 0x580bd0
 * Signature: undefined FUN_00580bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_00407271 @ 0x540950 | (global)
 * CALLEE: FUN_00540980 @ 0x540980 | (global)
 * CALLEE: FUN_005409b0 @ 0x5409b0 | (global)
 * CALLEE: FUN_005409e0 @ 0x5409e0 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00580bd0(byte param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0053fb70(0);
  if (((*(short *)(iVar2 + 0x20) != 0) && (*(short *)(iVar2 + 0x50) == 0)) ||
     (((DAT_00b7cb49 != '\0' || (DAT_00b7cb48 != '\0')) &&
      ((FUN_0053fb70(0), DAT_00b733ea != 0 && (FUN_0053fb70(0), DAT_00b7317a == 0)))))) {
    iVar2 = (&DAT_00ba82d8)[param_1];
    if (*(char *)(*(char *)(iVar2 + 0x415) + 0x3d6 + iVar2) != '\0') {
      *(char *)(iVar2 + 0x416) = *(char *)(iVar2 + 0x415);
    }
  }
  uVar3 = (uint)param_1;
  iVar2 = (&DAT_00ba82d8)[uVar3];
  if (*(char *)(iVar2 + 0x416) != *(char *)(iVar2 + 0x415)) {
    *(undefined1 *)(iVar2 + 0x416) = 0x9d;
  }
  FUN_0053fb70(0);
  cVar1 = thunk_FUN_00407271();
  if ((cVar1 != '\0') ||
     (((*(char *)((&DAT_00ba82d8)[uVar3] + 0x3f9) != '\0' &&
       (iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x10) != 0)) && (*(short *)(iVar2 + 0x40) == 0))
     )) {
    iVar2 = (&DAT_00ba82d8)[uVar3];
    if ((int)(uint)*(byte *)(iVar2 + 0x3f7) <= (int)*(char *)(iVar2 + 0x415)) {
      *(byte *)(iVar2 + 0x415) = *(char *)(iVar2 + 0x415) - *(byte *)(iVar2 + 0x3f7);
    }
  }
  FUN_0053fb70(0);
  cVar1 = FUN_00540980();
  if ((cVar1 != '\0') ||
     (((*(char *)((&DAT_00ba82d8)[uVar3] + 0x3f9) != '\0' &&
       (iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x12) != 0)) && (*(short *)(iVar2 + 0x42) == 0))
     )) {
    iVar2 = (&DAT_00ba82d8)[uVar3];
    if ((int)*(char *)(iVar2 + 0x415) <
        (int)((uint)*(byte *)(iVar2 + 0x3f6) - (uint)*(byte *)(iVar2 + 0x3f7))) {
      *(byte *)(iVar2 + 0x415) = *(byte *)(iVar2 + 0x3f7) + *(char *)(iVar2 + 0x415);
    }
  }
  FUN_0053fb70(0);
  cVar1 = FUN_005409b0();
  if ((cVar1 != '\0') ||
     (((*(char *)((&DAT_00ba82d8)[uVar3] + 0x3f9) != '\0' &&
       (iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x14) != 0)) && (*(short *)(iVar2 + 0x44) == 0))
     )) {
    cVar1 = *(char *)((&DAT_00ba82d8)[uVar3] + 0x415);
    if ('\0' < cVar1) {
      *(char *)((&DAT_00ba82d8)[uVar3] + 0x415) = cVar1 + -1;
    }
  }
  FUN_0053fb70(0);
  cVar1 = FUN_005409e0();
  if (cVar1 == '\0') {
    if (*(char *)((&DAT_00ba82d8)[uVar3] + 0x3f9) == '\0') {
      return;
    }
    iVar2 = FUN_0053fb70(0);
    if (*(short *)(iVar2 + 0x16) == 0) {
      return;
    }
    if (*(short *)(iVar2 + 0x46) != 0) {
      return;
    }
  }
  iVar2 = (&DAT_00ba82d8)[uVar3];
  if ((int)*(char *)(iVar2 + 0x415) < (int)(*(byte *)(iVar2 + 0x3f6) - 1)) {
    *(char *)(iVar2 + 0x415) = *(char *)(iVar2 + 0x415) + '\x01';
  }
  return;
}

