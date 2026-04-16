/*
 * Decompiled function
 * Entry address: 0x1156720
 * Signature: undefined FUN_01156720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_01156720(byte *param_1)

{
  byte bVar1;
  undefined4 in_EAX;
  undefined4 in_EDX;
  
  for (; bVar1 = *param_1, bVar1 != 0; param_1 = param_1 + 1) {
    if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
      *param_1 = bVar1 + 0x20;
    }
  }
  return CONCAT44(in_EDX,in_EAX);
}

