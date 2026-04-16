/*
 * Decompiled function
 * Entry address: 0x581408
 * Signature: undefined FUN_00581408(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00407e3b @ 0x407e3b | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: thunk_FUN_004016b9 @ 0x71a0e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_00581408(void)

{
  float fVar1;
  ushort uVar2;
  int in_EAX;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar7;
  undefined4 in_stack_00000014;
  float in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 in_stack_00000024;
  char in_stack_00000028;
  ushort in_stack_0000002c;
  float fVar8;
  
  if (*(char *)(unaff_EBX + 0x41 + in_EAX) != '\0') {
    uVar3 = FUN_006a0050(unaff_EBX + 0x41 + in_EAX,*(undefined4 *)(in_EAX + 0x224 + unaff_EDI * 4),
                         *(undefined4 *)(in_EAX + 0x2e4 + unaff_EDI * 4),0xffffffff,0xffffffff,
                         0xffffffff,0xffffffff);
    FUN_0069de90(uVar3);
    FUN_00719610(*(undefined1 *)(unaff_ESI + 0x3ee + (&DAT_00ba82d8)[unaff_EBP]));
    FUN_0069e160(&stack0x00000058);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.52,(float)DAT_00c17048 * 0.002232143);
    fVar7 = (float10)thunk_FUN_004016b9(&stack0x00000058,1,0);
    if ((float10)*(float *)((&DAT_00ba82d8)[unaff_EBP] + 0x3fc + unaff_ESI * 4) < fVar7) {
      do {
        in_stack_0000001c = in_stack_0000001c - 0.05;
        FUN_00719380((float)DAT_00c17044 * 0.0015625 * in_stack_0000001c);
        fVar7 = (float10)thunk_FUN_004016b9(&stack0x0000005c,1,0);
      } while ((float10)*(float *)((&DAT_00ba82d8)[unaff_EBP] + 0x3fc + unaff_ESI * 4) < fVar7);
    }
    uVar2 = 0;
    iVar6 = unaff_ESI;
    if (in_stack_00000014._3_1_ != 0) {
      do {
        uVar2 = FUN_00821b40();
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = (&DAT_00ba82d8)[unaff_EBP];
    cVar4 = *(char *)(unaff_ESI + 0x3ee + iVar6);
    if (cVar4 == '\0') {
      fVar8 = (float)in_stack_0000002c + *(float *)(iVar6 + 0x410);
      fVar1 = *(float *)(iVar6 + 0x3fc + unaff_ESI * 4) * 0.5 +
              (float)DAT_00c17044 * 0.0015625 * 10.0 + *(float *)(iVar6 + 0x40c) + (float)uVar2;
    }
    else if (cVar4 == '\x02') {
      fVar8 = (float)in_stack_0000002c + *(float *)(iVar6 + 0x410);
      fVar1 = (float)DAT_00c17044 * 0.0015625 * 10.0 + *(float *)(iVar6 + 0x3fc + unaff_ESI * 4) +
              *(float *)(iVar6 + 0x40c) + (float)uVar2;
    }
    else {
      fVar8 = (float)in_stack_0000002c + *(float *)(iVar6 + 0x410);
      fVar1 = (float)DAT_00c17044 * 0.0015625 * 10.0 + *(float *)(iVar6 + 0x40c) + (float)uVar2;
    }
    FUN_0071a700(fVar1,fVar8);
  }
  do {
    iVar6 = (&DAT_00ba82d8)[unaff_EBP];
    in_stack_00000014._3_1_ = in_stack_00000014._3_1_ + 1;
    if (*(byte *)(iVar6 + 0x3f7) <= in_stack_00000014._3_1_) {
      in_stack_00000020 = (uint)in_stack_00000024._3_1_;
      do {
        FUN_00821b40();
        in_stack_00000024._3_1_ = (char)in_stack_00000020 + 1;
        in_stack_00000020 = (uint)in_stack_00000024._3_1_;
        iVar6 = (&DAT_00ba82d8)[unaff_EBP];
        if (*(byte *)(iVar6 + 0x3f6) <= in_stack_00000024._3_1_) {
          return;
        }
        in_stack_00000014._3_1_ = 0;
      } while (*(char *)(iVar6 + 0x3f7) == '\0');
    }
  } while (*(char *)((in_stack_00000020 + (uint)in_stack_00000014._3_1_ * 0xc) * 10 + 0x41 + iVar6)
           == '\0');
  if (*(char *)(iVar6 + 0x3f8) == '\0') {
    if (*(char *)(in_stack_00000020 + 0x3e2 + iVar6) == '\0') {
      if (*(char *)(in_stack_00000020 + 0x3d6 + iVar6) == '\0') {
        cVar4 = DAT_00bab25e - in_stack_00000028;
        cVar5 = DAT_00bab25d - in_stack_00000028;
        in_stack_00000028 = DAT_00bab25c - in_stack_00000028;
      }
      else {
        cVar4 = DAT_00bab23a - in_stack_00000028;
        cVar5 = DAT_00bab239 - in_stack_00000028;
        in_stack_00000028 = DAT_00bab238 - in_stack_00000028;
      }
    }
    else {
      cVar4 = DAT_00bab232 - in_stack_00000028;
      cVar5 = DAT_00bab231 - in_stack_00000028;
      in_stack_00000028 = DAT_00bab230 - in_stack_00000028;
    }
  }
  else if ((in_stack_00000020 == (int)*(char *)(iVar6 + 0x415)) &&
          (*(char *)(in_stack_00000020 + 0x3d6 + iVar6) != '\0')) {
    cVar4 = DAT_00bab23a - in_stack_00000028;
    cVar5 = DAT_00bab239 - in_stack_00000028;
    in_stack_00000028 = DAT_00bab238 - in_stack_00000028;
  }
  else if (*(char *)(in_stack_00000020 + 0x3e2 + iVar6) == '\0') {
    if (*(char *)(in_stack_00000020 + 0x3d6 + iVar6) == '\0') {
      cVar4 = DAT_00bab24e - in_stack_00000028;
      cVar5 = DAT_00bab24d - in_stack_00000028;
      in_stack_00000028 = DAT_00bab24c - in_stack_00000028;
    }
    else {
      cVar4 = DAT_00bab25e - in_stack_00000028;
      cVar5 = DAT_00bab25d - in_stack_00000028;
      in_stack_00000028 = DAT_00bab25c - in_stack_00000028;
    }
  }
  else {
    cVar4 = DAT_00bab232 - in_stack_00000028;
    cVar5 = DAT_00bab231 - in_stack_00000028;
    in_stack_00000028 = DAT_00bab230 - in_stack_00000028;
  }
  FUN_007170c0(in_stack_00000028,cVar5,cVar4);
  FUN_00719430();
  FUN_00407e3b();
  return;
}

