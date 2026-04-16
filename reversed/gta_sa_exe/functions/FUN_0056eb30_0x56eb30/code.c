/*
 * Decompiled function
 * Entry address: 0x56eb30
 * Signature: undefined FUN_0056eb30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_0056eb30(char param_1)

{
  char cVar1;
  uint uVar2;
  int *in_ECX;
  int iVar3;
  float10 fVar4;
  
  cVar1 = thunk_FUN_0156cf30();
  if (cVar1 == '\0') {
    if (param_1 != '\0') {
      iVar3 = *in_ECX;
      if ((((iVar3 != 0) && ((*(uint *)(iVar3 + 0x46c) & 0x100) != 0)) &&
          (iVar3 = *(int *)(iVar3 + 0x58c), iVar3 != 0)) &&
         ((*(int *)(iVar3 + 0x594) == 4 || (*(int *)(iVar3 + 0x594) == 3)))) {
        uVar2 = FUN_00821b40();
        if (uVar2 < (uint)in_ECX[99]) {
          in_ECX[99] = in_ECX[99] - uVar2;
        }
        else {
          if (*(int *)(iVar3 + 0x14) == 0) {
            iVar3 = iVar3 + 4;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x14) + 0x30;
          }
          fVar4 = (float10)FUN_00514b80(0);
          if ((float10)*(float *)(iVar3 + 8) - fVar4 <= (float10)50.0) {
            in_ECX[99] = 0;
          }
          else {
            in_ECX[99] = 5000;
          }
        }
      }
      if (in_ECX[99] != 0) {
        FUN_004087e0(0x173,4);
        *(undefined1 *)(in_ECX + 0x62) = 1;
        return;
      }
    }
  }
  else if (param_1 != '\0') {
    return;
  }
  if ((char)in_ECX[0x62] != '\0') {
    FUN_00409c10(0x173);
    *(undefined1 *)(in_ECX + 0x62) = 0;
    in_ECX[99] = 0;
  }
  return;
}

