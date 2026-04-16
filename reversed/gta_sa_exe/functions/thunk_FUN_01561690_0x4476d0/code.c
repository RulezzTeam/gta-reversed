/*
 * Decompiled function
 * Entry address: 0x4476d0
 * Signature: undefined thunk_FUN_01561690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 */

void thunk_FUN_01561690(short param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_1;
  iVar2 = iVar1 * 0xd8;
  (&DAT_0096c094)[iVar2] = param_2;
  if (1 < param_2) {
    if (param_2 < 6) {
      if ((&DAT_0096c095)[iVar2] != '\0') {
        return;
      }
      (&DAT_0096c095)[iVar2] = 1;
      (&DAT_0096c080)[iVar1 * 0x36] = 0x3f800000;
      return;
    }
    if (param_2 == 0x2b) {
      return;
    }
  }
  (&DAT_0096c095)[iVar2] = 0;
  (&DAT_0096c080)[iVar1 * 0x36] = 0;
  return;
}

