/*
 * Decompiled function
 * Entry address: 0x61ac24
 * Signature: undefined FUN_0061ac24(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_0061ac24(void)

{
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined2 in_DX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[2] = in_EAX;
  *unaff_ESI = &PTR_FUN_0086d570;
  unaff_ESI[8] = in_ECX;
  unaff_ESI[9] = in_EAX;
  unaff_ESI[10] = in_EAX;
  *(char *)(unaff_ESI + 0xb) = (char)in_EAX;
  *(char *)((int)unaff_ESI + 0x2d) = (char)in_EAX;
  *(undefined2 *)(unaff_ESI + 0xc) = in_DX;
  return;
}

