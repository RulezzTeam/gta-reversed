/*
 * Decompiled function
 * Entry address: 0x58c080
 * Signature: undefined FUN_0058c080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464980 @ 0x464980 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007195e0 @ 0x7195e0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0058c080(undefined4 param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined1 auStack_190 [400];
  
  FUN_00464980(param_1);
  pfVar2 = (float *)&DAT_00a913ec;
  iVar1 = 0x60;
  do {
    if ((*(char *)(pfVar2 + 0xc) != '\0') && (*(char *)((int)pfVar2 + 0x1f) == (char)param_1)) {
      FUN_00719380((float)DAT_00c17044 * 0.0015625 * pfVar2[-1],
                   (float)DAT_00c17048 * 0.002232143 * *pfVar2 * 0.5);
      FUN_00719430(pfVar2[1]);
      FUN_00719600(*(undefined1 *)(pfVar2 + 2));
      if (*(char *)(pfVar2 + 8) == '\0') {
        if (*(char *)((int)pfVar2 + 9) == '\0') {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 2;
      }
      FUN_00719610(uVar3);
      FUN_007194d0((float)DAT_00c17044 * 0.0015625 * pfVar2[3]);
      FUN_007194e0((float)DAT_00c17044 * 0.0015625 * pfVar2[4]);
      FUN_007195c0(*(undefined1 *)((int)pfVar2 + 10),0);
      FUN_007195e0(pfVar2[5]);
      FUN_007195b0(*(undefined1 *)(pfVar2 + 6));
      FUN_00719510(*(undefined4 *)((int)pfVar2 + 0x19));
      if (*(char *)((int)pfVar2 + 0x1e) == '\0') {
        FUN_00719570(*(undefined1 *)((int)pfVar2 + 0x1d));
      }
      else {
        FUN_00719590(*(char *)((int)pfVar2 + 0x1e));
      }
      FUN_00719490(*(undefined1 *)(pfVar2 + 9));
      uVar3 = FUN_006a0050(pfVar2 + 0xc);
      FUN_0069de90(uVar3,pfVar2[0xe],pfVar2[0xf],0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                   auStack_190);
      FUN_0069e160(auStack_190);
      FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * (640.0 - pfVar2[10]),
                   (float)DAT_00c17048 - (float)DAT_00c17048 * 0.002232143 * (448.0 - pfVar2[0xb]),
                   auStack_190);
      FUN_00719590(0);
    }
    pfVar2 = pfVar2 + 0x11;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

