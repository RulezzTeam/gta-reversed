/*
 * Decompiled function
 * Entry address: 0x6d4453
 * Signature: undefined FUN_006d4453(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d4453(float param_1,float param_2)

{
  float fVar1;
  bool in_ZF;
  float unaff_retaddr;
  float *in_stack_0000001c;
  int in_stack_00000020;
  
  if (in_ZF) {
    fVar1 = (float)(in_stack_00000020 + -1);
    unaff_retaddr = _DAT_008d361c * fVar1 + unaff_retaddr;
    param_1 = _DAT_008d3620 * fVar1 + param_1;
    param_2 = _DAT_008d3624 * fVar1 + param_2;
  }
  *in_stack_0000001c = unaff_retaddr;
  in_stack_0000001c[1] = param_1;
  in_stack_0000001c[2] = param_2;
  return;
}

