/*
 * Decompiled function
 * Entry address: 0x492f90
 * Signature: undefined thunk_FUN_0156b9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00483720 @ 0x483720 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void thunk_FUN_0156b9b0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = DAT_00a44110;
  for (uVar2 = 0; (cVar1 != '\0' && (uVar2 < 0x20)); uVar2 = uVar2 + 1) {
    cVar1 = (&DAT_00a44118)[uVar2 * 8];
  }
  (&DAT_00a44110)[uVar2 * 8] = 1;
  (&DAT_00a44114)[uVar2 * 2] = param_1;
  FUN_00483720(uVar2,1);
  return;
}

