/*
 * Decompiled function
 * Entry address: 0x6cfac0
 * Signature: undefined FUN_006cfac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006aab50 @ 0x6aab50 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: thunk_FUN_00403907 @ 0x6dba30 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006cfac0(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float fStack_58;
  undefined4 uStack_24;
  float fStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848678;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006aab50();
  iVar2 = *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x2c);
  uStack_4 = 0;
  if (((*(int *)(in_ECX + 0x698) != 0) && ('\x04' < *(char *)(iVar2 + 6))) &&
     (((*(float *)(in_ECX + 0x44) != 0.0 ||
       ((((*(float *)(in_ECX + 0x48) != 0.0 || (*(float *)(in_ECX + 0x4c) != 0.0)) ||
         (*(float *)(in_ECX + 0x50) != 0.0)) ||
        ((*(float *)(in_ECX + 0x54) != 0.0 || (*(float *)(in_ECX + 0x58) != 0.0)))))) ||
      (*(char *)(in_ECX + 0xb8) == '\0')))) {
    FUN_0059bd10(*(int *)(in_ECX + 0x698) + 0x10,0);
    fVar1 = (*(float *)(in_ECX + 0x9e4) + *(float *)(in_ECX + 0x9e0)) * 0.5;
    if (*(float *)(in_ECX + 0x9ec) < fVar1) {
      fVar1 = *(float *)(in_ECX + 0x9ec);
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    fVar3 = fStack_20 / *(float *)(iVar2 + 0x84);
    fStack_58 = ((*(float *)(iVar2 + 0x98) - *(float *)(iVar2 + 0x88)) * fVar1 +
                *(float *)(iVar2 + 0x88)) * fVar3 - (1.0 - fVar3) * *(float *)(in_ECX + 0x898);
    if (*(float *)(in_ECX + 0x9e8) < fStack_58) {
      fStack_58 = *(float *)(in_ECX + 0x9e8);
    }
    FUN_0059af40(uStack_24,fStack_20,fStack_58);
    FUN_0059bbb0();
  }
  if (*(short *)(in_ECX + 0x22) == 0x262) {
    if (6.2831855 < *(float *)(in_ECX + 0x958)) {
      *(float *)(in_ECX + 0x958) = *(float *)(in_ECX + 0x958) - 6.2831855;
    }
    iVar2 = *(int *)(in_ECX + 0x14);
    if ((0.1 < *(float *)(in_ECX + 0x44) * *(float *)(iVar2 + 0x10) +
               *(float *)(in_ECX + 0x48) * *(float *)(iVar2 + 0x14) +
               *(float *)(in_ECX + 0x4c) * *(float *)(iVar2 + 0x18)) ||
       (0.0 <= *(float *)(in_ECX + 0x44) * *(float *)(iVar2 + 0x10) +
               *(float *)(in_ECX + 0x48) * *(float *)(iVar2 + 0x14) +
               *(float *)(in_ECX + 0x4c) * *(float *)(iVar2 + 0x18))) {
      if (*(float *)(in_ECX + 0x44) * *(float *)(iVar2 + 0x10) +
          *(float *)(in_ECX + 0x48) * *(float *)(iVar2 + 0x14) +
          *(float *)(in_ECX + 0x4c) * *(float *)(iVar2 + 0x18) <= 0.1) {
        fVar1 = *(float *)(in_ECX + 0x44) * *(float *)(iVar2 + 0x10) +
                *(float *)(in_ECX + 0x48) * *(float *)(iVar2 + 0x14) +
                *(float *)(in_ECX + 0x4c) * *(float *)(iVar2 + 0x18);
      }
      else {
        fVar1 = 0.1;
      }
    }
    else {
      fVar1 = 0.0;
    }
    fVar1 = *(float *)(in_ECX + 0x958) - fVar1 * DAT_00b7cb5c;
    *(float *)(in_ECX + 0x958) = fVar1;
    thunk_FUN_00403907(*(undefined4 *)(in_ECX + 0x69c),0,fVar1,1);
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

