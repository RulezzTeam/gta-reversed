/*
 * Decompiled function
 * Entry address: 0x4fca10
 * Signature: undefined FUN_004fca10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f51f0 @ 0x4f51f0 | (global)
 * CALLEE: FUN_004f5310 @ 0x4f5310 | (global)
 * CALLEE: FUN_004f53d0 @ 0x4f53d0 | (global)
 * CALLEE: FUN_004f54f0 @ 0x4f54f0 | (global)
 * CALLEE: FUN_004f7f20 @ 0x4f7f20 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004f56d0 @ 0x4f56d0 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: byte * | byte
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fca10(short param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  
  *(undefined4 *)(in_ECX + 0x144) = DAT_00b7cb84;
  fVar5 = _DAT_008cbbec;
  fVar2 = _DAT_008cbbe4;
  cVar3 = *(char *)(in_ECX + 0xa9);
  if (cVar3 == '\x01') {
    if (param_1 == 1) {
      *(undefined1 *)(in_ECX + 0xa9) = 1;
      fVar2 = fVar2 + *(float *)(in_ECX + 0x23c);
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      *(float *)(in_ECX + 0x23c) = fVar2;
      fVar6 = (float10)FUN_004f51f0(param_2,fVar2);
      fVar7 = (float10)FUN_004f5310(param_2,*(undefined4 *)(in_ECX + 0x23c));
      fVar2 = *(float *)(in_ECX + 0xd8);
      iVar4 = *(int *)(in_ECX + 0xf8);
      if (iVar4 != 0) {
        *(float *)(iVar4 + 0x1c) = (float)fVar7;
        *(float *)(iVar4 + 0x14) = (float)fVar6 + fVar2;
      }
      fVar2 = _DAT_008cbbe8 + *(float *)(in_ECX + 0x240);
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      *(float *)(in_ECX + 0x240) = fVar2;
      if (fVar2 < 0.99) {
        fVar6 = (float10)FUN_004f53d0(param_2,fVar2);
        fVar7 = (float10)FUN_004f54f0(param_2,*(undefined4 *)(in_ECX + 0x240));
        fVar2 = *(float *)(in_ECX + 0xd8);
        iVar4 = *(int *)(in_ECX + 0xf0);
        if (iVar4 == 0) {
          return;
        }
        *(float *)(iVar4 + 0x1c) = (float)fVar7;
        *(float *)(iVar4 + 0x14) = (float)fVar6 + fVar2;
        return;
      }
    }
    else {
      if (param_1 == 2) {
        *(undefined1 *)(in_ECX + 0xa9) = 2;
        *(undefined4 *)(in_ECX + 0x240) = 0;
        fVar6 = (float10)FUN_004f51f0(param_2,0);
        fVar7 = (float10)FUN_004f5310(param_2,*(undefined4 *)(in_ECX + 0x240));
        fVar2 = *(float *)(in_ECX + 0xd8);
        iVar4 = *(int *)(in_ECX + 0xf8);
        if (iVar4 != 0) {
          *(float *)(iVar4 + 0x1c) = (float)fVar7;
          *(float *)(iVar4 + 0x14) = (float)fVar6 + fVar2;
        }
        *(undefined4 *)(in_ECX + 0x23c) = 0;
        fVar6 = (float10)FUN_004f53d0(param_2,0);
        fVar7 = (float10)FUN_004f54f0(param_2,*(undefined4 *)(in_ECX + 0x23c));
        FUN_004f7f20(1,(float)fVar7,(float)fVar6);
        return;
      }
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      if (*(int *)(in_ECX + 0xf8) != 0) {
        FUN_004ef2b0(4,0);
        FUN_004ef1c0();
        *(undefined4 *)(in_ECX + 0xf8) = 0;
      }
    }
    if (*(int *)(in_ECX + 0xf0) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xf0) = 0;
      return;
    }
  }
  else {
    if (cVar3 != '\x02') {
      if ((cVar3 == '\0') || (cVar3 == '\n')) {
        if (param_1 == 1) {
          if (cVar3 == '\0') {
            FUN_004f6420(0x67,0);
          }
          *(undefined1 *)(in_ECX + 0xa9) = 1;
          *(undefined4 *)(in_ECX + 0x240) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x23c) = 0x3f800000;
          fVar6 = (float10)FUN_004f51f0(param_2,0x3f800000);
          fVar7 = (float10)FUN_004f5310(param_2,0x3f800000);
          FUN_004f7f20(2,(float)fVar7,(float)fVar6);
          return;
        }
        if (param_1 == 2) {
          if (cVar3 == '\0') {
            FUN_004f6420(0x67,0);
          }
          *(undefined1 *)(in_ECX + 0xa9) = 2;
          *(undefined4 *)(in_ECX + 0x240) = 0x3f800000;
          *(undefined4 *)(in_ECX + 0x23c) = 0x3f800000;
          fVar6 = (float10)FUN_004f53d0(param_2,0x3f800000);
          fVar7 = (float10)FUN_004f54f0(param_2,0x3f800000);
          FUN_004f7f20(1,(float)fVar7,(float)fVar6);
          return;
        }
      }
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
    if (param_1 == 1) {
      *(undefined1 *)(in_ECX + 0xa9) = 1;
      *(undefined4 *)(in_ECX + 0x240) = 0;
      fVar6 = (float10)FUN_004f53d0(param_2,0);
      fVar7 = (float10)FUN_004f54f0(param_2,*(undefined4 *)(in_ECX + 0x240));
      fVar2 = *(float *)(in_ECX + 0xd8);
      iVar4 = *(int *)(in_ECX + 0xf0);
      if (iVar4 != 0) {
        *(float *)(iVar4 + 0x1c) = (float)fVar7;
        *(float *)(iVar4 + 0x14) = (float)fVar6 + fVar2;
      }
      *(undefined4 *)(in_ECX + 0x23c) = 0;
      fVar6 = (float10)FUN_004f51f0(param_2,0);
      fVar7 = (float10)FUN_004f5310(param_2,*(undefined4 *)(in_ECX + 0x23c));
      FUN_004f7f20(2,(float)fVar7,(float)fVar6);
      return;
    }
    if (param_1 == 2) {
      *(undefined1 *)(in_ECX + 0xa9) = 2;
      fVar5 = fVar5 + *(float *)(in_ECX + 0x23c);
      if (1.0 <= fVar5) {
        fVar5 = 1.0;
      }
      *(float *)(in_ECX + 0x23c) = fVar5;
      fVar6 = (float10)FUN_004f53d0(param_2,fVar5);
      fVar7 = (float10)FUN_004f54f0(param_2,*(undefined4 *)(in_ECX + 0x23c));
      FUN_004f56d0(1,(float)fVar7,(float)fVar6);
      fVar2 = _DAT_008cbbe0 + *(float *)(in_ECX + 0x240);
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      *(float *)(in_ECX + 0x240) = fVar2;
      if (fVar2 < 0.99) {
        if ((0.65 < fVar2) && (fVar2 < 0.75)) {
          pbVar1 = (byte *)(*(int *)(param_3 + 0x10) + 0x42b);
          *pbVar1 = *pbVar1 | 0x20;
        }
        fVar6 = (float10)FUN_004f51f0(param_2,*(undefined4 *)(in_ECX + 0x240));
        fVar7 = (float10)FUN_004f5310(param_2,*(undefined4 *)(in_ECX + 0x240));
        FUN_004f56d0(2,(float)fVar7,(float)fVar6);
        return;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      if (*(int *)(in_ECX + 0xf0) != 0) {
        FUN_004ef2b0(4,0);
        FUN_004ef1c0();
        *(undefined4 *)(in_ECX + 0xf0) = 0;
      }
    }
    if (*(int *)(in_ECX + 0xf8) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xf8) = 0;
      return;
    }
  }
  return;
}

