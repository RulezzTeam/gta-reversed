/*
 * Decompiled function
 * Entry address: 0x5b3b20
 * Signature: undefined FUN_005b3b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005b3ad0 @ 0x5b3ad0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_005b3b20(undefined4 param_1,uint param_2)

{
  int extraout_EDX;
  
  FUN_005b3ad0(param_1,param_2);
  if ((param_2 & 1) == 0) {
    *(byte *)(extraout_EDX + 0x13) = *(byte *)(extraout_EDX + 0x13) & 0xfe;
  }
  else {
    *(byte *)(extraout_EDX + 0x13) = *(byte *)(extraout_EDX + 0x13) | 1;
  }
  if ((param_2 & 0x200) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0xa7ff | 0x2000;
  }
  if ((param_2 & 0x400) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0xafff | 0x2800;
  }
  if ((param_2 & 0x800) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0xbfff | 0x3800;
  }
  if ((param_2 & 0x2000) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0x8fff | 0x800;
  }
  if ((param_2 & 0x4000) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0x97ff | 0x1000;
  }
  if ((char)(param_2 >> 8) < '\0') {
    *(byte *)(extraout_EDX + 0x13) = *(byte *)(extraout_EDX + 0x13) | 4;
  }
  else {
    *(byte *)(extraout_EDX + 0x13) = *(byte *)(extraout_EDX + 0x13) & 0xfb;
  }
  if ((param_2 & 0x100000) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0xb7ff | 0x3000;
  }
  if ((param_2 & 0x400000) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0xdfff | 0x5800;
  }
  if ((param_2 & 0x80000) != 0) {
    *(ushort *)(extraout_EDX + 0x12) = *(ushort *)(extraout_EDX + 0x12) & 0xd7ff | 0x5000;
  }
  return;
}

