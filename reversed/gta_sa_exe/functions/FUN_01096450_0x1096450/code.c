/*
 * Decompiled function
 * Entry address: 0x1096450
 * Signature: undefined FUN_01096450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01095290 @ 0x1095290 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: int[3] | int[3
 */

bool FUN_01096450(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  int aiStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0;
  aiStack_24[0] = param_2 << 0xb;
  aiStack_24[1] = 0;
  aiStack_24[2] = param_3;
  uStack_18 = param_1;
  uStack_8 = FUN_01095290(*(undefined4 *)(in_ECX + 0x130));
  iVar1 = (*DAT_0155783a)(uStack_8,0x2403e,aiStack_24,0x10,param_4,param_5,&uStack_c,0);
  return iVar1 == 0;
}

