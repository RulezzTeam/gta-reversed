/*
 * Decompiled function
 * Entry address: 0x721660
 * Signature: undefined FUN_00721660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007285b0 @ 0x7285b0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007218a3) */
/* WARNING: Removing unreachable block (ram,0x00721ae8) */

void FUN_00721660(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_24;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (DAT_00c7c70c != '\0') {
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 1.5,(float)DAT_00c17048 * 0.002232143 * 1.5);
    FUN_007195c0(0,0);
    FUN_007195b0(1);
    FUN_00719610(1);
    puVar3 = (undefined4 *)FUN_007170c0(0,0xff,0,200);
    FUN_00719430(*puVar3);
    FUN_00719490(1);
    FUN_00821bb5(s__00b71670,&DAT_00859508,DAT_00b7cb4c & 0x3f);
    FUN_00718600(s__00b71670,&DAT_00c1b100);
    FUN_0071a700((float)((DAT_00c17044 << 3) / 10),(float)((DAT_00c17048 << 3) / 10),&DAT_00c1b100);
    if (0 < DAT_00c17048) {
      iStack_24 = 3;
      do {
        (**(code **)(DAT_00c97b24 + 0x20))(10,2);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
        fVar1 = (float)DAT_00c17044;
        uVar4 = FUN_007170c0(0,100,0,100);
        FUN_007285b0(0,(float)(iStack_24 + -3),fVar1,(float)(iStack_24 + -3),0,
                     (float)(iStack_24 + -2),fVar1,(float)(iStack_24 + -2),uVar4);
        (**(code **)(DAT_00c97b24 + 0x20))(10,5);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
        fVar1 = (float)DAT_00c17044;
        uVar4 = FUN_007170c0(0,0,0,0x96);
        FUN_007285b0(0,(float)(iStack_24 + -1),fVar1,(float)(iStack_24 + -1),0,(float)iStack_24,
                     fVar1,(float)iStack_24,uVar4);
        iVar5 = iStack_24 + 1;
        iStack_24 = iStack_24 + 4;
      } while (iVar5 < DAT_00c17048);
    }
    FUN_00821b40();
    iVar5 = FUN_00821b40();
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    fVar1 = (float)iVar5;
    fVar2 = (float)DAT_00c17044;
    uVar4 = FUN_007170c0(0,100,0,0x3c);
    FUN_007285b0(0,fVar1,fVar2,fVar1,0,fVar1 + 70.0,fVar2,fVar1 + 70.0,uVar4);
  }
  if (DAT_00c7c70d != '\0') {
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 1.5,(float)DAT_00c17048 * 0.002232143 * 1.5);
    FUN_007195c0(0,0);
    FUN_00719610(1);
    FUN_007195b0(1);
    puVar3 = (undefined4 *)FUN_007170c0(100,100,100,200);
    FUN_00719430(*puVar3);
    FUN_00719490(1);
    if (0 < DAT_00c17048) {
      iStack_24 = 3;
      do {
        (**(code **)(DAT_00c97b24 + 0x20))(10,2);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
        fVar1 = (float)DAT_00c17044;
        uVar4 = FUN_007170c0(100,100,100,100);
        FUN_007285b0(0,(float)(iStack_24 + -3),fVar1,(float)(iStack_24 + -3),0,
                     (float)(iStack_24 + -2),fVar1,(float)(iStack_24 + -2),uVar4);
        (**(code **)(DAT_00c97b24 + 0x20))(10,5);
        (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
        fVar1 = (float)DAT_00c17044;
        uVar4 = FUN_007170c0(0,0,0,0x96);
        FUN_007285b0(0,(float)(iStack_24 + -1),fVar1,(float)(iStack_24 + -1),0,(float)iStack_24,
                     fVar1,(float)iStack_24,uVar4);
        iVar5 = iStack_24 + 1;
        iStack_24 = iStack_24 + 4;
      } while (iVar5 < DAT_00c17048);
    }
    FUN_00821b40();
    iVar5 = FUN_00821b40();
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    fVar1 = (float)iVar5;
    fVar2 = (float)DAT_00c17044;
    uVar4 = FUN_007170c0(100,100,100,0x3c);
    FUN_007285b0(0,fVar1,fVar2,fVar1,0,fVar1 + 70.0,fVar2,fVar1 + 70.0,uVar4);
    iVar5 = 200;
    do {
      iVar6 = _rand();
      iVar6 = iVar6 % DAT_00c17044;
      iVar7 = _rand();
      fStack_10 = (float)iVar6;
      fStack_4 = (float)(iVar7 % DAT_00c17048);
      fStack_8 = (float)(iVar6 + 0x14);
      fStack_c = (float)(iVar7 % DAT_00c17048 + 2);
      uVar4 = FUN_007170c0(0xff,0xff,0xff,0x40);
      thunk_FUN_00409737(&fStack_10,uVar4);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (DAT_00c7c714 != '\0') {
    *(undefined4 *)(&DAT_00b6f24c + (uint)DAT_00b6f081 * 0x238) = 0;
    DAT_00c7c710 = DAT_00c7c710 + 1;
    *(undefined4 *)(&DAT_00b6f25c + (uint)DAT_00b6f081 * 0x238) = 0;
    if (0x14 < DAT_00c7c710) {
      DAT_00c7c714 = 0;
      DAT_00b7cb64 = 0x3f800000;
      return;
    }
    DAT_00b7cb64 = 0;
    if (DAT_00c7c710 < 10) {
      uVar4 = FUN_00821b40();
      (**(code **)(DAT_00c97b24 + 0x20))(10,2);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
      fVar1 = (float)DAT_00c17048;
      fVar2 = (float)DAT_00c17044;
      uVar4 = FUN_007170c0(uVar4,uVar4,uVar4,uVar4);
      FUN_007285b0(0,0,fVar2,0,0,fVar1,fVar2,fVar1,uVar4);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    }
  }
  return;
}

