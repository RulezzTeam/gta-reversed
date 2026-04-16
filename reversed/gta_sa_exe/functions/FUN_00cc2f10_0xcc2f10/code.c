/*
 * Decompiled function
 * Entry address: 0xcc2f10
 * Signature: undefined FUN_00cc2f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x48, 4) | (global)
 * CALLEE: ? @ (ram, 0x15577a2, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557742, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576d2, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557642, 4) | (global)
 * CALLEE: FUN_00cc3190 @ 0xcc3190 | (global)
 * CALLEE: ? @ (ram, 0x155773e, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_011393d0 @ 0x11393d0 | (global)
 * CALLEE: ? @ (ram, 0x1557786, 4) | (global)
 * CALLEE: FUN_01139730 @ 0x1139730 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_00cc2f10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_24;
  undefined1 auStack_8 [4];
  
  uVar1 = rdtsc();
  uVar2 = (*DAT_015577a2)();
  uVar3 = uVar2 / 0xffff;
  if (DAT_01390318 != 1) {
    iVar4 = (*DAT_01557742)(0,0,s_pipe_init_mutex_01426180);
    if (iVar4 == 0) {
      (*DAT_015576d2)(s_profiler__error_create_Mutex_01426190);
    }
    iStack_24 = (*DAT_01557642)(iVar4,0xffffffff);
    while (iStack_24 != 0) {
      iStack_24 = (*DAT_01557642)(iVar4,0xffffffff);
    }
    if (DAT_01390318 != 1) {
      FUN_00cc3190();
    }
    uVar3 = (*DAT_0155773e)(iVar4);
  }
  if (DAT_014260c4 == -1) {
    if (DAT_014260c0 != 0) {
      uVar3 = (*DAT_015576d2)(s_profiler__failed_to_retrieve_pip_014261b0);
    }
  }
  else {
    if ((DAT_0139031c == 0) &&
       (DAT_0139031c = (*DAT_01557742)(0,0,s_pipe_entries_mutex_014261dc), DAT_0139031c == 0)) {
      (*DAT_015576d2)(s_profiler__error_create_Mutex_014261f0);
    }
    iVar4 = (*DAT_01557642)(DAT_0139031c,0xffffffff);
    if (iVar4 == 0) {
      _memset(&DAT_013818b8 + DAT_01390320 * 0x18,0,0x18);
      uVar5 = FUN_011393d0();
      *(undefined4 *)(&DAT_013818b8 + DAT_01390320 * 0x18) = uVar5;
      *(undefined4 *)(&DAT_013818bc + DAT_01390320 * 0x18) = param_2;
      *(undefined4 *)(&DAT_013818c0 + DAT_01390320 * 0x18) = param_3;
      *(undefined4 *)(&DAT_013818c4 + DAT_01390320 * 0x18) = param_1;
      uVar3 = *(uint *)(&DAT_013018c0 + (uVar2 % 0xffff) * 8);
      iVar4 = *(int *)(&DAT_013018c4 + (uVar2 % 0xffff) * 8);
      iVar6 = DAT_01390320 * 0x18;
      *(uint *)(&DAT_013818c8 + iVar6) =
           (uint)uVar1 - *(uint *)(&DAT_013018c0 + (uVar2 % 0xffff) * 8);
      *(uint *)(&DAT_013818cc + iVar6) =
           ((int)((ulonglong)uVar1 >> 0x20) - iVar4) - (uint)((uint)uVar1 < uVar3);
      if ((*(int *)(&DAT_013818cc + DAT_01390320 * 0x18) < 1) &&
         (*(int *)(&DAT_013818cc + DAT_01390320 * 0x18) < 0)) {
        iVar4 = DAT_01390320 * 0x18;
        *(undefined4 *)(&DAT_013818c8 + iVar4) = 0xffffffff;
        *(undefined4 *)(&DAT_013818cc + iVar4) = 0xffffffff;
      }
      DAT_01390320 = DAT_01390320 + 1;
      if (DAT_01390320 == 0x9c4) {
        iVar4 = (*DAT_01557786)(DAT_014260c4,&DAT_013818b8,60000,auStack_8,0);
        DAT_01390320 = 0;
        if (iVar4 == 0) {
          uVar5 = FUN_01139730();
          _sprintf(&DAT_01422e20,s_profiler__Writing_failed__err_____01426238,uVar5);
          (*DAT_015576d2)(&DAT_01422e20);
          DAT_01390318 = 0;
        }
      }
      else if (0x9c3 < DAT_01390320) {
        (*DAT_015576d2)(s_entries_in_buf_overflow_________0142625c);
      }
      uVar3 = (*DAT_0155773e)(DAT_0139031c);
    }
    else {
      uVar3 = (*DAT_015576d2)(s_profiler__wait_mutex_not_WAIT_OB_01426210);
    }
  }
  return uVar3;
}

