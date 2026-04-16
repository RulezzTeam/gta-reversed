/*
 * Decompiled function
 * Entry address: 0x407820
 * Signature: undefined thunk_FUN_0156a100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c74d0 @ 0x4c74d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

bool thunk_FUN_0156a100(int param_1)

{
  char cVar1;
  short sVar2;
  
  cVar1 = (&DAT_008e4cd0)[param_1 * 0x14];
  if (cVar1 == '\x01') {
    sVar2 = FUN_004c74d0(param_1);
    if (sVar2 != -1) {
      return (&DAT_008e4cd0)[sVar2 * 0x14] == '\x01';
    }
  }
  return cVar1 == '\x01';
}

