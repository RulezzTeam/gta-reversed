/*
 * Decompiled function
 * Entry address: 0x4045f0
 * Signature: undefined FUN_004045f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004042d0 @ 0x4042d0 | (global)
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_004045f0(float *param_1,float *param_2)

{
  char cVar1;
  bool bVar2;
  
  if (*(char *)(param_2 + 0xb) == '\0') {
    if (*param_1 < *param_2) {
      return;
    }
    if (param_2[2] < *param_1) {
      return;
    }
    if (param_1[1] < param_2[3]) {
      return;
    }
    bVar2 = param_2[1] < param_1[1];
  }
  else {
    if (DAT_008e3ef8 == 0) {
      return;
    }
    cVar1 = FUN_004042d0(param_1,0xc30c0000);
    bVar2 = cVar1 == '\0';
  }
  if (!bVar2) {
    *(undefined1 *)((int)param_2 + 0x2e) = 1;
  }
  return;
}

