/*
 * Decompiled function
 * Entry address: 0x436555
 * Signature: undefined FUN_00436555(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00434790 @ 0x434790 | (global)
 * CALLEE: FUN_00432b10 @ 0x432b10 | (global)
 * CALLEE: FUN_0044db00 @ 0x44db00 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0043c900 @ 0x43c900 | (global)
 * CALLEE: FUN_0042ec90 @ 0x42ec90 | (global)
 * CALLEE: FUN_0041b980 @ 0x41b980 | (global)
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_00436555(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint in_EAX;
  uint uVar9;
  int iVar10;
  int unaff_ESI;
  float10 fVar11;
  float fStack0000000c;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  undefined4 in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  undefined4 in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_0000006c;
  float in_stack_00000074;
  
  if ((in_EAX & 1) == 0) {
    cVar1 = *(char *)(unaff_ESI + 0x3bb);
    if (cVar1 != '\x01') {
      if (cVar1 == '\f') {
        in_stack_00000034 = 0.0;
        *(undefined4 *)(unaff_ESI + 0x44) = 0;
        in_stack_00000038 = 0.0;
        *(undefined4 *)(unaff_ESI + 0x48) = 0;
        in_stack_0000003c = 0;
        *(undefined4 *)(unaff_ESI + 0x4c) = 0;
        FUN_0041b980();
        return;
      }
      if (cVar1 != '\x18') {
        FUN_00434790();
        uVar9 = *(int *)(unaff_ESI + 0x39c) + *(int *)(unaff_ESI + 0x3a0);
        if (((int)uVar9 >> 0x1f < 1) &&
           (((int)uVar9 < 0 && (int)uVar9 >> 0x1f < 1 || (uVar9 <= DAT_00b7cb84)))) {
          FUN_00432b10();
        }
        if ((*(byte *)(unaff_ESI + 0x36) & 0xf8) == 0x18) {
          return;
        }
        iVar10 = DAT_00b7cb84 - *(int *)(unaff_ESI + 0x39c);
        fVar4 = (float)iVar10;
        if (iVar10 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        iVar10 = *(int *)(unaff_ESI + 0x3a0);
        uVar2 = *(ushort *)(unaff_ESI + 0x3a4);
        uVar3 = *(ushort *)(unaff_ESI + 0x3a6);
        fVar5 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar2 >> 10) * 4) + 8 +
                                     (uVar2 & 0x3ff) * 0xe) * 0.01 *
                (float)(int)*(char *)(unaff_ESI + 0x3b5);
        fVar6 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar2 >> 10) * 4) + 9 +
                                     (uVar2 & 0x3ff) * 0xe) * 0.01 *
                (float)(int)*(char *)(unaff_ESI + 0x3b5);
        in_stack_00000074 =
             (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 9 +
                                  (uVar3 & 0x3ff) * 0xe);
        fVar7 = (float)(int)*(char *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 8 +
                                     (uVar3 & 0x3ff) * 0xe) * 0.01 *
                (float)(int)*(char *)(unaff_ESI + 0x3b6);
        fVar8 = (float)(int)in_stack_00000074 * 0.01 * (float)(int)*(char *)(unaff_ESI + 0x3b6);
        fVar11 = (float10)FUN_0044db00();
        in_stack_00000074 = (float)(int)*(char *)(unaff_ESI + 0x3b7);
        fStack0000000c = (float)((fVar11 + (float10)(int)in_stack_00000074) * (float10)5.4);
        fVar11 = (float10)FUN_0044db00();
        in_stack_00000074 =
             (float)((fVar11 + (float10)(int)*(char *)(unaff_ESI + 0x3b8)) * (float10)5.4);
        if (*(int *)(unaff_ESI + 0x594) == 10) {
          fStack0000000c = fStack0000000c + 1.4580001;
          in_stack_00000074 = in_stack_00000074 + 1.4580001;
        }
        uVar9 = (uint)*(ushort *)(unaff_ESI + 0x20);
        in_stack_0000003c = 0;
        in_stack_00000048 = 0;
        in_stack_00000040 =
             (float)(int)((uVar9 + *(ushort *)(unaff_ESI + 0x3a4) & 7) - 3) * 0.009 + fVar5;
        in_stack_00000044 =
             (float)(int)(((int)(*(ushort *)(unaff_ESI + 0x3a4) + uVar9) >> 3 & 7U) - 3) * 0.009 +
             fVar6;
        in_stack_00000034 =
             (float)(int)((uVar9 + *(ushort *)(unaff_ESI + 0x3a6) & 7) - 3) * 0.009 + fVar7;
        in_stack_00000038 =
             (float)(int)(((int)(uVar9 + *(ushort *)(unaff_ESI + 0x3a6)) >> 3 & 7U) - 3) * 0.009 +
             fVar8;
        FUN_0059c910();
        FUN_0059c910();
        uVar2 = *(ushort *)(unaff_ESI + 0x3a6);
        uVar3 = *(ushort *)(unaff_ESI + 0x3a4);
        in_stack_00000050 =
             (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar2 >> 10) * 4) + 2 +
                                   (uVar2 & 0x3ff) * 0xe) * 0.125 - in_stack_00000074 * fVar7;
        in_stack_00000054 = 0;
        in_stack_0000004c =
             in_stack_00000074 * fVar8 +
             (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar2 >> 10) * 4) +
                                   (uVar2 & 0x3ff) * 0xe) * 0.125;
        in_stack_00000074 =
             (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) +
                                   (uVar3 & 0x3ff) * 0xe);
        in_stack_0000005c =
             (float)(int)*(short *)(*(int *)(FUN_0096f974 + (uint)(uVar3 >> 10) * 4) + 2 +
                                   (uVar3 & 0x3ff) * 0xe) * 0.125 - fStack0000000c * fVar5;
        in_stack_00000058 = fStack0000000c * fVar6 + (float)(int)in_stack_00000074 * 0.125;
        in_stack_00000060 = 0;
        FUN_0043c900(&stack0x00000058,&stack0x0000004c,&stack0x00000040,&stack0x00000034,
                     fVar4 / (float)iVar10,*(undefined4 *)(unaff_ESI + 0x3a0),&stack0x00000064);
        in_stack_0000006c = 0x41700000;
        FUN_0042ec90();
        if (*(short *)(unaff_ESI + 0x3a4) == *(short *)(unaff_ESI + 0x3a6)) {
          return;
        }
        *(float *)(unaff_ESI + 0x44) = in_stack_00000028 * 0.016666668;
        *(float *)(unaff_ESI + 0x48) = in_stack_0000002c * 0.016666668;
        *(float *)(unaff_ESI + 0x4c) = in_stack_00000030 * 0.016666668;
        return;
      }
    }
    in_stack_00000034 = 0.0;
    *(undefined4 *)(unaff_ESI + 0x44) = 0;
    in_stack_00000038 = 0.0;
    *(undefined4 *)(unaff_ESI + 0x48) = 0;
    in_stack_0000003c = 0;
    *(undefined4 *)(unaff_ESI + 0x4c) = 0;
    FUN_0041b980();
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
      *(uint *)(unaff_ESI + 0x3ac) = DAT_00b7cb84;
      *(uint *)(unaff_ESI + 0x3b0) = DAT_00b7cb84;
    }
  }
  return;
}

