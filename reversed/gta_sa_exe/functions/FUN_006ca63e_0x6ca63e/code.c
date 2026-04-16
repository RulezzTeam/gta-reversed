/*
 * Decompiled function
 * Entry address: 0x6ca63e
 * Signature: undefined FUN_006ca63e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f49a0 @ 0x6f49a0 | (global)
 * CALLEE: FUN_0070bda0 @ 0x70bda0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00721dc0 @ 0x721dc0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_006dd130 @ 0x6dd130 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined1 | undefined1
 */

void FUN_006ca63e(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int unaff_ESI;
  short *unaff_EDI;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_0000003c;
  float in_stack_00000040;
  float in_stack_00000044;
  int in_stack_00000048;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  void *in_stack_00000138;
  undefined4 in_stack_00000140;
  
  iVar5 = 3;
  do {
    if (-1 < *unaff_EDI) {
      FUN_006f49a0(unaff_ESI,*(undefined4 *)(unaff_ESI + 0x648 + *unaff_EDI * 4),
                   *(undefined4 *)(unaff_ESI + 0x8b4),*(undefined4 *)(unaff_ESI + 0x8b8),
                   *(undefined4 *)(unaff_ESI + 0x8bc),*(undefined4 *)(unaff_ESI + 0x8c0),
                   *(undefined4 *)(unaff_ESI + 0x8c4),*(undefined4 *)(unaff_ESI + 0x8c8),
                   DAT_008d33fc,DAT_008d3400);
    }
    unaff_EDI = unaff_EDI + 0x10;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(float *)(unaff_ESI + 0x8b4) = *(float *)(unaff_ESI + 0x44) + *(float *)(unaff_ESI + 0x5c);
  *(float *)(unaff_ESI + 0x8b8) = *(float *)(unaff_ESI + 0x48) + *(float *)(unaff_ESI + 0x60);
  *(float *)(unaff_ESI + 0x8bc) = *(float *)(unaff_ESI + 0x4c) + *(float *)(unaff_ESI + 100);
  in_stack_00000034 = *(float *)(unaff_ESI + 0x58) + *(float *)(unaff_ESI + 0x70);
  in_stack_00000030 = *(float *)(unaff_ESI + 0x54) + *(float *)(unaff_ESI + 0x6c);
  in_stack_0000002c = *(float *)(unaff_ESI + 0x50) + *(float *)(unaff_ESI + 0x68);
  *(float *)(unaff_ESI + 0x8c0) = in_stack_0000002c;
  *(float *)(unaff_ESI + 0x8c4) = in_stack_00000030;
  *(float *)(unaff_ESI + 0x8c8) = in_stack_00000034;
  FUN_0070bda0();
  if ((((*(byte *)(unaff_ESI + 0x42b) & 0x40) == 0) && (*(short *)(unaff_ESI + 0x22) != 0x21b)) &&
     (*(short *)(unaff_ESI + 0x22) != 0x1d0)) {
    uVar1 = *(undefined4 *)(unaff_ESI + 0x14);
    uVar2 = FUN_00821b40();
    iVar5 = *(int *)(in_stack_00000048 + 0x5c);
    in_stack_00000058 = *(float *)(iVar5 + 0x90);
    in_stack_00000040 = *(float *)(iVar5 + 0x94);
    in_stack_0000003c = in_stack_00000058 - 0.1;
    in_stack_00000044 = *(float *)(iVar5 + 0x98);
    in_stack_0000005c = in_stack_00000040;
    in_stack_00000060 = in_stack_00000044;
    FUN_0059c890(&stack0x00000064,uVar1,&stack0x00000058);
    FUN_0059c890(&stack0x0000002c,*(undefined4 *)(unaff_ESI + 0x14),&stack0x0000003c);
    FUN_00721dc0();
    in_stack_00000058 = -in_stack_00000058;
    in_stack_0000003c = -in_stack_0000003c;
    puVar3 = (undefined4 *)
             FUN_0059c890(&stack0x000000c8,*(undefined4 *)(unaff_ESI + 0x14),&stack0x00000058);
    in_stack_00000064 = *puVar3;
    in_stack_00000068 = puVar3[1];
    in_stack_0000006c = puVar3[2];
    pfVar4 = (float *)FUN_0059c890(&stack0x000000c8,*(undefined4 *)(unaff_ESI + 0x14),
                                   &stack0x0000003c);
    in_stack_0000002c = *pfVar4;
    in_stack_00000030 = pfVar4[1];
    in_stack_00000034 = pfVar4[2];
    FUN_00721dc0(unaff_ESI + 1,0xff,0xff,0xff,uVar2,in_stack_00000064,in_stack_00000068,
                 in_stack_0000006c,*pfVar4,pfVar4[1],pfVar4[2]);
  }
  if (*(char *)(unaff_ESI + 0xa00) != '\0') {
    if (*(short *)(unaff_ESI + 0x22) == 0x200) {
      FUN_004ab290(0x3f800000,0x3f800000,0x3f800000,0x3ecccccd,0x3f800000,0x3f800000,0x3e4ccccd);
      in_stack_0000002c = 0.0;
      in_stack_00000030 = -0.5;
      in_stack_00000034 = -0.5;
      FUN_0059c890(&stack0x00000058,*(undefined4 *)(unaff_ESI + 0x14),&stack0x0000002c);
      in_stack_00000040 = *(float *)(unaff_ESI + 0x48);
      in_stack_0000003c = *(float *)(unaff_ESI + 0x44);
      in_stack_00000044 = *(float *)(unaff_ESI + 0x4c) * 10.0 - 3.0;
    }
    else {
      if (*(short *)(unaff_ESI + 0x22) != 0x201) goto LAB_006caa93;
      FUN_004ab290(0x3f800000,0,0,0x3ecccccd,0x3f800000,0x3f800000,0x3e99999a);
      in_stack_0000002c = 0.0;
      in_stack_00000030 = -5.0;
      in_stack_00000034 = 0.0;
      FUN_0059c890(&stack0x00000058,*(undefined4 *)(unaff_ESI + 0x14),&stack0x0000002c);
      in_stack_00000044 = *(float *)(unaff_ESI + 0x4c) * 10.0;
      in_stack_00000040 = *(float *)(unaff_ESI + 0x48);
      in_stack_0000003c = *(float *)(unaff_ESI + 0x44);
    }
    in_stack_00000040 = in_stack_00000040 * 10.0;
    in_stack_0000003c = in_stack_0000003c * 10.0;
    FUN_004aa440(&stack0x00000058,&stack0x0000003c,0,&stack0x0000011c,0xbf800000,0x3f99999a,
                 0x3f19999a,0);
  }
LAB_006caa93:
  if ((*(short *)(unaff_ESI + 0x22) == 0x1cc) && ((*(uint *)(unaff_ESI + 0x40) & 0x100) != 0)) {
    FUN_006dd130(*(undefined4 *)(unaff_ESI + 0x950));
  }
  in_stack_00000140 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = in_stack_00000138;
  return;
}

