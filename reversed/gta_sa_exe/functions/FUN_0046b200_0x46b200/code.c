/*
 * Decompiled function
 * Entry address: 0x46b200
 * Signature: undefined FUN_0046b200(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

void __cdecl FUN_0046b200(int param_1)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = 0;
  do {
    if ((&DAT_00a448f0)[bVar2] == param_1) {
      return;
    }
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x14);
  bVar2 = 0;
  bVar1 = false;
  do {
    if (bVar1) break;
    if ((&DAT_00a448f0)[bVar2] == -1) {
      bVar1 = true;
    }
    else {
      bVar2 = bVar2 + 1;
    }
  } while (bVar2 < 0x14);
  (&DAT_00a448f0)[bVar2] = param_1;
  return;
}

