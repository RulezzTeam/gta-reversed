/*
 * Decompiled function
 * Entry address: 0x6007a0
 * Signature: undefined FUN_006007a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: float * | float
 */

void FUN_006007a0(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  
  *param_2 = 200;
  *param_3 = -1;
  if (param_1 != -1) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 0x30)) {
      do {
        if (param_1 == *(int *)(in_ECX + iVar1 * 4)) {
          *param_2 = *(short *)(in_ECX + iVar1 * 4);
          *param_3 = iVar1;
          break;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX + 0x30));
    }
  }
  if (*param_2 == 200) {
    iVar1 = _rand();
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 0x30)) {
      pfVar3 = (float *)(in_ECX + 0x18);
      while ((float)iVar1 * 3.051851e-05 < *pfVar3 == ((float)iVar1 * 3.051851e-05 == *pfVar3)) {
        iVar2 = iVar2 + 1;
        pfVar3 = pfVar3 + 1;
        if (*(int *)(in_ECX + 0x30) <= iVar2) {
          return;
        }
      }
      *param_2 = *(short *)(in_ECX + iVar2 * 4);
      *param_3 = iVar2;
    }
  }
  return;
}

