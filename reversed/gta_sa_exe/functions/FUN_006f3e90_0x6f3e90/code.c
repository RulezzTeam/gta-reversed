/*
 * Decompiled function
 * Entry address: 0x6f3e90
 * Signature: undefined FUN_006f3e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f2f40 @ 0x6f2f40 | (global)
 * CALLEE: FUN_006f34d0 @ 0x6f34d0 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_006f3e90(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  short *in_ECX;
  
  if (((in_ECX[0xc] == -1) &&
      (((DAT_00c279d0 != '\0' || (*(uint *)(in_ECX + 10) <= DAT_00b7cb84)) && (in_ECX[0xd] != 0))))
     && (cVar2 = FUN_006f2f40(), cVar2 != '\0')) {
    FUN_006f34d0();
  }
  sVar1 = in_ECX[0xc];
  if (sVar1 != -1) {
    if ((*(char *)(((int)sVar1 >> 8) + DAT_00b74494[1]) == (char)sVar1) &&
       (iVar3 = ((int)sVar1 >> 8) * 0xa18 + *DAT_00b74494, iVar3 != 0)) {
      if ((*(byte *)(iVar3 + 0x36) & 0xf8) == 0) {
        *(int *)(in_ECX + 10) = *(int *)(in_ECX + 10) + 60000;
        in_ECX[0xc] = -1;
        *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) | 1;
        *(undefined2 *)(iVar3 + 0x4a6) = 0;
        if (*in_ECX < 0) {
          *in_ECX = -1;
          return;
        }
      }
    }
    else {
      in_ECX[0xc] = -1;
    }
  }
  return;
}

