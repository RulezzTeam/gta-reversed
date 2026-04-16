/*
 * Decompiled function
 * Entry address: 0x4da830
 * Signature: undefined FUN_004da830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_004da830(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(in_ECX + 0x20c);
  do {
    if ((((piVar1[-1] == param_1) && (*piVar1 == param_2)) ||
        ((piVar1[-1] == param_2 && (*piVar1 == param_1)))) && ((char)piVar1[3] == '\x02')) {
LAB_004daa44:
      *param_5 = iVar2;
      return;
    }
    if ((((piVar1[4] == param_1) && (piVar1[5] == param_2)) ||
        ((piVar1[4] == param_2 && (piVar1[5] == param_1)))) && ((char)piVar1[8] == '\x02')) {
      *param_5 = iVar2 + 1;
      return;
    }
    if ((((piVar1[9] == param_1) && (piVar1[10] == param_2)) ||
        ((piVar1[9] == param_2 && (piVar1[10] == param_1)))) && ((char)piVar1[0xd] == '\x02')) {
      *param_5 = iVar2 + 2;
      return;
    }
    if ((((piVar1[0xe] == param_1) && (piVar1[0xf] == param_2)) ||
        ((piVar1[0xe] == param_2 && (piVar1[0xf] == param_1)))) && ((char)piVar1[0x12] == '\x02')) {
      *param_5 = iVar2 + 3;
      return;
    }
    if ((((piVar1[0x13] == param_1) && (piVar1[0x14] == param_2)) ||
        ((piVar1[0x13] == param_2 && (piVar1[0x14] == param_1)))) && ((char)piVar1[0x17] == '\x02'))
    {
      *param_5 = iVar2 + 4;
      return;
    }
    if ((((piVar1[0x18] == param_1) && (piVar1[0x19] == param_2)) ||
        ((piVar1[0x18] == param_2 && (piVar1[0x19] == param_1)))) && ((char)piVar1[0x1c] == '\x02'))
    {
      *param_5 = iVar2 + 5;
      return;
    }
    if ((((piVar1[0x1d] == param_1) && (piVar1[0x1e] == param_2)) ||
        ((piVar1[0x1d] == param_2 && (piVar1[0x1e] == param_1)))) && ((char)piVar1[0x21] == '\x02'))
    {
      *param_5 = iVar2 + 6;
      return;
    }
    if ((((piVar1[0x22] == param_1) && (piVar1[0x23] == param_2)) ||
        ((piVar1[0x22] == param_2 && (piVar1[0x23] == param_1)))) && ((char)piVar1[0x26] == '\x02'))
    {
      *param_5 = iVar2 + 7;
      return;
    }
    if ((((piVar1[0x27] == param_1) && (piVar1[0x28] == param_2)) ||
        ((piVar1[0x27] == param_2 && (piVar1[0x28] == param_1)))) && ((char)piVar1[0x2b] == '\x02'))
    {
      *param_5 = iVar2 + 8;
      return;
    }
    if ((((piVar1[0x2c] == param_1) && (piVar1[0x2d] == param_2)) ||
        ((piVar1[0x2c] == param_2 && (piVar1[0x2d] == param_1)))) && ((char)piVar1[0x30] == '\x02'))
    {
      iVar2 = iVar2 + 9;
      goto LAB_004daa44;
    }
    iVar2 = iVar2 + 10;
    piVar1 = piVar1 + 0x32;
    if (299 < iVar2) {
      *param_5 = iVar2;
      return;
    }
  } while( true );
}

