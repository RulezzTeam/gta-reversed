/*
 * Decompiled function
 * Entry address: 0x46cd80
 * Signature: undefined FUN_0046cd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01565010 @ 0x46ab60 | (global)
 * CALLEE: FUN_0046b270 @ 0x46b270 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

void FUN_0046cd80(uint param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  int in_ECX;
  byte bVar2;
  
  if (param_4 != '\0') {
    if (*(char *)(in_ECX + 4 + (param_1 & 0xff) * 0x14) == '\0') {
      return;
    }
    switch(param_3) {
    case '\0':
    case '\x03':
      if ((*(uint *)(param_2 + 0x474) & 0x800000) != 0) {
        return;
      }
      if ((*(uint *)(param_2 + 0x474) & 0x1000000) != 0) {
        return;
      }
      break;
    case '\x01':
    case '\x04':
      if ((*(uint *)(param_2 + 0x140) & 0x300000) != 0) {
        return;
      }
    }
  }
  bVar2 = (byte)param_1;
  if (param_3 == '\x01') {
    if (param_4 == '\0') {
      *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) & 0xffefffff | 0x200000;
    }
    else {
      *(ushort *)(param_2 + 0x168) = (ushort)bVar2;
      *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) & 0xffdfffff | 0x100000;
      thunk_FUN_01565010(param_2,(ushort)bVar2);
    }
  }
  iVar1 = (int)*(short *)(in_ECX + (param_1 & 0xff) * 0x14);
  if ((&DAT_00964e08)[iVar1 * 0x14] != '\x01') {
    FUN_004087e0(iVar1 + 0x6676,4);
    if (((param_3 == '\0') || (('\x02' < param_3 && (param_3 < '\x05')))) && (param_4 != '\0')) {
      *(ushort *)(param_2 + 0x794) = (ushort)bVar2;
      *(uint *)(param_2 + 0x474) = *(uint *)(param_2 + 0x474) | 0x1000000;
      thunk_FUN_01565010(param_2,(ushort)bVar2);
    }
    return;
  }
  FUN_0046b270(param_1,param_2,0);
  return;
}

