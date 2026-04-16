/*
 * Decompiled function
 * Entry address: 0x50becd
 * Signature: undefined FUN_0050becd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0050becd(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *in_EAX;
  int in_ECX;
  int in_EDX;
  undefined4 unaff_ESI;
  
  *in_EAX = unaff_ESI;
  in_EAX[1] = *(undefined4 *)(in_EDX + 4);
  in_EAX[2] = *(undefined4 *)(in_EDX + 8);
  *(undefined4 *)(in_ECX + 0x878) = *param_3;
  *(undefined4 *)(in_ECX + 0x87c) = param_3[1];
  *(undefined4 *)(in_ECX + 0x880) = param_3[2];
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  return;
}

