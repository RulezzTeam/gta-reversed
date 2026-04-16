/*
 * Decompiled function
 * Entry address: 0x6adef0
 * Signature: undefined FUN_006adef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_004f7580 @ 0x4f7580 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_006adef0(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = FUN_006c2230(param_2);
  if (cVar1 != '\x04') {
    if (param_3 != '\0') {
      if (param_1 == 0) {
        uVar2 = FUN_006a8580(0,3);
        FUN_004f7580(0x5d,uVar2);
      }
      else if (param_1 == 1) {
        FUN_006a8580(1,4);
      }
      else {
        FUN_006a8580(param_1,2);
      }
    }
    FUN_006c21c0(param_2,4);
    FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + param_1 * 4),0);
  }
  return;
}

