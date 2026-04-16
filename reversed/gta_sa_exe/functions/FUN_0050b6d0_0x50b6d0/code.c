/*
 * Decompiled function
 * Entry address: 0x50b6d0
 * Signature: undefined FUN_0050b6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_00506e40 @ 0x506e40 | (global)
 * CALLEE: FUN_00506e50 @ 0x506e50 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0050b6d0(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x52) != '\0') {
    if (*(float *)(in_ECX + 0xc0c) <= 0.0) {
      if (*(short *)(in_ECX + 0xc3a) == 1) {
        if (*(float *)(in_ECX + 0xc08) < 0.0 == (*(float *)(in_ECX + 0xc08) == 0.0)) {
          *(float *)(in_ECX + 0xc00) =
               (DAT_00b7cb5c * 0.02) / *(float *)(in_ECX + 0xc08) + *(float *)(in_ECX + 0xc00);
        }
        else {
          *(undefined4 *)(in_ECX + 0xc00) = 0x3f800000;
        }
        if (1.0 <= *(float *)(in_ECX + 0xc00)) {
          *(undefined1 *)(in_ECX + 0x53) = 0;
          *(undefined1 *)(in_ECX + 0x52) = 0;
          *(undefined4 *)(in_ECX + 0xc00) = 0x3f800000;
        }
      }
      else if (*(short *)(in_ECX + 0xc30) == 0) {
        if (*(float *)(in_ECX + 0xc00) < 0.0 != (*(float *)(in_ECX + 0xc00) == 0.0)) {
          *(undefined1 *)(in_ECX + 0x53) = 1;
          *(undefined1 *)(in_ECX + 0x52) = 0;
          *(undefined4 *)(in_ECX + 0xc00) = 0;
        }
        if (*(float *)(in_ECX + 0xc08) < 0.0 == (*(float *)(in_ECX + 0xc08) == 0.0)) {
          *(float *)(in_ECX + 0xc00) =
               *(float *)(in_ECX + 0xc00) - (DAT_00b7cb5c * 0.02) / *(float *)(in_ECX + 0xc08);
        }
        else {
          *(undefined4 *)(in_ECX + 0xc00) = 0;
        }
        if (*(float *)(in_ECX + 0xc00) < 0.0 != (*(float *)(in_ECX + 0xc00) == 0.0)) {
          *(undefined4 *)(in_ECX + 0xc00) = 0;
        }
      }
    }
    else {
      *(float *)(in_ECX + 0xc0c) = *(float *)(in_ECX + 0xc0c) - DAT_00b7cb5c * 0.02;
    }
    cVar1 = FUN_00506d90();
    if (cVar1 == '\0') {
      FUN_00506e40(*(undefined4 *)(in_ECX + 0xc00));
      FUN_00506e50(*(undefined4 *)(in_ECX + 0xc00));
    }
  }
  return;
}

