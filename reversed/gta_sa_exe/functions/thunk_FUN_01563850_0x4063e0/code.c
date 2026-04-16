/*
 * Decompiled function
 * Entry address: 0x4063e0
 * Signature: undefined thunk_FUN_01563850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: ? @ 0x858080 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_01563850(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x30 + DAT_008e3ffc;
  if (DAT_008e3fe4 == 0) {
    if (DAT_008e3fe8 != 0) {
      LOCK();
      UNLOCK();
      DVar2 = WaitForSingleObjectEx(*(HANDLE *)(iVar3 + 0x18),0,FUN_0055b087 ^ _DAT_015604cc);
      return -(uint)(DVar2 != 0) & 0xff;
    }
  }
  else {
    if (*(char *)(iVar3 + 0xe) != '\0') {
      return 0xff;
    }
    if (*(int *)(iVar3 + 4) != 0) {
      return 0xfa;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      uVar1 = *(uint *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      return uVar1;
    }
  }
  return 0;
}

