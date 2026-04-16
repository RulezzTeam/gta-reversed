/*
 * Decompiled function
 * Entry address: 0x573cf0
 * Signature: undefined FUN_00573cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00584b50 @ 0x584b50 | (global)
 * CALLEE: FUN_00584bb0 @ 0x584bb0 | (global)
 * CALLEE: thunk_FUN_015670a0 @ 0x40e3a0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00573cf0(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((((*(char *)(in_ECX + 0x5c) != '\0') && (*(char *)(in_ECX + 0x15d) == '\x05')) &&
      (*(char *)(in_ECX + 0x78) != '\0')) && (*(char *)(in_ECX + 0x5a) == '\0')) {
    fVar1 = *(float *)(in_ECX + 100) * 0.16666667;
    uStack_c = 0;
    uStack_8 = 0xc;
    fVar2 = *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100);
    fVar3 = *(float *)(in_ECX + 0x6c) - *(float *)(in_ECX + 100);
    fVar4 = fVar1 * 3.0;
    do {
      iVar6 = uStack_c;
      fVar5 = (float)uStack_c;
      uStack_c = 0;
      iVar7 = 0xc;
      do {
        if (((fVar5 * fVar1 + fVar2 <= 60.0 - fVar4) ||
            ((float)uStack_c * fVar1 + fVar3 <= 60.0 - fVar4)) ||
           ((fVar4 + 580.0 <= (float)(iVar6 + 1) * fVar1 + fVar2 ||
            (fVar4 + 388.0 <= (float)(uStack_c + 1) * fVar1 + fVar3)))) {
          FUN_00584bb0(iVar6,uStack_c);
        }
        else {
          FUN_00584b50(iVar6,uStack_c);
        }
        uStack_c = uStack_c + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      uStack_c = iVar6 + 1;
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
    if (param_1 == '\0') {
      thunk_FUN_015670a0();
      return;
    }
    thunk_FUN_0040ea15(0);
    *(undefined1 *)(in_ECX + 0x5b) = 0;
  }
  return;
}

