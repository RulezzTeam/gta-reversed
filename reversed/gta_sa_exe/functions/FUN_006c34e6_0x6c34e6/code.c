/*
 * Decompiled function
 * Entry address: 0x6c34e6
 * Signature: undefined FUN_006c34e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_0053cea0 @ 0x53cea0 | (global)
 * CALLEE: FUN_0053cb00 @ 0x53cb00 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_00506f00 @ 0x506f00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c34e6(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float in_stack_00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  undefined4 in_stack_00000098;
  float in_stack_000000ac;
  float in_stack_000000b4;
  float in_stack_000000c0;
  int in_stack_000000e4;
  float in_stack_000000e8;
  float in_stack_000000ec;
  float in_stack_000000f0;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float in_stack_000000fc;
  float in_stack_00000100;
  float in_stack_00000104;
  float in_stack_00000108;
  char in_stack_0000010c;
  
  iVar2 = in_stack_000000e4;
  fStack00000014 = in_stack_000000f4 - in_stack_000000e8;
  pfVar4 = (float *)(in_stack_000000e4 + 0x44);
  fVar7 = *pfVar4;
  fStack00000018 = in_stack_000000f8 - in_stack_000000ec;
  fStack00000004 = *(float *)(in_stack_000000e4 + 0x48);
  fStack00000008 = *(float *)(in_stack_000000e4 + 0x4c);
  fStack0000001c = in_stack_000000fc - in_stack_000000f0;
  fStack00000010 =
       SQRT(fStack00000014 * fStack00000014 +
            fStack00000018 * fStack00000018 + fStack0000001c * fStack0000001c);
  fStack0000000c =
       SQRT(fVar7 * fVar7 + fStack00000004 * fStack00000004 + fStack00000008 * fStack00000008);
  if (_DAT_008d3388 < fStack0000000c) {
    fStack0000000c = 1.0 / fStack0000000c;
    fVar7 = fVar7 * fStack0000000c * _DAT_008d3388;
    fStack00000004 = fStack00000004 * fStack0000000c * _DAT_008d3388;
    fStack00000008 = fStack00000008 * fStack0000000c * _DAT_008d3388;
    fStack0000000c = _DAT_008d3388;
  }
  if (0.05 < fStack0000000c) {
    FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3dcccccd,0x3f000000,0x3f800000,0x3e4ccccd);
    if (in_stack_0000010c != '\0') {
      in_stack_000000ac = in_stack_000000ac * 0.5;
      in_stack_000000b4 = in_stack_000000b4 * 0.5;
    }
    iVar3 = FUN_00821b40();
    iVar5 = 1;
    if (0 < iVar3) {
      iVar5 = iVar3;
    }
    in_stack_00000060 = fVar7 * 0.0 * 120.0;
    in_stack_00000064 = fStack00000004 * 0.0 * 120.0;
    in_stack_00000068 = fStack00000008 * -1.0 * 120.0;
    fStack00000010 = 0.0;
    in_stack_00000054 = *pfVar4 * 0.0;
    in_stack_00000058 = *(float *)(iVar2 + 0x48) * 0.0;
    in_stack_0000005c = *(float *)(iVar2 + 0x4c) * 0.0 * 0.0;
    if (0 < iVar5) {
      do {
        iVar3 = (int)fStack00000010;
        fVar1 = (float)(int)fStack00000010 / (float)iVar5;
        in_stack_00000088 = fStack00000018 * fVar1;
        in_stack_0000008c = fStack0000001c * fVar1;
        in_stack_00000078 = fStack00000014 * fVar1 + in_stack_000000e8;
        in_stack_0000007c = in_stack_00000088 + in_stack_000000ec;
        in_stack_00000080 = in_stack_0000008c + in_stack_000000f0;
        FUN_0059c890(&stack0x00000000,*(undefined4 *)(iVar2 + 0x14),&stack0x00000078);
        if ((*(byte *)(iVar2 + 0x36) & 7) != 3) {
          if (*(int *)(iVar2 + 0x14) == 0) {
            pfVar4 = (float *)(iVar2 + 4);
          }
          else {
            pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
          }
          in_stack_00000100 = fVar7 - *pfVar4;
          in_stack_00000104 = fStack00000004 - pfVar4[1];
        }
        in_stack_00000108 = 0.0;
        FUN_0059c910();
        in_stack_000000c0 = in_stack_00000108 * fStack0000000c;
        in_stack_00000090 = in_stack_00000100 * fStack0000000c * 60.0;
        in_stack_00000048 = in_stack_00000090 + in_stack_00000060;
        in_stack_0000004c = in_stack_00000104 * fStack0000000c * 60.0 + in_stack_00000064;
        in_stack_0000006c = in_stack_00000048 + in_stack_00000054;
        in_stack_00000070 = in_stack_0000004c + in_stack_00000058;
        in_stack_00000074 = in_stack_000000c0 * 60.0 + in_stack_00000068 + in_stack_0000005c;
        fStack00000010 = (float)_rand();
        fVar1 = (float)(int)fStack00000010 * 3.051851e-05 * 0.5;
        fVar7 = in_stack_00000100 * fVar1 + fVar7;
        fStack00000004 = in_stack_00000104 * fVar1 + fStack00000004;
        fStack00000008 = fVar1 * in_stack_00000108 + fStack00000008;
        FUN_004aa440(&stack0x00000000,&stack0x0000006c,0,&stack0x0000009c,0xbf800000,0x3f99999a,
                     0x3f19999a,0);
        fStack00000010 = (float)(iVar3 + 1);
      } while ((int)fStack00000010 < iVar5);
    }
    if ((*(byte *)(iVar2 + 0x36) & 7) == 3) {
      iVar5 = *(int *)(iVar2 + 0x14);
      in_stack_00000098 = *(undefined4 *)(iVar5 + 0x18);
      fVar6 = (float10)FUN_0053cea0(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),0,0)
      ;
      fStack0000000c = (float)fVar6;
      fVar6 = (float10)FUN_0053cb00(fStack0000000c);
      fStack0000000c = (float)(fVar6 + (float10)180.0);
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3e4ccccd,0x3ecccccd,0,0x3f000000);
      iVar5 = *(int *)(iVar2 + 0x14);
      in_stack_00000048 = 0.0;
      in_stack_0000004c = 0.0;
      in_stack_00000050 = 0;
      if (iVar5 == 0) {
        fStack0000001c = 0.0;
        fsin((float10)*(float *)(iVar2 + 0x10));
        fVar6 = (float10)fcos((float10)*(float *)(iVar2 + 0x10));
      }
      else {
        fStack00000014 = *(float *)(iVar5 + 0x10);
        fStack00000018 = *(float *)(iVar5 + 0x14);
        fStack0000001c = *(float *)(iVar5 + 0x18);
        fVar6 = (float10)fStack00000018;
      }
      if (iVar5 == 0) {
        iVar5 = iVar2 + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      fStack00000008 = fStack0000001c * 0.4 + *(float *)(iVar5 + 8);
      fStack00000004 = (float)(fVar6 * (float10)0.4) + *(float *)(iVar5 + 4);
      iVar5 = FUN_00601070();
      if (iVar5 == 0) {
        if (*(int *)(iVar2 + 0x480) == 0) {
          fStack00000008 = fStack00000008 + 0.5;
        }
        else {
          fStack00000008 = *(float *)(*(int *)(iVar2 + 0x480) + 0x90);
        }
        FUN_004aa440(&stack0x00000000,&stack0x00000048,0,&stack0x000000c4,fStack0000000c,0x3f99999a,
                     0x3f19999a,0);
        FUN_004e2bb0(0x4c,0,0x3f800000,0,0,0,0);
      }
    }
    FUN_00506f00(iVar2,0xc2c80000,0);
  }
  return;
}

