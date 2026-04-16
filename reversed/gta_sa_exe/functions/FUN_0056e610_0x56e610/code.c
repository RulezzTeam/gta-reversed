/*
 * Decompiled function
 * Entry address: 0x56e610
 * Signature: undefined FUN_0056e610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_00559fa0 @ 0x559fa0 | (global)
 * CALLEE: FUN_0055b980 @ 0x55b980 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056e610(void)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (DAT_00969174 == '\0') {
    if ((_DAT_00b9b8f4 & 1) == 0) {
      _DAT_00b9b8f4 = _DAT_00b9b8f4 | 1;
      DAT_00b9b8f2 = DAT_00b70153;
    }
    iVar4 = FUN_0053fb70(0);
    if (((((*(short *)(iVar4 + 0x10e) == 0) && (DAT_00ba82e3 == '\0')) && (DAT_00b6f065 == '\0')) &&
        ((DAT_00b5f851 == '\0' &&
         (cVar3 = thunk_FUN_0156cf30(), cVar2 = DAT_00b9b8f2, cVar3 == '\0')))) &&
       ((in_ECX[0x2c] == 0 && ((*in_ECX != 0 && (*(int *)(*in_ECX + 0xfc) == 0)))))) {
      if (DAT_00b70153 != DAT_00b9b8f2) {
        if ((short)in_ECX[0x51] == 0) {
          DAT_00b9b8f1 = 0;
        }
        *(short *)(in_ECX + 0x51) = (short)in_ECX[0x51] + 1;
      }
      if ((short)in_ECX[0x51] < 0x31) {
        DAT_00b9b8f0 = '\0';
      }
      else {
        if (DAT_00b70153 == cVar2) {
          return;
        }
        FUN_005effe0(0x151,0,0x3f800000,0,0,0);
        uVar8 = 0;
        uVar7 = 0x6e;
        uVar6 = 400;
        FUN_0053fb70(0,400,0x6e,0);
        thunk_FUN_0053f925(uVar6,uVar7,uVar8);
        if (DAT_00b9b8f0 == '\0') {
          uVar6 = FUN_006a0050("NOTEAT",1,0,1);
          FUN_00588be0(uVar6);
          DAT_00b9b8f0 = '\x01';
        }
        else {
          bVar1 = false;
          fVar5 = (float10)FUN_00558e40(0x15);
          if ((float10)0.0 < fVar5) {
            FUN_00559fa0(0x15,0x41c80000);
            FUN_0055b980(0,0x15,0x41c80000);
            bVar1 = true;
            if (DAT_00b9b8f1 == 0) {
              DAT_00b9b8f1 = (char)in_ECX[0x51] + 0x18;
            }
          }
          fVar5 = (float10)FUN_00558e40(0x17);
          if ((fVar5 <= (float10)0.0) ||
             (((short)in_ECX[0x51] <= (short)(ushort)DAT_00b9b8f1 && (DAT_00b9b8f1 != 0)))) {
            if (!bVar1) {
              *(float *)(*in_ECX + 0x540) = *(float *)(*in_ECX + 0x540) - _FUN_00858ca0;
            }
          }
          else {
            FUN_00559fa0(0x17,0x41c80000);
            FUN_0055b980(0,0x17,0x41c80000);
          }
        }
      }
      if (DAT_00b70153 != DAT_00b9b8f2) {
        DAT_00b9b8f2 = DAT_00b70153;
      }
    }
  }
  return;
}

