/*
 * Decompiled function
 * Entry address: 0x403c88
 * Signature: undefined thunk_FUN_01563648(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

ulonglong thunk_FUN_01563648(void)

{
  undefined4 in_EAX;
  undefined4 in_EDX;
  byte bVar1;
  undefined4 unaff_EBX;
  bool bVar2;
  
  bVar1 = (byte)((uint)unaff_EBX >> 8);
  if (bVar1 == 0x28) {
    if (DAT_00c9e0c4 != 0) {
      return (ulonglong)DAT_00c9e0c4;
    }
  }
  else {
    if ((bVar1 < 0x28) ||
       (((((0x30 < bVar1 && (bVar1 != 0x35)) && (bVar1 != 0x34)) &&
         ((((bVar1 != 0x55 && (bVar1 != 0x60)) &&
           ((bVar1 != 100 && ((bVar1 != 0x78 && (bVar1 != 0x79)))))) && (bVar1 != 0x7d)))) &&
        ((((bVar1 != 0x65 && (bVar1 != 0x66)) && (bVar1 != 0x58)) &&
         ((bVar1 != 0x59 && (bVar1 != 0x68)))))))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      DAT_00c9e0c4 = 0;
    }
  }
  return CONCAT44(in_EDX,in_EAX);
}

