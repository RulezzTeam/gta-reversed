/*
 * Decompiled function
 * Entry address: 0x454d20
 * Signature: undefined FUN_00454d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: FUN_0056d2a0 @ 0x56d2a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056d200 @ 0x56d200 | (global)
 * CALLEE: FUN_004549a0 @ 0x4549a0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: thunk_FUN_00401527 @ 0x454ae0 | (global)
 * CALLEE: FUN_0073b240 @ 0x73b240 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

undefined4 FUN_00454d20(void)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (DAT_00b5f851 != '\0') {
    return 1;
  }
  if (*(short *)(in_ECX + 0x18) == DAT_008cd5d4) {
    cVar1 = thunk_FUN_0156aa10();
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = thunk_FUN_015635c0();
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_0056d2a0();
    if (cVar1 == '\0') {
      return 1;
    }
  }
  if ((*(char *)(in_ECX + 0x1c) == '\x15') && (iVar2 = FUN_0056e210(1), iVar2 != 0)) {
    return 1;
  }
  if ((*(short *)(in_ECX + 0x18) == DAT_008cd5f4) && (cVar1 = FUN_0056d200(), cVar1 != '\0')) {
    pfVar3 = (float *)FUN_004549a0(&uStack_24);
    if (SQRT((*pfVar3 - 1479.0) * (*pfVar3 - 1479.0) + (pfVar3[1] - -1658.0) * (pfVar3[1] - -1658.0)
            ) < 10.0) {
      return 1;
    }
    puVar5 = &uStack_24;
    uStack_24 = 0x451cf000;
    uStack_20 = 0x44970000;
    uStack_1c = 0;
    uVar4 = FUN_004549a0(auStack_18);
    pfVar3 = (float *)FUN_0040fe60(auStack_c,uVar4,puVar5);
    if (SQRT(pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3) < 10.0) {
      return 1;
    }
  }
  if (((DAT_00b6f065 != '\0') && (*(char *)(in_ECX + 0x1c) != '\x10')) &&
     (*(short *)(in_ECX + 0x18) != 0x16e)) {
    return 1;
  }
  cVar1 = thunk_FUN_0156cf30();
  if (cVar1 != '\0') {
    uVar4 = thunk_FUN_00401527(*(undefined2 *)(in_ECX + 0x18));
    cVar1 = FUN_0073b240(uVar4);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

