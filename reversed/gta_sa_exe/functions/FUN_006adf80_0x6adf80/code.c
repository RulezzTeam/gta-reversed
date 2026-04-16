/*
 * Decompiled function
 * Entry address: 0x6adf80
 * Signature: undefined FUN_006adf80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_006c2150 @ 0x6c2150 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006adf80(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  
  cVar1 = FUN_006c2180(param_2);
  if (cVar1 != '\x03') {
    if (param_3 != '\0') {
      if ((param_1 < 5) || (6 < param_1)) {
        uVar2 = 5;
      }
      else {
        uVar2 = 0;
      }
      FUN_006a8580(param_1,uVar2);
    }
    FUN_006c2150(param_2,3);
    FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + param_1 * 4),0);
  }
  return;
}

