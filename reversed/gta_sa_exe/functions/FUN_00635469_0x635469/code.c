/*
 * Decompiled function
 * Entry address: 0x635469
 * Signature: undefined FUN_00635469(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00635469(void)

{
  int in_EAX;
  undefined4 in_ECX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[4] = in_ECX;
  unaff_ESI[6] = in_ECX;
  *unaff_ESI = &PTR_FUN_0086e518;
  unaff_ESI[5] = 0xffffffff;
  *(int *)(in_EAX + 0x3c) = *(int *)(in_EAX + 0x3c) + 1;
  return;
}

