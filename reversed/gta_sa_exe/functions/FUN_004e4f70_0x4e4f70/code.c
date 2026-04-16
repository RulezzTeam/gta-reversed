/*
 * Decompiled function
 * Entry address: 0x4e4f70
 * Signature: undefined FUN_004e4f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * CALLEE: FUN_004e4950 @ 0x4e4950 | (global)
 * CALLEE: FUN_004e4400 @ 0x4e4400 | (global)
 * CALLEE: thunk_FUN_00401a99 @ 0x4d9e10 | (global)
 * CALLEE: FUN_004e4840 @ 0x4e4840 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4f70(int param_1,undefined4 param_2,char param_3,undefined1 param_4,undefined1 param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int in_ECX;
  
  if ((((((*(char *)(in_ECX + 0x90) != '\0') && (DAT_00b613e6 == '\0')) && (DAT_00b6f065 == '\0'))
       && ((param_1 == 0x35 && ((*(char *)(in_ECX + 0x99) == '\0' || (param_3 != '\0')))))) &&
      (*(char *)(in_ECX + 0x98) == '\0')) && (cVar1 = thunk_FUN_0156d7a0(), cVar1 == '\0')) {
    if (*(short *)(in_ECX + 0x92) == 2) {
      if ((DAT_00b613e5 != '\0') && (*(char *)(in_ECX + 0x98) == '\0')) {
        return;
      }
      sVar2 = 5;
    }
    else {
      sVar2 = FUN_004e4950();
      if (sVar2 < 0) {
        return;
      }
      if (4 < sVar2) {
        return;
      }
    }
    cVar1 = FUN_004e4400(param_2);
    if (cVar1 != '\0') {
      cVar1 = *(char *)(DAT_00bd00f8 + 0x35);
      *(undefined1 *)(in_ECX + 0x9b) = param_5;
      *(undefined1 *)(in_ECX + 0x9c) = param_4;
      *(float *)(in_ECX + 0xac) = (float)(int)cVar1;
      if (((*(int *)(*(int *)(in_ECX + 4) + 0x58c) != 0) &&
          ((*(uint *)(*(int *)(in_ECX + 4) + 0x46c) & 0x100) != 0)) &&
         (iVar3 = thunk_FUN_00401a99(), *(int *)(*(int *)(in_ECX + 4) + 0x58c) == iVar3)) {
        *(undefined1 *)(in_ECX + 0x9b) = 1;
      }
      if (*(short *)(in_ECX + 0x92) == 2) {
        *(float *)(in_ECX + 0xac) = _DAT_008c80e8 + *(float *)(in_ECX + 0xac);
      }
      *(short *)(in_ECX + 0xa8) = sVar2;
      *(undefined1 *)(in_ECX + 0x98) = 1;
      if (*(short *)(in_ECX + 0x92) == 2) {
        DAT_00b613e5 = '\x01';
      }
      *(undefined2 *)(in_ECX + 0xb0) = 0xffff;
      FUN_004e4840(0);
    }
  }
  return;
}

