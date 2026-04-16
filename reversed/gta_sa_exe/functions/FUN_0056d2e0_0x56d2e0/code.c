/*
 * Decompiled function
 * Entry address: 0x56d2e0
 * Signature: undefined FUN_0056d2e0(int param_1, undefined1 * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: char * | char
 * TYPE: uint | uint
 */

void __cdecl FUN_0056d2e0(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ushort uVar4;
  bool bVar5;
  ushort local_4;
  
  bVar5 = param_1 < 0;
  uVar4 = 1;
  if (bVar5) {
    *param_2 = 0x2d;
    param_1 = -param_1;
  }
  if (9 < (short)param_1) {
    uVar4 = 1;
    iVar1 = param_1;
    do {
      iVar1 = (int)(short)iVar1 / 10;
      uVar4 = uVar4 + 1;
    } while (9 < (short)iVar1);
  }
  local_4 = (ushort)bVar5;
  if (0 < (short)uVar4) {
    pcVar3 = param_2 + (short)local_4 + -1 + (int)(short)uVar4;
    uVar2 = (uint)uVar4;
    do {
      *pcVar3 = (char)(param_1 % 10) + '0';
      pcVar3 = pcVar3 + -1;
      uVar2 = uVar2 - 1;
      param_1 = param_1 / 10;
    } while (uVar2 != 0);
  }
  param_2[(int)(short)local_4 + (int)(short)uVar4] = 0;
  return;
}

