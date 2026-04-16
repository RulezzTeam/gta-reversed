/*
 * Decompiled function
 * Entry address: 0x456a70
 * Signature: undefined FUN_00456a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ad20 @ 0x50ad20 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: thunk_FUN_0156cc60 @ 0x447b80 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 */

void FUN_00456a70(void)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_4;
  
  iVar7 = -1;
  fStack_2c = 999999.9;
  iVar5 = 0;
  psVar6 = &DAT_009788d2;
  do {
    if ((char)psVar6[5] == '\x14') {
      if (DAT_00b6f03c == 0) {
        pfVar3 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar3 = (float *)(DAT_00b6f03c + 0x30);
      }
      fStack_4 = (float)(int)psVar6[1] * 0.125;
      fStack_18 = (float)(int)psVar6[-1] * 0.125 - *pfVar3;
      fVar1 = (float)(int)*psVar6 * 0.125 - pfVar3[1];
      fVar1 = SQRT(fStack_18 * fStack_18 +
                   fVar1 * fVar1 + (fStack_4 - pfVar3[2]) * (fStack_4 - pfVar3[2]));
      fVar8 = (float10)FUN_0050ad20();
      if ((float10)fVar1 < ((float10)90.0 / fVar8) * (float10)20.0) {
        fStack_24 = (float)(int)psVar6[-1] * 0.125;
        fStack_20 = (float)(int)*psVar6 * 0.125;
        fStack_1c = (float)(int)psVar6[1] * 0.125;
        cVar2 = FUN_00420c40(&fStack_24,0x3e4ccccd,&DAT_00b6fa74);
        if (cVar2 == '\0') {
          if (DAT_00b6f998 != '\0') {
            cVar2 = FUN_00420c40(&fStack_24,0x3e4ccccd,&DAT_00b6fabc);
            if (cVar2 != '\0') goto LAB_00456bbf;
          }
        }
        else {
LAB_00456bbf:
          if (fVar1 < fStack_2c) {
            iVar7 = iVar5;
            fStack_2c = fVar1;
          }
        }
      }
    }
    psVar6 = psVar6 + 0x10;
    iVar5 = iVar5 + 1;
    if (0x97d651 < (int)psVar6) {
      if (-1 < iVar7) {
        iVar5 = iVar7 * 0x20;
        FUN_00587c60(7,(uint)(ushort)(&DAT_009788da)[(iVar5 >> 5) * 0x10] << 0x10 | iVar5 >> 5);
        if ((&DAT_009788c4)[iVar7 * 8] != 0) {
          FUN_00563280((&DAT_009788c4)[iVar7 * 8]);
          if ((undefined4 *)(&DAT_009788c4)[iVar7 * 8] != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)(&DAT_009788c4)[iVar7 * 8])(1);
          }
          (&DAT_009788c4)[iVar7 * 8] = 0;
        }
        DAT_00b7ce50 = DAT_00b7ce50 + 100;
        (&DAT_009788dc)[iVar5] = 0;
        (&DAT_009788dd)[iVar5] = (&DAT_009788dd)[iVar5] | 1;
        FUN_00506ea0(0xd,0,0x3f800000);
        FUN_0055c180(0xe7,0x3f800000);
        fVar8 = (float10)FUN_00558e40(0xe7);
        fVar9 = (float10)FUN_00558e40(0xe8);
        if (fVar9 == (float10)(float)fVar8) {
          thunk_FUN_0156cc60("SN_ALL",0xffffffff,5000,0xffffffff);
          (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] =
               (&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] + 100000;
          return;
        }
        FUN_00558e40(0xe8);
        uVar4 = FUN_00821b40();
        FUN_00558e40(0xe7,5000,uVar4);
        uVar4 = FUN_00821b40();
        thunk_FUN_0156cc60("SN_ONE",uVar4);
      }
      return;
    }
  } while( true );
}

