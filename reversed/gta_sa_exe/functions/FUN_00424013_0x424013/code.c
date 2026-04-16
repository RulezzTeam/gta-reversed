/*
 * Decompiled function
 * Entry address: 0x424013
 * Signature: undefined FUN_00424013(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424013(void)

{
  undefined4 in_EAX;
  int in_ECX;
  int in_EDX;
  bool in_ZF;
  
  if (in_ZF) {
    switch(in_EAX) {
    case 1:
      if ((*(byte *)(in_ECX + 0x428) & 1) != 0) {
        DAT_00969098 = DAT_00969098 + 1;
      }
      DAT_00969094 = DAT_00969094 + 1;
      return;
    case 2:
      if ((*(byte *)(in_ECX + 0x428) & 1) != 0) {
        *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xfe;
        DAT_00969098 = DAT_00969098 + -1;
      }
      DAT_0096909c = DAT_0096909c + 1;
      return;
    case 3:
      DAT_009690a0 = DAT_009690a0 + 1;
      return;
    case 4:
      _DAT_009690a4 = _DAT_009690a4 + 1;
      return;
    }
  }
  else {
    switch(in_EAX) {
    case 1:
      if (((*(byte *)(in_ECX + 0x428) & 1) != 0) &&
         (DAT_00969098 = DAT_00969098 + -1, DAT_00969098 < 0)) {
        DAT_00969098 = in_EDX;
      }
      DAT_00969094 = DAT_00969094 + -1;
      if (DAT_00969094 < 0) {
        DAT_00969094 = in_EDX;
        return;
      }
      break;
    case 2:
      DAT_0096909c = DAT_0096909c + -1;
      if (DAT_0096909c < 0) {
        DAT_0096909c = in_EDX;
        return;
      }
      break;
    case 3:
      DAT_009690a0 = DAT_009690a0 + -1;
      if (DAT_009690a0 < 0) {
        DAT_009690a0 = in_EDX;
        return;
      }
      break;
    case 4:
      _DAT_009690a4 = _DAT_009690a4 + -1;
      if (_DAT_009690a4 < 0) {
        _DAT_009690a4 = in_EDX;
      }
    }
  }
  return;
}

