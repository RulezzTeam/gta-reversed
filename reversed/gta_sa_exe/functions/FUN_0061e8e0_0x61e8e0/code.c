/*
 * Decompiled function
 * Entry address: 0x61e8e0
 * Signature: undefined FUN_0061e8e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte * | byte
 * TYPE: short | short
 */

void FUN_0061e8e0(int param_1)

{
  byte *pbVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  
  iVar4 = *(int *)(in_ECX + 0x2c);
  if (((iVar4 != 0) && ((*(byte *)(iVar4 + 0x2e) & 1) == 0)) &&
     (*(float *)(iVar4 + 0x20) < *(float *)(*(int *)(iVar4 + 0x14) + 0x10))) {
    iVar5 = *(int *)(in_ECX + 0x30);
    if ((iVar5 != 0) && (*(float *)(iVar5 + 0x40) == *(float *)(iVar4 + 0x20))) {
      FUN_004cea80(*(undefined4 *)(iVar5 + 0x44));
    }
    pbVar1 = (byte *)(*(int *)(in_ECX + 0x2c) + 0x2e);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x31);
  if (iVar4 != 0) {
    *(ushort *)(iVar4 + 0x2e) = *(ushort *)(iVar4 + 0x2e) | 4;
  }
  iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x32);
  if (iVar5 != 0) {
    *(ushort *)(iVar5 + 0x2e) = *(ushort *)(iVar5 + 0x2e) | 4;
  }
  iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x33);
  if (iVar6 != 0) {
    *(ushort *)(iVar6 + 0x2e) = *(ushort *)(iVar6 + 0x2e) | 4;
  }
  iVar7 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x34);
  if (iVar7 != 0) {
    *(ushort *)(iVar7 + 0x2e) = *(ushort *)(iVar7 + 0x2e) | 4;
  }
  iVar8 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x35);
  if (iVar8 != 0) {
    *(ushort *)(iVar8 + 0x2e) = *(ushort *)(iVar8 + 0x2e) | 4;
  }
  FUN_005dec00(1);
  *(undefined4 *)(param_1 + 0x538) = 1;
  if (iVar8 != 0 || (iVar7 != 0 || (iVar6 != 0 || (iVar5 != 0 || iVar4 != 0)))) {
    cVar2 = FUN_005df8f0();
    if (((cVar2 == '\0') || (iVar4 = FUN_00609560(), iVar4 == 0)) ||
       ((sVar3 = FUN_0053fd30(), (float)(int)sVar3 <= 50.0 &&
        (((sVar3 = FUN_0053fd30(), -50.0 <= (float)(int)sVar3 &&
          (sVar3 = FUN_0053fc90(), (float)(int)sVar3 <= 50.0)) &&
         (sVar3 = FUN_0053fc90(), -50.0 <= (float)(int)sVar3)))))) {
      iVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),3,
                           0x41000000);
      *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 1;
      if (((*(char *)(in_ECX + 0xf) == '\x06') && (iVar4 = *(int *)(param_1 + 0x4d4), iVar4 != 0x39)
          ) && ((iVar4 != 0x3a && (iVar4 != 0x3b)))) {
        FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x36,0x41000000);
      }
    }
    else {
      iVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),0,
                           0x41000000);
      *(byte *)(iVar4 + 0x2e) = *(byte *)(iVar4 + 0x2e) | 1;
      FUN_005dec00(4);
      *(undefined4 *)(param_1 + 0x538) = 4;
      if (*(int *)(param_1 + 0x480) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x14) = 0x3f800000;
        return;
      }
    }
  }
  return;
}

