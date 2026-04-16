/*
 * Decompiled function
 * Entry address: 0x5f5a36
 * Signature: undefined FUN_005f5a36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3c20 @ 0x5f3c20 | (global)
 * CALLEE: FUN_0059c970 @ 0x59c970 | (global)
 * CALLEE: FUN_0040ff20 @ 0x40ff20 | (global)
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1670 @ 0x5f1670 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_005f5a36(float param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  int in_stack_000000d4;
  float *in_stack_000000d8;
  undefined4 in_stack_000000dc;
  float *in_stack_000000e0;
  
  uVar4 = in_stack_000000dc;
  iVar9 = in_stack_000000d4;
  if (*(int *)(in_stack_000000d4 + 0x14) == 0) {
    pfVar6 = (float *)(in_stack_000000d4 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(in_stack_000000d4 + 0x14) + 0x30);
  }
  fStack00000010 = *pfVar6;
  fStack00000014 = pfVar6[1];
  fStack0000001c = *in_stack_000000d8;
  fStack00000018 = pfVar6[2];
  fStack00000020 = in_stack_000000d8[1];
  fStack00000024 = in_stack_000000d8[2];
  FUN_005f3c20(in_stack_000000d4,in_stack_000000dc,&stack0x0000005c);
  param_1 = fStack0000001c - fStack00000010;
  param_2 = fStack00000020 - fStack00000014;
  param_3 = fStack00000024 - fStack00000018;
  FUN_0059c970();
  cVar5 = FUN_0040ff20(&stack0x00000010,&param_1,&stack0x00000040,&stack0x00000034);
  if (cVar5 == '\0') {
    return 1;
  }
  iVar7 = *(int *)(iVar9 + 0x14);
  if (iVar7 == 0) {
    iVar7 = iVar9 + 4;
  }
  else {
    iVar7 = iVar7 + 0x30;
  }
  uVar1 = *(undefined4 *)(iVar7 + 8);
  in_stack_00000028 = uVar1;
  thunk_FUN_00403aa0(uVar1,uVar4,&stack0x00000070);
  FUN_005f1670(uVar1,&stack0x00000070,&stack0x000000a0,&stack0x0000004c);
  *in_stack_000000e0 = 0.0;
  pfVar6 = (float *)&stack0x000000a4;
  iVar9 = 0;
  do {
    iVar7 = 0;
    fVar2 = fStack00000018 * pfVar6[1] + fStack00000014 * *pfVar6 + fStack00000010 * pfVar6[-1] +
            *(float *)(&stack0x0000004c + iVar9 * 4);
    fVar3 = fStack00000024 * pfVar6[1] + fStack00000020 * *pfVar6 + fStack0000001c * pfVar6[-1] +
            *(float *)(&stack0x0000004c + iVar9 * 4);
    if (fVar2 <= DAT_008d22b0) {
      if (fVar2 < -DAT_008d22b0) {
        iVar7 = -1;
      }
    }
    else {
      iVar7 = 1;
    }
    iVar8 = 0;
    if (fVar3 <= DAT_008d22b0) {
      if (fVar3 < -DAT_008d22b0) {
        iVar8 = -1;
      }
    }
    else {
      iVar8 = 1;
    }
    if (iVar7 < 0) {
LAB_005f5c7d:
      if (0 < iVar8) {
        fVar3 = param_3 * pfVar6[1] + param_2 * *pfVar6 + param_1 * pfVar6[-1];
        if (0.001 < fVar3) {
          fVar2 = (-1.0 / fVar3) * fVar2;
          fStack0000001c = param_1 * fVar2 + fStack00000010;
          fStack00000020 = param_2 * fVar2 + fStack00000014;
          fStack00000024 = param_3 * fVar2 + fStack00000018;
        }
      }
    }
    else {
      if (-1 < iVar8) {
        return 1;
      }
      if (iVar7 < 1) goto LAB_005f5c7d;
      fVar3 = param_3 * pfVar6[1] + param_2 * *pfVar6 + param_1 * pfVar6[-1];
      if (0.001 < fVar3) {
        fVar2 = (-1.0 / fVar3) * fVar2;
        fStack00000010 = param_1 * fVar2 + fStack00000010;
        fStack00000014 = param_2 * fVar2 + fStack00000014;
        fStack00000018 = fStack00000018 + param_3 * fVar2;
      }
    }
    iVar9 = iVar9 + 1;
    pfVar6 = pfVar6 + 3;
    if (3 < iVar9) {
      *in_stack_000000e0 =
           SQRT((fStack0000001c - fStack00000010) * (fStack0000001c - fStack00000010) +
                (fStack00000020 - fStack00000014) * (fStack00000020 - fStack00000014) +
                (fStack00000024 - fStack00000018) * (fStack00000024 - fStack00000018));
      return 0;
    }
  } while( true );
}

