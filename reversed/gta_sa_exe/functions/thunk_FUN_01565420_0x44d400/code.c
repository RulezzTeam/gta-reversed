/*
 * Decompiled function
 * Entry address: 0x44d400
 * Signature: undefined thunk_FUN_01565420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void thunk_FUN_01565420(void)

{
  byte *pbVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)(in_ECX + 0x10c4);
  iVar5 = 0x40;
  do {
    if ((piVar2[-0x230] != 0) && (iVar3 = 0, 0 < *piVar2)) {
      iVar4 = 0;
      do {
        pbVar1 = (byte *)(iVar4 + 0x19 + piVar2[-0x230]);
        *pbVar1 = *pbVar1 & 0xfb;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iVar3 < *piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

