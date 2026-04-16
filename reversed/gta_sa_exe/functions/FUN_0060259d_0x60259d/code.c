/*
 * Decompiled function
 * Entry address: 0x60259d
 * Signature: undefined FUN_0060259d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined1 | undefined1
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_0060259d(void)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int *unaff_ESI;
  int *piVar10;
  bool in_ZF;
  float10 fVar11;
  undefined1 uStack00000007;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000038;
  
  iVar9 = in_stack_00000038;
  if ((!in_ZF) && (in_stack_00000038 != 0)) {
    iVar6 = (uint)DAT_00b6f081 * 0x238;
    fStack0000000c = *(float *)(&DAT_00b6f338 + iVar6);
    fStack00000010 = *(float *)(&DAT_00b6f33c + iVar6);
    fStack00000014 = *(float *)(&DAT_00b6f340 + iVar6);
    if (unaff_ESI[0x4c] != DAT_00b7cb4c) {
      unaff_ESI[0x4c] = DAT_00b7cb4c;
      iVar6 = FUN_0056e210(0xffffffff);
      if (*(int *)(iVar6 + 0x14) == 0) {
        pfVar7 = (float *)(iVar6 + 4);
      }
      else {
        pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
      }
      pfVar2 = (float *)(unaff_ESI + 0x52);
      in_stack_00000018 = *pfVar7 - fStack0000000c;
      in_stack_0000001c = pfVar7[1] - fStack00000010;
      in_stack_00000020 = pfVar7[2] - fStack00000014;
      *pfVar2 = in_stack_00000018;
      unaff_ESI[0x53] = (int)in_stack_0000001c;
      unaff_ESI[0x54] = (int)in_stack_00000020;
      unaff_ESI[0x54] = 0;
      fVar11 = (float10)FUN_0059c970();
      if (fVar11 == (float10)0.0) {
        iVar8 = *(int *)(iVar6 + 0x14);
        *pfVar2 = *(float *)(iVar8 + 0x10);
        unaff_ESI[0x53] = *(int *)(iVar8 + 0x14);
        unaff_ESI[0x54] = *(int *)(iVar8 + 0x18);
      }
      fVar3 = (float)unaff_ESI[0x4e];
      in_stack_00000024 = fVar3 * *pfVar2;
      in_stack_00000028 = fVar3 * (float)unaff_ESI[0x53];
      if (*(int *)(iVar6 + 0x14) == 0) {
        pfVar7 = (float *)(iVar6 + 4);
      }
      else {
        pfVar7 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
      }
      in_stack_00000018 = in_stack_00000024 + *pfVar7;
      in_stack_0000001c = in_stack_00000028 + pfVar7[1];
      in_stack_00000020 = fVar3 * (float)unaff_ESI[0x54] + pfVar7[2];
      unaff_ESI[0x4f] = (int)in_stack_00000018;
      unaff_ESI[0x50] = (int)in_stack_0000001c;
      unaff_ESI[0x51] = (int)in_stack_00000020;
    }
    iVar6 = *(int *)(iVar9 + 0x14);
    pfVar7 = (float *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      pfVar7 = (float *)(iVar9 + 4);
    }
    if (((float)unaff_ESI[0x4f] - *pfVar7) * ((float)unaff_ESI[0x4f] - *pfVar7) +
        ((float)unaff_ESI[0x50] - pfVar7[1]) * ((float)unaff_ESI[0x50] - pfVar7[1]) <=
        (float)unaff_ESI[0x4e] * (float)unaff_ESI[0x4e]) {
      if ((*(byte *)(unaff_ESI + 0x4b) & 2) != 0) {
        pfVar7 = (float *)(iVar6 + 0x30);
        if (iVar6 == 0) {
          pfVar7 = (float *)(iVar9 + 4);
        }
        if ((float)unaff_ESI[0x52] * *pfVar7 +
            (float)unaff_ESI[0x53] * pfVar7[1] + (float)unaff_ESI[0x54] * pfVar7[2] +
            -(fStack0000000c * (float)unaff_ESI[0x52] +
             fStack00000014 * (float)unaff_ESI[0x54] + fStack00000010 * (float)unaff_ESI[0x53]) <
            0.0) {
          return;
        }
      }
      iVar8 = iVar6 + 0x30;
      if (iVar6 == 0) {
        iVar8 = iVar9 + 4;
      }
      cVar5 = FUN_0056a490(&stack0x0000000c,iVar8,1,0,0,0,0,1,0);
      uVar4 = DAT_00b7cb84;
      if (cVar5 != '\0') {
        uStack00000007 = (uint)unaff_ESI[in_stack_00000034 + 0x2e] < DAT_00b7cb84;
        iVar9 = 0;
        piVar10 = unaff_ESI;
        while( true ) {
          iVar6 = *piVar10;
          if (piVar10[2] == 0) break;
          if ((iVar6 == 0) ||
             ((((*(byte *)(iVar6 + 0x60 + (int)unaff_ESI) <=
                 *(byte *)(in_stack_00000034 + 0x60 + (int)unaff_ESI) ||
                ((uint)*(ushort *)((int)unaff_ESI + iVar6 * 2 + 0x7e) + piVar10[1] < DAT_00b7cb84))
               && ((bool)uStack00000007)) && ((char)unaff_ESI[0x55] != iVar9)))) goto LAB_00602840;
          iVar9 = iVar9 + 1;
          piVar10 = piVar10 + 3;
          if (7 < iVar9) {
            return;
          }
        }
        *piVar10 = 0;
        piVar10[2] = 0;
LAB_00602840:
        piVar1 = piVar10 + 2;
        if (piVar10[2] != 0) {
          FUN_00571a00(piVar1);
        }
        *piVar10 = in_stack_00000034;
        *piVar1 = in_stack_00000038;
        piVar10[1] = uVar4;
        FUN_00571b70(piVar1);
        if ((*(byte *)(unaff_ESI + 0x4b) & 8) != 0) {
          unaff_ESI[in_stack_00000034 + 0x2e] =
               (*(ushort *)((int)unaff_ESI + in_stack_00000034 * 2 + 0x7e) >> 1) + uVar4;
          return;
        }
        unaff_ESI[in_stack_00000034 + 0x2e] = uVar4;
      }
    }
  }
  return;
}

