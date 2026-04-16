/*
 * Decompiled function
 * Entry address: 0x6e05c0
 * Signature: undefined FUN_006e05c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d4590 @ 0x6d4590 | (global)
 * CALLEE: FUN_006d46e0 @ 0x6d46e0 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float[3] | float[3
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_006e05c0(undefined4 param_1,int param_2,char param_3)

{
  byte bVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float afStack_18 [3];
  float fStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 == 1) {
    iVar6 = *(int *)(in_ECX + 0x4fc);
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x500);
  }
  if ((param_3 == '\0') || (iVar5 = FUN_006d4590(param_2), (uint)(iVar5 + iVar6) < DAT_00b7cb84)) {
    iVar6 = *(int *)(in_ECX + 0x14);
    FUN_006d46e0(afStack_18,param_2);
    bVar1 = *(byte *)(in_ECX + 0x4a9);
    bVar3 = bVar1 >> 2 & 3;
    if (bVar3 != 0) {
      afStack_18[0] = -afStack_18[0];
    }
    *(byte *)(in_ECX + 0x4a9) = ((bVar3 == 0) << 2 ^ bVar1) & 0xc ^ bVar1;
    if (0.0 <= *(float *)(in_ECX + 0x44) * *(float *)(iVar6 + 0x10) +
               *(float *)(in_ECX + 0x48) * *(float *)(iVar6 + 0x14) +
               *(float *)(in_ECX + 0x4c) * *(float *)(iVar6 + 0x18)) {
      fVar2 = *(float *)(in_ECX + 0x44) * *(float *)(iVar6 + 0x10) +
              *(float *)(in_ECX + 0x48) * *(float *)(iVar6 + 0x14) +
              *(float *)(in_ECX + 0x4c) * *(float *)(iVar6 + 0x18);
    }
    else {
      fVar2 = 0.0;
    }
    fStack_c = *(float *)(iVar6 + 0x10);
    afStack_18[0] = fVar2 * *(float *)(iVar6 + 0x10) * DAT_00b7cb5c + afStack_18[0];
    uStack_8 = *(undefined4 *)(iVar6 + 0x14);
    uStack_4 = *(undefined4 *)(iVar6 + 0x18);
    FUN_00737c80();
    if (((*(int *)(in_ECX + 0x460) != 0) && (cVar4 = FUN_005df8f0(), cVar4 != '\0')) &&
       ((iVar6 = *(int *)(*(int *)(in_ECX + 0x460) + 0x598), iVar6 == 0 || (iVar6 == 1)))) {
      uVar9 = 0;
      uVar8 = 0xa0;
      uVar7 = 0xf0;
      FUN_0053fb70(iVar6,0xf0,0xa0,0);
      thunk_FUN_0053f925(uVar7,uVar8,uVar9);
    }
    if (param_2 == 1) {
      *(uint *)(in_ECX + 0x4fc) = DAT_00b7cb84;
      return;
    }
    *(uint *)(in_ECX + 0x500) = DAT_00b7cb84;
  }
  return;
}

