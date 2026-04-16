/*
 * Decompiled function
 * Entry address: 0x7fed70
 * Signature: undefined FUN_007fed70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fed70(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  
  if (DAT_00c9bf58 < *param_1) {
    *param_1 = DAT_00c9bf58;
  }
  if (DAT_00c9bf5c < *param_2) {
    *param_2 = DAT_00c9bf5c;
  }
  if (((param_3 & 7) == 0) || (-1 < (char)(param_3 >> 8))) {
    if (((_DAT_00c9bf3c & 2) == 0) || ((_DAT_00c9bf3c & 0x100) != 0)) goto LAB_007fee07;
    bVar2 = 0xff;
    for (iVar1 = *param_1; iVar1 != 0; iVar1 = iVar1 >> 1) {
      bVar2 = bVar2 + 1;
    }
    bVar3 = 0xff;
    *param_1 = 1 << (bVar2 & 0x1f);
    for (iVar1 = *param_2; iVar1 != 0; iVar1 = iVar1 >> 1) {
      bVar3 = bVar3 + 1;
    }
  }
  else {
    if ((_DAT_00c9bf3c & 2) == 0) goto LAB_007fee07;
    bVar2 = 0xff;
    for (iVar1 = *param_1; iVar1 != 0; iVar1 = iVar1 >> 1) {
      bVar2 = bVar2 + 1;
    }
    bVar3 = 0xff;
    *param_1 = 1 << (bVar2 & 0x1f);
    for (iVar1 = *param_2; iVar1 != 0; iVar1 = iVar1 >> 1) {
      bVar3 = bVar3 + 1;
    }
  }
  *param_2 = 1 << (bVar3 & 0x1f);
LAB_007fee07:
  if ((_DAT_00c9bf3c & 0x20) != 0) {
    if (*param_1 < *param_2) {
      *param_2 = *param_1;
      return;
    }
    *param_1 = *param_2;
  }
  return;
}

