/*
 * Decompiled function
 * Entry address: 0x67d7a0
 * Signature: undefined FUN_0067d7a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0055e770 @ 0x55e770 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

undefined4 FUN_0067d7a0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x74);
  *(int *)(in_ECX + 0x28) = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x75);
    *(int *)(in_ECX + 0x28) = iVar3;
    if (iVar3 == 0) {
      cVar2 = FUN_0055e770(*(undefined1 *)(param_1 + 0xba));
      if (cVar2 == '\0') {
        cVar2 = FUN_005df8f0();
        if (cVar2 == '\0') {
LAB_0067d85f:
          iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),2);
          if ((iVar3 == 0) || (*(float *)(iVar3 + 0x18) < 0.3)) {
            iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),1);
          }
          if ((iVar3 == 0) || (*(float *)(iVar3 + 0x18) < 0.3)) {
            iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0);
          }
          fVar1 = 0.0;
          if (((iVar3 != 0) && (fVar1 = 0.0, 0.3 < *(float *)(iVar3 + 0x18))) &&
             (fVar1 = *(float *)(iVar3 + 0x20) / *(float *)(*(int *)(iVar3 + 0x14) + 0x10) + 0.367,
             1.0 < fVar1)) {
            fVar1 = fVar1 - 1.0;
          }
          if (0.5 <= fVar1) {
            uVar4 = *(undefined4 *)(param_1 + 0x18);
            uVar6 = 0x75;
          }
          else {
            uVar4 = *(undefined4 *)(param_1 + 0x18);
            uVar6 = 0x74;
          }
          uVar4 = FUN_004d4610(uVar4,0,uVar6,0x41000000);
          *(undefined4 *)(in_ECX + 0x28) = uVar4;
          if (*(int *)(param_1 + 0x480) != 0) {
            fVar5 = (float10)FUN_00559af0(2);
            *(float *)(*(int *)(in_ECX + 0x28) + 0x24) = (float)fVar5;
          }
          FUN_004cebe0(&LAB_0067a020,in_ECX);
          *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x558);
          return 1;
        }
        iVar3 = *(int *)(param_1 + 0x14);
        cVar2 = thunk_FUN_0040593e(param_1,*(undefined4 *)(iVar3 + 0x10),
                                   *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),
                                   0x40a00000);
        if (cVar2 != '\0') goto LAB_0067d85f;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14);
        if (0.0 <= *(float *)(iVar3 + 0x10) * *(float *)(param_1 + 0x578) +
                   *(float *)(iVar3 + 0x14) * *(float *)(param_1 + 0x57c) +
                   *(float *)(iVar3 + 0x18) * *(float *)(param_1 + 0x580)) goto LAB_0067d85f;
      }
      *(uint *)(param_1 + 0x528) = *(uint *)(param_1 + 0x528) | 8;
    }
  }
  return 0;
}

