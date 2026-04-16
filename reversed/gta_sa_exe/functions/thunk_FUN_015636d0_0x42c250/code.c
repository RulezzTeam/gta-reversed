/*
 * Decompiled function
 * Entry address: 0x42c250
 * Signature: undefined thunk_FUN_015636d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined3 | undefined3
 * TYPE: char | char
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

uint thunk_FUN_015636d0(void)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  undefined3 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = DAT_00b74494[2];
  if (iVar4 != 0) {
    iVar5 = iVar4 * 0xa18;
    do {
      cVar1 = *(char *)(iVar4 + -1 + DAT_00b74494[1]);
      in_EAX = CONCAT31((int3)(in_EAX >> 8),cVar1);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xa18;
      if ((-1 < cVar1) && (iVar2 = *DAT_00b74494 + iVar5, in_EAX = 0, iVar2 != 0)) {
        cVar1 = *(char *)(iVar2 + 0x3ba);
        uVar3 = (undefined3)((uint)iVar2 >> 8);
        in_EAX = CONCAT31(uVar3,cVar1);
        if ((cVar1 == '-') || (((cVar1 == '.' || (cVar1 == '1')) || (cVar1 == '2')))) {
          return CONCAT31(uVar3,1);
        }
      }
    } while (iVar4 != 0);
  }
  return in_EAX & 0xffffff00;
}

