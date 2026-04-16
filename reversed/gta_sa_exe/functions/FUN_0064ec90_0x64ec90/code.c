/*
 * Decompiled function
 * Entry address: 0x64ec90
 * Signature: undefined FUN_0064ec90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

undefined4 FUN_0064ec90(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  
  bVar1 = false;
  if (param_2 != 0) {
    bVar3 = 0;
    switch(param_2) {
    case 8:
      bVar3 = 4;
      break;
    case 9:
      bVar3 = 8;
      break;
    case 10:
    case 0x12:
      bVar3 = 1;
      break;
    case 0xb:
      bVar3 = 2;
    }
    if (((*(byte *)(param_1 + 0x486) & bVar3) == 0) && ((*(byte *)(param_1 + 0x487) & bVar3) == 0))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  bVar2 = false;
  if (param_3 != 0) {
    bVar3 = 0;
    switch(param_3) {
    case 8:
      bVar3 = 4;
      break;
    case 9:
      bVar3 = 8;
      break;
    case 10:
    case 0x12:
      bVar3 = 1;
      break;
    case 0xb:
      bVar3 = 2;
    }
    if (((*(byte *)(param_1 + 0x486) & bVar3) == 0) && ((*(byte *)(param_1 + 0x487) & bVar3) == 0))
    {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  if ((!bVar1) && (!bVar2)) {
    return 0;
  }
  return 1;
}

