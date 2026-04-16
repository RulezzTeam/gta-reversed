/*
 * Decompiled function
 * Entry address: 0x620910
 * Signature: undefined FUN_00620910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00620910(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0xbf) {
    if ((*(int *)(in_ECX + 0x20) == 0) && (*(int *)(in_ECX + 8) != 0)) {
      iVar2 = FUN_00600f30();
      if ((iVar2 != 0) &&
         ((cVar1 = *(char *)(iVar2 + 0x24), '\x03' < cVar1 && (*(char *)(iVar2 + 0x25) < '\x03'))))
      {
        *(int *)(in_ECX + 0x10) = *(char *)(iVar2 + 0x25) + 0xdb;
        *(undefined4 *)(in_ECX + 0x14) = (&DAT_00c170d0)[(cVar1 + -4) * 0x22];
        goto LAB_006209b9;
      }
    }
    if (*(int *)(in_ECX + 0x18) == 3) {
      *(undefined4 *)(in_ECX + 0x10) = 0x20;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x20);
      if (iVar2 == 1) {
        *(undefined4 *)(in_ECX + 0x10) = 0x21;
      }
      else if (iVar2 == 2) {
        *(undefined4 *)(in_ECX + 0x10) = 0x22;
      }
      else if (iVar2 == 3) {
        *(undefined4 *)(in_ECX + 0x10) = 0x23;
      }
      else {
        *(uint *)(in_ECX + 0x10) = ((*(int *)(in_ECX + 0x1c) < 6) - 1 & 5) + 0x20;
      }
    }
  }
LAB_006209b9:
  if (*(char *)(in_ECX + 0xd) == '\0') {
    uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x14),
                         *(undefined4 *)(in_ECX + 0x10),0x41000000);
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
    FUN_004cea80(0);
    *(undefined1 *)(in_ECX + 0xd) = 1;
  }
  else {
    iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x10));
    *(int *)(in_ECX + 0x24) = iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)(in_ECX + 0xc) = 1;
      return;
    }
  }
  FUN_004cebe0(&LAB_00620900,in_ECX);
  return;
}

