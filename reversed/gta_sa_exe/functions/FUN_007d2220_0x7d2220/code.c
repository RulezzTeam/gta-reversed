/*
 * Decompiled function
 * Entry address: 0x7d2220
 * Signature: undefined FUN_007d2220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d1ae0 @ 0x7d1ae0 | (global)
 * CALLEE: FUN_007d1870 @ 0x7d1870 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_007d2220(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined1 *)(param_2 + 0x2c) = param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined4 *)(param_2 + 0x28) = 0x3ee8bac7;
    *(undefined4 *)(param_2 + 0x28) = 0x3ee8bac7;
    *(undefined4 *)(param_2 + 0xfc) = 0xb18f;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    FUN_007d1ae0(param_1,param_2,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    FUN_007d1870(param_1,param_2,0xe0000000,0x3fd40346,0,0x3fd50e56,0x40000000,0x3fe47ae1,0x60000000
                 ,0x3fd51eb8,0x40000000,0x3fd33333,0x40000000,0x3fe33333,0x40000000,0x3fc33333,
                 0xe0000000,0x3faeb851);
  }
  return;
}

