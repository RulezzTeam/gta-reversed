/*
 * Decompiled function
 * Entry address: 0x73b380
 * Signature: undefined FUN_0073b380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0073b380(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    bVar2 = *(byte *)(param_1 + 0x36) & 7;
    if (((bVar2 == 2) && (*(int *)(param_1 + 0x590) != 9)) ||
       ((bVar2 == 3 &&
        (((*(int *)(param_1 + 0x58c) != 0 && (*(int *)(*(int *)(param_1 + 0x58c) + 0x590) != 9)) ||
         ((iVar1 = *(int *)(param_1 + 0xfc), iVar1 != 0 &&
          (((*(byte *)(iVar1 + 0x36) & 7) == 2 && (*(int *)(iVar1 + 0x590) != 9)))))))))) {
LAB_0073b418:
      return (float10)3.0;
    }
    if ((*(byte *)(param_2 + 0x36) & 7) == 3) {
      cVar3 = FUN_005df8f0();
      if (cVar3 != '\0') {
        if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31) {
          return (float10)_FUN_00858ca0;
        }
        if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x2d) goto LAB_0073b418;
      }
    }
  }
  return (float10)1.0;
}

