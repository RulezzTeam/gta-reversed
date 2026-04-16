/*
 * Decompiled function
 * Entry address: 0x61ff40
 * Signature: undefined FUN_0061ff40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: thunk_FUN_004096d5 @ 0x5e1950 | (global)
 * CALLEE: FUN_005def20 @ 0x5def20 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00401122 @ 0x401122 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x00620184) */

void FUN_0061ff40(int param_1)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (((*(int *)(in_ECX + 0xc) != 4) && (*(int *)(in_ECX + 0xc) != 2)) ||
     (((cVar2 = FUN_005df8f0(), cVar2 != '\0' || (uVar3 = _rand(), (uVar3 & 1) == 0)) &&
      (uVar3 = _rand(), (uVar3 & 7) != 0)))) {
    cVar2 = FUN_005df8f0();
    if ((cVar2 == '\0') && (uVar3 = _rand(), (uVar3 & 1) == 0)) {
      FUN_00407180(1000,3000);
      goto LAB_0062026f;
    }
    iVar5 = *(int *)(in_ECX + 0x10);
    if (iVar5 == 1) {
      uVar4 = 0x1d;
    }
    else if (iVar5 == 2) {
      uVar4 = 0x1e;
    }
    else if (iVar5 == 3) {
      uVar4 = 0x1f;
    }
    else {
      uVar4 = 0x1c;
    }
    iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),uVar4);
    *(int *)(in_ECX + 0x14) = iVar5;
    if ((iVar5 == 0) || (*(float *)(iVar5 + 0x1c) < 0.0)) {
      uVar7 = *(undefined4 *)(param_1 + 0x18);
LAB_0062024c:
      uVar4 = FUN_004d4610(uVar7,0,uVar4,0x41000000);
      *(undefined4 *)(in_ECX + 0x14) = uVar4;
    }
LAB_00620257:
    FUN_004cea80(0);
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x14) + 0x2e);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x14) + 0x2e);
    *pbVar1 = *pbVar1 | 8;
    goto LAB_0062026f;
  }
  iVar5 = *(int *)(in_ECX + 0x10);
  if (iVar5 == 1) {
    iVar5 = 0x19;
  }
  else if (iVar5 == 2) {
    uVar3 = _rand();
    if ((uVar3 & 1) != 0) {
      uVar4 = 0x22;
      goto LAB_0061ffaa;
    }
    iVar5 = 0x1a;
  }
  else if (iVar5 == 3) {
    iVar5 = 0x1b;
  }
  else {
    if (*(int *)(in_ECX + 0xc) != 2) {
      uVar3 = _rand();
      if ((uVar3 & 1) == 0) {
        uVar3 = _rand();
        if ((uVar3 & 1) == 0) {
          iVar5 = 0x13;
          goto LAB_0062001d;
        }
        uVar4 = 0x20;
      }
      else {
        uVar4 = 0x25;
      }
LAB_0061ffaa:
      iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),uVar4);
      *(int *)(in_ECX + 0x14) = iVar5;
      if ((iVar5 == 0) || (*(float *)(iVar5 + 0x1c) < 0.0)) {
        uVar7 = *(undefined4 *)(param_1 + 0x18);
        goto LAB_0062024c;
      }
      goto LAB_00620257;
    }
    iVar5 = 0x14;
  }
LAB_0062001d:
  iVar6 = 0;
  if (*(int *)(param_1 + 0xfc) != 0) goto LAB_0062026f;
  thunk_FUN_004096d5();
  FUN_005def20();
  if (iVar5 == 0xbf) {
    cVar2 = FUN_005df8f0();
    if ((cVar2 != '\0') && (iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x6e), iVar6 == 0))
    {
      iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x6f);
    }
  }
  else {
    iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),iVar5);
    if (iVar6 == 0) {
      uVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,iVar5,0x41000000);
      *(undefined4 *)(in_ECX + 0x14) = uVar4;
    }
    else {
      FUN_004cea80(0);
      *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 1;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(undefined4 *)(iVar6 + 0x1c) = 0x41000000;
    }
  }
  cVar2 = FUN_005df8f0();
  if (cVar2 == '\0') {
    if (iVar6 == 0) goto LAB_006201a4;
  }
  else {
    if (iVar6 == 0) {
LAB_006201a4:
      *(uint *)(param_1 + 0x744) =
           ((uint)*(ushort *)(param_1 + 0x20) + DAT_00b7cb4c) % 1000 + 1000 + DAT_00b7cb84;
      goto LAB_0062026f;
    }
    if ((*(short *)(iVar6 + 0x2c) == 0x6e) || (*(short *)(iVar6 + 0x2c) == 0x6f)) {
      uVar4 = FUN_00821b40();
      *(undefined4 *)(param_1 + 0x744) = uVar4;
      goto LAB_0062026f;
    }
  }
  uVar4 = FUN_00821b40();
  *(undefined4 *)(param_1 + 0x744) = uVar4;
LAB_0062026f:
  FUN_00401122();
  return;
}

