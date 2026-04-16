/*
 * Decompiled function
 * Entry address: 0x5393f0
 * Signature: undefined FUN_005393f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 */

void FUN_005393f0(void)

{
  int iVar1;
  byte bVar2;
  byte *in_ECX;
  byte *pbVar3;
  
  if ((*in_ECX & 1) != 0) {
    in_ECX[0x18] = 0;
    in_ECX[0x19] = 0;
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    *in_ECX = *in_ECX & 0xf6 | 0x10;
    if (*(int *)(in_ECX + 0x24) != 0) {
      FUN_004aa3f0();
      in_ECX[0x24] = 0;
      in_ECX[0x25] = 0;
      in_ECX[0x26] = 0;
      in_ECX[0x27] = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
    pbVar3 = in_ECX + 0x10;
    if (iVar1 != 0) {
      bVar2 = *(byte *)(iVar1 + 0x36) & 7;
      if (bVar2 == 3) {
        *(undefined4 *)(iVar1 + 0x730) = 0;
      }
      else if (bVar2 == 2) {
        *(undefined4 *)(iVar1 + 0x490) = 0;
      }
      if (*(int *)pbVar3 != 0) {
        FUN_00571a00(pbVar3);
      }
      pbVar3[0] = 0;
      pbVar3[1] = 0;
      pbVar3[2] = 0;
      pbVar3[3] = 0;
    }
  }
  return;
}

