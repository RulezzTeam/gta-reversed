/*
 * Decompiled function
 * Entry address: 0x611580
 * Signature: undefined FUN_00611580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00611580(void)

{
  uint in_EAX;
  int in_ECX;
  bool in_ZF;
  
  if (in_ZF) {
    if ((in_EAX & 4) == 0) {
      *(uint *)(in_ECX + 0x474) = in_EAX | 4;
      switch(*(int *)(in_ECX + 0x598)) {
      case 4:
      case 0x14:
        DAT_00c0ec70 = DAT_00c0ec70 + 1;
        return;
      case 5:
      case 0x16:
        DAT_00c0ec6c = DAT_00c0ec6c + 1;
        return;
      case 6:
        DAT_00c0ec68 = DAT_00c0ec68 + 1;
        return;
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        *(int *)(&DAT_00c0ec20 + *(int *)(in_ECX + 0x598) * 4) =
             *(int *)(&DAT_00c0ec20 + *(int *)(in_ECX + 0x598) * 4) + 1;
        return;
      case 0x11:
        DAT_00c0ec38 = DAT_00c0ec38 + 1;
        return;
      case 0x12:
      case 0x13:
        DAT_00c0ec64 = DAT_00c0ec64 + 1;
        return;
      }
    }
  }
  else if ((in_EAX & 4) != 0) {
    *(uint *)(in_ECX + 0x474) = in_EAX & 0xfffffffb;
    switch(*(int *)(in_ECX + 0x598)) {
    case 4:
    case 0x14:
      DAT_00c0ec70 = DAT_00c0ec70 + -1;
      return;
    case 5:
    case 0x16:
      DAT_00c0ec6c = DAT_00c0ec6c + -1;
      break;
    case 6:
      DAT_00c0ec68 = DAT_00c0ec68 + -1;
      return;
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      *(int *)(&DAT_00c0ec20 + *(int *)(in_ECX + 0x598) * 4) =
           *(int *)(&DAT_00c0ec20 + *(int *)(in_ECX + 0x598) * 4) + -1;
      return;
    case 0x11:
      DAT_00c0ec38 = DAT_00c0ec38 + -1;
      return;
    case 0x12:
    case 0x13:
      DAT_00c0ec64 = DAT_00c0ec64 + -1;
      return;
    }
  }
  return;
}

