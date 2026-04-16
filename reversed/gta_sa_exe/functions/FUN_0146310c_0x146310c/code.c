/*
 * Decompiled function
 * Entry address: 0x146310c
 * Signature: undefined FUN_0146310c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: int[3] | int[3
 */

bool FUN_0146310c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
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
  uStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
  iVar1 = (*(code *)0x9090d6eb)(uStack_8,0x2403e,aiStack_24,0x10,param_4,param_5,&uStack_c,0);
  return iVar1 == 0;
}

