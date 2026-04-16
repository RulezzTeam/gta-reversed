/*
 * Decompiled function
 * Entry address: 0x5b14d0
 * Signature: undefined FUN_005b14d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * TYPE: int | int
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b14d0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fStack_1c;
  
  DAT_00bc403c = DAT_00bc403c + 1.0;
  iVar8 = DAT_00bc3fe4;
  while (iVar8 != 0) {
    iVar7 = iVar8 * 4;
    iVar8 = iVar8 + -1;
    iVar7 = FUN_004d15e0(*(undefined4 *)(*(int *)(&DAT_00bc3f14 + iVar7) + 0x18));
    fVar5 = DAT_00bc403c;
    fVar4 = DAT_00bc4038;
    fVar3 = DAT_00bc4034;
    if (iVar7 == 0) {
      iVar7 = (&DAT_00bc3f18)[iVar8];
      if (*(int *)(iVar7 + 0x14) == 0) {
        *(float *)(iVar7 + 8) = DAT_00bc4038;
        *(float *)(iVar7 + 4) = fVar3;
        *(float *)(iVar7 + 0xc) = fVar5;
      }
      else {
        *(float *)(*(int *)(iVar7 + 0x14) + 0x30) = DAT_00bc4034;
        *(float *)(*(int *)(iVar7 + 0x14) + 0x34) = fVar4;
        *(float *)(*(int *)(iVar7 + 0x14) + 0x38) = fVar5;
      }
      iVar7 = (&DAT_00bc3f18)[iVar8];
      *(float *)(iVar7 + 0x184) = DAT_00bc4034;
      *(float *)(iVar7 + 0x188) = DAT_00bc4038;
      *(float *)(iVar7 + 0x18c) = DAT_00bc403c;
    }
    else {
      iVar1 = (&DAT_00bc3f18)[iVar8];
      if (*(int *)(iVar1 + 0x17c) == 0) {
        iVar2 = *(int *)(*(int *)(*(int *)(iVar7 + 0x14) + 4) + 8);
        if (*(char *)(*(int *)(iVar7 + 0x14) + 10) == '\0') {
          fVar3 = *(float *)(iVar2 + 0x14);
          fVar4 = *(float *)(iVar2 + 0x18);
          fStack_1c = *(float *)(iVar2 + 0x1c);
        }
        else {
          fVar3 = (float)(int)*(short *)(iVar2 + 10) * 0.0009765625;
          fVar4 = (float)(int)*(short *)(iVar2 + 0xc) * 0.0009765625;
          fStack_1c = (float)(int)*(short *)(iVar2 + 0xe) * 0.0009765625;
        }
        fVar5 = fVar4 + DAT_00bc4038;
        fVar6 = fStack_1c + DAT_00bc403c;
        if (*(int *)(iVar1 + 0x14) == 0) {
          *(float *)(iVar1 + 4) = DAT_00bc4034 + fVar3;
          *(float *)(iVar1 + 8) = fVar5;
          *(float *)(iVar1 + 0xc) = fVar6;
        }
        else {
          *(float *)(*(int *)(iVar1 + 0x14) + 0x30) = DAT_00bc4034 + fVar3;
          *(float *)(*(int *)(iVar1 + 0x14) + 0x34) = fVar5;
          *(float *)(*(int *)(iVar1 + 0x14) + 0x38) = fVar6;
        }
        iVar1 = (&DAT_00bc3f18)[iVar8];
        fVar4 = fVar4 + DAT_00bc4038;
        fStack_1c = fStack_1c + DAT_00bc403c;
        *(float *)(iVar1 + 0x184) = DAT_00bc4034 + fVar3;
        *(float *)(iVar1 + 0x188) = fVar4;
        *(float *)(iVar1 + 0x18c) = fStack_1c;
        *(byte *)(iVar7 + 0x2e) = *(byte *)(iVar7 + 0x2e) | 1;
      }
      else {
        *(byte *)(iVar7 + 0x2e) = *(byte *)(iVar7 + 0x2e) & 0xbf;
        *(byte *)(iVar7 + 0x2e) = *(byte *)(iVar7 + 0x2e) | 1;
      }
    }
    FUN_00563220((&DAT_00bc3f18)[iVar8]);
    if (**(char **)((&DAT_00bc3f18)[iVar8] + 0x18) == '\x02') {
      FUN_00532b20();
    }
  }
  FUN_00561b10();
  FUN_00561b10();
  _DAT_00bc3f08 = 0;
  DAT_00b5f851 = 1;
  return;
}

