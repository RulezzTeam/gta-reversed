/*
 * Decompiled function
 * Entry address: 0x618800
 * Signature: undefined FUN_00618800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00618800(int param_1,float param_2)

{
  char cVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined1 auStack_c [12];
  
  if ((((*(int *)(param_1 + 0x18) == 0) || (*(int *)(*(int *)(param_1 + 0x18) + 4) == -0x10)) ||
      (cVar1 = FUN_005e0170(), cVar1 == '\0')) || (cVar1 = FUN_00534540(), cVar1 == '\0')) {
    return 0;
  }
  if ((DAT_00b6f858 != 7) && (param_2 < 999.0)) {
    puVar2 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar2 = &DAT_00b6f02c;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14) + 0x30;
    }
    FUN_0040fe60(auStack_c,param_1,puVar2);
    fVar3 = (float10)FUN_00406da0();
    if ((float10)param_2 * (float10)param_2 < fVar3) {
      return 0;
    }
  }
  return 1;
}

