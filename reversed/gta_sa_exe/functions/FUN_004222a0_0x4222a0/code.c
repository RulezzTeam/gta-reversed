/*
 * Decompiled function
 * Entry address: 0x4222a0
 * Signature: undefined FUN_004222a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00410ce0 @ 0x410ce0 | (global)
 * CALLEE: FUN_006c21a0 @ 0x6c21a0 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_004222a0(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  
  if (((((*(uint *)(param_1 + 0x40) & 0x4000) != 0) && (*(char *)(param_1 + 0x4a4) == '\x02')) &&
      (iVar3 = *(int *)(param_1 + 0x594), iVar3 != 5)) && ((iVar3 != 4 && (iVar3 != 3)))) {
    bVar1 = *(byte *)(param_1 + 0x36) >> 3;
    if (bVar1 == 3) {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14) + 0x30;
      }
      cVar2 = FUN_00410ce0(iVar3,0);
      if ((cVar2 == '\0') &&
         (*(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x60,
         *(int *)(param_1 + 0x594) == 0)) {
        iVar3 = 0;
        do {
          FUN_006c21a0(iVar3,0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < 4);
      }
    }
    else if (bVar1 == 0xc) {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14) + 0x30;
      }
      cVar2 = FUN_00410ce0(iVar3,0);
      if (cVar2 != '\0') {
        *(byte *)(param_1 + 0x36) = *(byte *)(param_1 + 0x36) & 7 | 0x18;
        if (*(int *)(param_1 + 0x590) == 0) {
          thunk_FUN_00401c57();
          return;
        }
        if (*(int *)(param_1 + 0x590) == 9) {
          FUN_006beeb0();
          return;
        }
      }
    }
  }
  return;
}

