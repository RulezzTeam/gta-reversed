/*
 * Decompiled function
 * Entry address: 0x46b1a0
 * Signature: undefined FUN_0046b1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

void FUN_0046b1a0(int param_1)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = 0;
  do {
    if ((&DAT_00a44940)[bVar2] == param_1) {
      return;
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x28);
  bVar2 = 0;
  bVar1 = false;
  do {
    if (bVar1) break;
    if ((&DAT_00a44940)[bVar2] == -1) {
      bVar1 = true;
    }
    else {
      bVar2 = bVar2 + 1;
    }
  } while (bVar2 < 0x28);
  (&DAT_00a44940)[bVar2] = param_1;
  return;
}

