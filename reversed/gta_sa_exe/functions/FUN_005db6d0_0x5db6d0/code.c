/*
 * Decompiled function
 * Entry address: 0x5db6d0
 * Signature: undefined FUN_005db6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a3f70 @ 0x5a3f70 | (global)
 * CALLEE: thunk_FUN_00401a13 @ 0x6f9de0 | (global)
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005db6d0(void)

{
  int iVar1;
  ushort *puVar2;
  int in_ECX;
  undefined4 in_EDX;
  undefined2 uVar3;
  undefined2 extraout_var;
  
  uVar3 = (undefined2)((uint)in_EDX >> 0x10);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined2 *)(in_ECX + 0x44) = 0;
  if ((*(byte *)(in_ECX + 0x48) & 4) != 0) {
    FUN_005a3f70(in_ECX);
    uVar3 = extraout_var;
  }
  if (((*(byte *)(in_ECX + 0x48) & 2) != 0) && ((*(byte *)(in_ECX + 0x48) & 1) == 0)) {
    iVar1 = *(int *)(in_ECX + 0x50);
    if (iVar1 == 0) {
      _DAT_00c03994 = *(int *)(in_ECX + 0x4c);
      if (_DAT_00c03994 != 0) {
        *(undefined4 *)(_DAT_00c03994 + 0x50) = 0;
      }
    }
    else if (*(int *)(in_ECX + 0x4c) == 0) {
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    else {
      *(int *)(*(int *)(in_ECX + 0x4c) + 0x50) = iVar1;
      *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
    }
    *(int *)(in_ECX + 0x4c) = DAT_00c03984;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    DAT_00c03984 = in_ECX;
    if (*(int *)(in_ECX + 0x4c) != 0) {
      *(int *)(*(int *)(in_ECX + 0x4c) + 0x50) = in_ECX;
    }
    *(undefined1 *)(in_ECX + 0x46) = 0xfe;
    *(byte *)(in_ECX + 0x48) = *(byte *)(in_ECX + 0x48) & 0xf8;
    return;
  }
  puVar2 = (ushort *)thunk_FUN_00401a13(CONCAT22(uVar3,(ushort)*(byte *)(in_ECX + 0x46)));
  iVar1 = *(int *)(in_ECX + 0x50);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_ECX + 0x4c);
    (&DAT_00c03988)[*puVar2] = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x50) = 0;
    }
  }
  else if (*(int *)(in_ECX + 0x4c) == 0) {
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  else {
    *(int *)(*(int *)(in_ECX + 0x4c) + 0x50) = iVar1;
    *(undefined4 *)(*(int *)(in_ECX + 0x50) + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
  }
  *(int *)(in_ECX + 0x4c) = DAT_00c03984;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  DAT_00c03984 = in_ECX;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    *(int *)(*(int *)(in_ECX + 0x4c) + 0x50) = in_ECX;
  }
  *(undefined1 *)(in_ECX + 0x46) = 0xff;
  *(byte *)(in_ECX + 0x48) = *(byte *)(in_ECX + 0x48) & 0xf8;
  return;
}

