/*
 * Decompiled function
 * Entry address: 0x5b6449
 * Signature: undefined FUN_005b6449(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _strchr @ 0x8213d0 | (global)
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_00532310 @ 0x532310 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_004c9360 @ 0x4c9360 | (global)
 * CALLEE: FUN_00410390 @ 0x410390 | (global)
 * CALLEE: thunk_FUN_01563290 @ 0x411140 | (global)
 * CALLEE: FUN_00404ac0 @ 0x404ac0 | (global)
 * CALLEE: thunk_FUN_0156c470 @ 0x405ac0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004d3e50 @ 0x4d3e50 | (global)
 * CALLEE: thunk_FUN_0156f110 @ 0x459f80 | (global)
 * CALLEE: thunk_FUN_0156b7a0 @ 0x4706c0 | (global)
 * CALLEE: FUN_00409bbc @ 0x409bbc | (global)
 * CALLEE: thunk_FUN_01560e50 @ 0x4075a0 | (global)
 * CALLEE: thunk_FUN_01564070 @ 0x4075e0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: FILE * | FILE
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_005b6449(void)

{
  char *_Str1;
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *unaff_EBX;
  int unaff_EBP;
  int in_stack_00000018;
  char *in_stack_0000001c;
  FILE *in_stack_00000020;
  ushort uStack00000038;
  ushort uStack0000003a;
  undefined4 in_stack_00000050;
  undefined1 uStack0000005c;
  
  cVar2 = thunk_FUN_01560e50();
  cVar5 = (char)unaff_EBX;
  cVar1 = in_stack_00000050._3_1_;
  if (cVar2 == '\0') {
    (&DAT_008e4cc7)[in_stack_00000018 * 0x14] = uStack0000005c;
    if (uStack0000003a != (ushort)unaff_EBX) {
      uStack00000038 = uStack0000003a;
    }
    thunk_FUN_01564070();
    (&DAT_008e4cc6)[in_stack_00000018 * 0x14] = cVar5;
    cVar1 = in_stack_00000050._3_1_;
    if (unaff_EBP != -1) {
      *(short *)(&DAT_008e4cc4 + unaff_EBP * 0x14) = (short)in_stack_00000018;
    }
  }
  while( true ) {
    while( true ) {
      do {
        in_stack_00000050._3_1_ = cVar1;
        if (in_stack_0000001c == unaff_EBX) {
          _fclose(in_stack_00000020);
          return;
        }
        in_stack_0000001c = in_stack_0000001c + -1;
        FUN_00538950(in_stack_00000020);
        if ((int)DAT_008e4ca8 < (int)(uint)uStack00000038) {
          DAT_008e4ca8 = (uint)uStack00000038;
        }
        in_stack_00000050._3_1_ = cVar5;
        pcVar3 = _strchr(&stack0x0000003c,0x2e);
        cVar1 = cVar5;
      } while ((pcVar3 == unaff_EBX) || (0x14 < (int)pcVar3 - (int)&stack0x0000003c));
      _Str1 = pcVar3 + 1;
      *pcVar3 = cVar5;
      iVar4 = __strnicmp(_Str1,(char *)&PTR_LAB_00464642_2_0086964c,3);
      if (iVar4 == 0) break;
      iVar4 = __strnicmp(_Str1,(char *)&PTR_LAB_00869648,3);
      if (iVar4 == 0) {
        iVar4 = FUN_00731850();
        if (iVar4 == -1) {
          FUN_00731c80();
          FUN_004c9360(&stack0x0000003c);
        }
        goto LAB_005b6435;
      }
      iVar4 = __strnicmp(_Str1,(char *)&PTR_LAB_00869644,3);
      if (iVar4 == 0) {
        iVar4 = FUN_00410390();
        if (iVar4 == -1) {
          thunk_FUN_01563290();
        }
        goto LAB_005b6435;
      }
      iVar4 = __strnicmp(_Str1,"IPL",3);
      if (iVar4 == 0) {
        iVar4 = FUN_00404ac0();
        if (iVar4 == -1) {
          thunk_FUN_0156c470();
        }
        goto LAB_005b6435;
      }
      iVar4 = __strnicmp(_Str1,(char *)&PTR_LAB_0086963c,3);
      if (iVar4 == 0) {
        _sscanf(&stack0x00000041,"%d");
        goto LAB_005b6435;
      }
      iVar4 = __strnicmp(_Str1,"IFP",3);
      if (iVar4 == 0) {
        FUN_004d3e50();
        goto LAB_005b6435;
      }
      iVar4 = __strnicmp(_Str1,(char *)&PTR_LAB_00525250_2_00869634,3);
      if (iVar4 == 0) {
        thunk_FUN_0156f110();
        goto LAB_005b6435;
      }
      iVar4 = __strnicmp(_Str1,"SCM",3);
      if (iVar4 == 0) {
        thunk_FUN_0156b7a0();
        goto LAB_005b6435;
      }
      *pcVar3 = '.';
      cVar1 = in_stack_00000050._3_1_;
    }
    iVar4 = FUN_004c5940();
    if (iVar4 != 0) break;
    FUN_00532310();
    cVar1 = in_stack_00000050._3_1_;
  }
LAB_005b6435:
  FUN_00409bbc();
  return;
}

