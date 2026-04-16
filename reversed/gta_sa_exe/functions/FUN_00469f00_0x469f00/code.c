/*
 * Decompiled function
 * Entry address: 0x469f00
 * Signature: undefined FUN_00469f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d5d10 @ 0x4d5d10 | (global)
 * CALLEE: thunk_FUN_01564f00 @ 0x485a50 | (global)
 * CALLEE: thunk_FUN_0156e5f0 @ 0x470370 | (global)
 * CALLEE: ? @ (unique, 0x100000cc, 4) | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00469f00(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xd8) != 0) {
    cVar2 = FUN_004d5d10();
    if (cVar2 != '\0') {
      DAT_00baad40 = 0;
      iVar1 = *(int *)(in_ECX + 0xd8);
      if (iVar1 < 0) {
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10) - iVar1;
      }
      else {
        *(int *)(in_ECX + 0x14) = (int)&DAT_00a49960 + iVar1;
      }
      *(undefined4 *)(in_ECX + 0xd8) = 0;
      *(undefined4 *)(in_ECX + 0xcc) = 0;
    }
  }
  if (*(char *)(in_ECX + 0xc6) != '\0') {
    thunk_FUN_01564f00();
  }
  if ((*(char *)(in_ECX + 0xdc) != '\0') && (DAT_00a444b0 == '\x01')) {
    uVar3 = *(ushort *)(in_ECX + 0x38);
    if (1 < uVar3) {
      uVar3 = *(ushort *)(in_ECX + 0x38);
      do {
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
      *(ushort *)(in_ECX + 0x38) = uVar3;
    }
    if (uVar3 == 1) {
      *(undefined2 *)(in_ECX + 0x38) = 0;
      *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x18);
    }
  }
  uVar4 = thunk_FUN_0156e5f0();
  if (*(uint *)(in_ECX + 0xcc) <= DAT_00b7cb84) {
    do {
      _DAT_00a447f4 = _DAT_00a447f4 + 1;
      uVar3 = **(ushort **)(in_ECX + 0x14);
      *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
      uVar4 = (uint)(short)(uVar3 & 0x7fff);
      *(byte *)(in_ECX + 0xd2) = (byte)(uVar3 >> 0xf);
      uVar4 = (*(code *)(&PTR_LAB_008a6168)[uVar4 / 100])(uVar4);
    } while ((char)uVar4 == '\0');
  }
  return uVar4 & 0xffffff00;
}

