/*
 * Decompiled function
 * Entry address: 0x553a10
 * Signature: undefined FUN_00553a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00405bcf @ 0x735c70 | (global)
 * CALLEE: FUN_00735d30 @ 0x735d30 | (global)
 * CALLEE: FUN_007034f0 @ 0x7034f0 | (global)
 * CALLEE: thunk_FUN_007034b5 @ 0x7034b0 | (global)
 * CALLEE: FUN_007034d0 @ 0x7034d0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_00553a10(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  thunk_FUN_00405bcf();
  FUN_00735d30();
  iVar3 = 0;
  if (0 < DAT_00b76844) {
    do {
      piVar1 = (int *)(&DAT_00b75898)[iVar3];
      if (((*(byte *)((int)piVar1 + 0x36) & 7) == 1) &&
         ((*(byte *)((&DAT_00a9b0c8)[*(short *)((int)piVar1 + 0x22)] + 0x13) & 1) != 0)) {
        cVar2 = FUN_007034f0();
        if (cVar2 == '\0') {
          (**(code **)(*piVar1 + 0x48))();
        }
        else {
          thunk_FUN_007034b5();
          (**(code **)(*piVar1 + 0x48))();
          FUN_007034d0();
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b76844);
  }
  return;
}

