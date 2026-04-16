/*
 * Decompiled function
 * Entry address: 0x580800
 * Signature: undefined FUN_00580800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: thunk_FUN_00407271 @ 0x540950 | (global)
 * CALLEE: FUN_00540980 @ 0x540980 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_00580800(byte param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00ba82e2 < '\0') {
    DAT_00ba82e2 = '\x01';
  }
  cVar1 = (&DAT_00ba82e0)[DAT_00ba82e2];
  while ((cVar1 == '\0' && ('\0' < DAT_00ba82e2))) {
    DAT_00ba82e2 = DAT_00ba82e2 + -1;
    cVar1 = (&DAT_00ba82e0)[DAT_00ba82e2];
  }
  if ('\x01' < DAT_00ba82e2) {
    DAT_00ba82e2 = '\0';
  }
  cVar1 = (&DAT_00ba82e0)[DAT_00ba82e2];
  while ((cVar1 == '\0' && (DAT_00ba82e2 < '\x02'))) {
    DAT_00ba82e2 = DAT_00ba82e2 + '\x01';
    cVar1 = (&DAT_00ba82e0)[DAT_00ba82e2];
  }
  iVar2 = FUN_0053fb70(0);
  if ((((*(short *)(iVar2 + 0x1e) != 0) && (*(short *)(iVar2 + 0x4e) == 0)) &&
      (DAT_00b7cb49 == '\0')) && (DAT_00b7cb48 == '\0')) {
    FUN_00506ea0(2,0,0x3f800000);
  }
  iVar2 = FUN_0053fb70(0);
  if (((*(short *)(iVar2 + 0x20) != 0) && (*(short *)(iVar2 + 0x50) == 0)) ||
     (((DAT_00b7cb49 != '\0' || (DAT_00b7cb48 != '\0')) &&
      ((FUN_0053fb70(0), DAT_00b733ea != 0 && (FUN_0053fb70(0), DAT_00b7317a == 0)))))) {
    if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
      FUN_00506ea0(1,0,0x3f800000);
    }
    iVar2 = (&DAT_00ba82d8)[param_1];
    if (*(char *)(*(char *)(iVar2 + 0x415) + 0x3d6 + iVar2) != '\0') {
      *(char *)(iVar2 + 0x416) = *(char *)(iVar2 + 0x415);
    }
  }
  uVar4 = (uint)param_1;
  iVar2 = (&DAT_00ba82d8)[uVar4];
  if (*(char *)(iVar2 + 0x416) != *(char *)(iVar2 + 0x415)) {
    *(undefined1 *)(iVar2 + 0x416) = 0x9d;
  }
  if (1 < *(byte *)((&DAT_00ba82d8)[uVar4] + 0x3f6)) {
    FUN_0053fb70(0);
    cVar1 = thunk_FUN_00407271();
    if (((cVar1 != '\0') ||
        (((*(char *)((&DAT_00ba82d8)[uVar4] + 0x3f9) != '\0' &&
          (iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x10) != 0)) &&
         (*(short *)(iVar2 + 0x40) == 0)))) ||
       ((((DAT_00b7cb49 != '\0' || (DAT_00b7cb48 != '\0')) && (FUN_0053fb70(0), DAT_00b733b6 != 0))
        && (FUN_0053fb70(0), DAT_00b73146 == 0)))) {
      FUN_00506ea0(3,0,0x3f800000);
      iVar2 = (&DAT_00ba82d8)[uVar4];
      cVar1 = *(char *)(iVar2 + 0x415);
      do {
        *(char *)(iVar2 + 0x415) = cVar1 + -1;
        iVar2 = (&DAT_00ba82d8)[uVar4];
        cVar1 = *(char *)(iVar2 + 0x415);
        if ((*(char *)(cVar1 + 0x3d6 + iVar2) != '\0') &&
           (*(char *)(iVar2 + 0x41 + cVar1 * 10) != '\0')) break;
      } while (-1 < cVar1);
    }
    FUN_0053fb70(0);
    cVar1 = FUN_00540980();
    if (((cVar1 != '\0') ||
        (((*(char *)((&DAT_00ba82d8)[uVar4] + 0x3f9) != '\0' &&
          (iVar2 = FUN_0053fb70(0), *(short *)(iVar2 + 0x12) != 0)) &&
         (*(short *)(iVar2 + 0x42) == 0)))) ||
       (((DAT_00b7cb49 != '\0' || (DAT_00b7cb48 != '\0')) &&
        ((FUN_0053fb70(0), DAT_00b733b8 != 0 && (FUN_0053fb70(0), DAT_00b73148 == 0)))))) {
      FUN_00506ea0(3,0,0x3f800000);
      *(char *)((&DAT_00ba82d8)[uVar4] + 0x415) = *(char *)((&DAT_00ba82d8)[uVar4] + 0x415) + '\x01'
      ;
      while( true ) {
        iVar2 = (&DAT_00ba82d8)[uVar4];
        iVar3 = (int)*(char *)(iVar2 + 0x415);
        if (((*(char *)(iVar3 + 0x3d6 + iVar2) != '\0') &&
            (*(char *)(iVar2 + 0x41 + iVar3 * 10) != '\0')) ||
           ((int)(uint)*(byte *)(iVar2 + 0x3f6) <= iVar3)) break;
        *(char *)(iVar2 + 0x415) = *(char *)(iVar2 + 0x415) + '\x01';
      }
    }
    iVar2 = (&DAT_00ba82d8)[uVar4];
    if (*(char *)(iVar2 + 0x415) < '\0') {
      cVar1 = *(char *)(iVar2 + 0x3f6);
      do {
        *(char *)(iVar2 + 0x415) = cVar1 + -1;
        iVar2 = (&DAT_00ba82d8)[uVar4];
        cVar1 = *(char *)(iVar2 + 0x415);
        if ((*(char *)(cVar1 + 0x3d6 + iVar2) != '\0') &&
           (*(char *)(iVar2 + 0x41 + cVar1 * 10) != '\0')) break;
      } while (-1 < cVar1);
    }
    iVar2 = (&DAT_00ba82d8)[uVar4];
    if ((int)(uint)*(byte *)(iVar2 + 0x3f6) <= (int)*(char *)(iVar2 + 0x415)) {
      *(undefined1 *)(iVar2 + 0x415) = 0;
      while( true ) {
        iVar2 = (&DAT_00ba82d8)[uVar4];
        iVar3 = (int)*(char *)(iVar2 + 0x415);
        if (((*(char *)(iVar3 + 0x3d6 + iVar2) != '\0') &&
            (*(char *)(iVar2 + 0x41 + iVar3 * 10) != '\0')) ||
           ((int)(uint)*(byte *)(iVar2 + 0x3f6) <= iVar3)) break;
        *(char *)(iVar2 + 0x415) = *(char *)(iVar2 + 0x415) + '\x01';
      }
    }
  }
  return;
}

