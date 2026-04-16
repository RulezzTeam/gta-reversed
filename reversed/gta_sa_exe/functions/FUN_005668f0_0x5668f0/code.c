/*
 * Decompiled function
 * Entry address: 0x5668f0
 * Signature: undefined FUN_005668f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005668f0(char param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_00b74494;
  iVar1 = DAT_00b74494[2];
  iVar4 = 0;
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      if ((-1 < *(char *)(iVar4 + piVar2[1])) && (iVar3 = *piVar2 + iVar5, iVar3 != 0)) {
        *(byte *)(iVar3 + 0x42a) =
             *(byte *)(iVar3 + 0x42a) ^ (param_1 << 5 ^ *(byte *)(iVar3 + 0x42a)) & 0x20;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0xa18;
    } while (iVar4 < iVar1);
  }
  return;
}

