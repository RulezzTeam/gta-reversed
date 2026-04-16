/*
 * Decompiled function
 * Entry address: 0x14636ac
 * Signature: undefined FUN_014636ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_014636ac(int param_1,uint param_2)

{
  uint uVar1;
  
  FUN_014631ec(param_1,0xc);
  *(undefined1 *)(param_1 + 3) = 8;
  *(char *)(param_1 + 9) = (char)(param_2 + ((int)param_2 >> 0x1f & 0xffffU) >> 0x10);
  uVar1 = param_2 & 0x8000ffff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xffff0000) + 1;
  }
  *(char *)(param_1 + 10) = (char)(uVar1 + ((int)uVar1 >> 0x1f & 0xffU) >> 8);
  *(char *)(param_1 + 0xb) = (char)param_2;
  return;
}

