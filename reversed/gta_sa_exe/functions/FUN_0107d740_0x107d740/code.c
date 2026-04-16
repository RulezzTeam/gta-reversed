/*
 * Decompiled function
 * Entry address: 0x107d740
 * Signature: undefined FUN_0107d740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107d7e0 @ 0x107d7e0 | (global)
 * CALLEE: FUN_0107df40 @ 0x107df40 | (global)
 * CALLEE: FUN_0107e700 @ 0x107e700 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0107d740(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  if (param_1 == 0x33) {
    cVar1 = FUN_0107d7e0();
    *(uint *)(param_4 + 4) = (uint)(cVar1 == '\0');
  }
  else if (param_1 == 0x34) {
    cVar1 = FUN_0107e700(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                         param_2 + 0x14);
    if (cVar1 == '\0') {
      *(undefined4 *)(param_4 + 4) = 1;
    }
    else {
      *(undefined4 *)(param_4 + 4) = 0;
    }
  }
  else if (param_1 == 0x35) {
    cVar1 = FUN_0107df40();
    *(uint *)(param_4 + 4) = (uint)(cVar1 == '\0');
  }
  return 0xb502cbf7;
}

