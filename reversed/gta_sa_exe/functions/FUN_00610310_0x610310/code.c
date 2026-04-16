/*
 * Decompiled function
 * Entry address: 0x610310
 * Signature: undefined FUN_00610310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00610310(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  
  fVar4 = 1.0 - SQRT(DAT_00c81324) * 0.8;
  cVar2 = thunk_FUN_0156aa10(fVar4,(&DAT_00c0de38)
                                   [(DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14 + DAT_00c0bc6c]);
  if (cVar2 != '\0') {
    iVar3 = FUN_0056e210(0xffffffff);
    if ((((iVar3 != 0) && ((*(uint *)(iVar3 + 0x46c) & 0x100) != 0)) &&
        (*(int *)(iVar3 + 0x58c) != 0)) &&
       ((sVar1 = *(short *)(*(int *)(iVar3 + 0x58c) + 0x22), sVar1 == 0x1a4 || (sVar1 == 0x1b6)))) {
      fVar4 = 1.0;
    }
  }
  cVar2 = thunk_FUN_015635c0(fVar4);
  if (cVar2 != '\0') {
    FUN_00821b40();
    return;
  }
  FUN_00821b40();
  return;
}

