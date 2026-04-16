/*
 * Decompiled function
 * Entry address: 0x737620
 * Signature: undefined FUN_00737620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056b790 @ 0x56b790 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fef0 @ 0x40fef0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0053a450 @ 0x53a450 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: FUN_00565610 @ 0x565610 | (global)
 * CALLEE: FUN_005659f0 @ 0x5659f0 | (global)
 * CALLEE: FUN_0056b910 @ 0x56b910 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00737620(void)

{
  uint *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  uint *puVar11;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [12];
  uint uStack_30;
  undefined1 auStack_2c [8];
  uint uStack_24;
  
  puVar11 = &DAT_00c88980;
  do {
    if ((char)puVar11[-2] != '\0') {
      if (*puVar11 == 0) {
        puVar1 = puVar11 + -0xb;
        uVar5 = *puVar1;
        uVar2 = puVar11[-10];
        uStack_30 = puVar11[-9];
        puVar11[-8] = (uint)(DAT_00b7cb5c * (float)puVar11[-7] + (float)puVar11[-8]);
        iVar6 = FUN_00821b40();
        switch(puVar11[-0xc]) {
        case 0:
        case 2:
        case 3:
        case 7:
        case 8:
        case 9:
          if (((byte)DAT_00b7cb4c & 1) != 0) {
            uStack_58 = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            FUN_007000e0(0,*puVar1,puVar11[-10],puVar11[-9],0,0,0,0x41a00000,0x3f800000,0x3f800000,
                         0x3f000000,0,1,0);
          }
          if (((puVar11[-0xc] == 7) && (iVar9 = FUN_00407180(0,100), iVar9 < 5)) &&
             (uVar5 = puVar11[-5], uVar5 != 0)) {
            if (*(int *)(uVar5 + 0x14) == 0) {
              puVar8 = (undefined4 *)(uVar5 + 4);
            }
            else {
              puVar8 = (undefined4 *)(*(int *)(uVar5 + 0x14) + 0x30);
            }
            FUN_00736a50(uVar5,puVar11[-6],2,*puVar8,puVar8[1],puVar8[2],0,1,0xbf800000,0);
          }
          break;
        case 1:
          uVar5 = *puVar1;
          uVar2 = puVar11[-10];
          uVar7 = puVar11[-9];
          FUN_00565610(uVar5,uVar2,uVar7,0x40c00000,puVar11[-6]);
          FUN_005659f0(uVar5,uVar2,uVar7,0x40c00000,puVar11[-6]);
          FUN_0056b910(uVar5,uVar2,uVar7,0x3dcccccd,puVar11[-6]);
          if (((byte)puVar11[-2] < 10) && ((byte)puVar11[-2] == 1)) {
            uStack_64 = puVar11[-0xb];
            uStack_60 = puVar11[-10];
            fStack_5c = (float)puVar11[-9] + 5.0;
            cVar4 = FUN_005674e0(&uStack_64,0xc47a0000,auStack_2c,auStack_3c,1,0,0,0,1,0,0);
            if (cVar4 == '\0') {
              puVar11[2] = puVar11[-9];
            }
            else {
              puVar11[2] = uStack_24;
            }
          }
          break;
        case 4:
        case 5:
        case 6:
          if ((puVar11[-5] != 0) && (uVar7 = _rand(), (uVar7 & 0x1f) == 0)) {
            fVar13 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
            fStack_4c = (float)fVar13;
            fVar13 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
            fVar3 = fStack_4c;
            FUN_0059c910();
            fVar14 = (float10)FUN_0041bd90(0x3f800000,0x40000000);
            FUN_0040fef0((float)fVar14);
            iVar9 = *(int *)(puVar11[-5] + 0x14);
            if (iVar9 == 0) {
              iVar9 = puVar11[-5] + 4;
            }
            else {
              iVar9 = iVar9 + 0x30;
            }
            FUN_00411a00(iVar9);
            FUN_0053a450((float)fVar13,fVar3,_FUN_00858ca0 + 0.0,0,1,0,0x41200000);
          }
          if (((byte)DAT_00b7cb4c & 1) != 0) {
            uStack_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            FUN_007000e0(0,uVar5,uVar2,uStack_30,0,0,0,0x41700000,0x3f800000,0x3f333333,0x3f000000,0
                         ,1,0);
          }
        }
        if (iVar6 < 1) {
          *(undefined1 *)(puVar11 + -2) = 0;
        }
        else {
          *(char *)(puVar11 + -2) = (char)puVar11[-2] + '\x01';
        }
        iVar6 = FUN_00821b40();
        uVar5 = puVar11[3];
        uVar2 = puVar11[-0xc];
        puVar11[3] = uVar5 - iVar6;
        if ((((uVar2 == 4) || (uVar2 == 5)) || ((uVar2 == 6 || (uVar2 == 7)))) &&
           (uVar5 - iVar6 < 0xc9)) {
          pfVar10 = (float *)(puVar11 + 0xd);
          pfVar12 = (float *)(puVar11 + 6);
          iVar6 = 3;
          do {
            if (0.0 < *pfVar10) {
              fVar3 = (float)(int)puVar11[3];
              if ((int)puVar11[3] < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              fVar3 = fVar3 * 0.001 * pfVar10[3] + *pfVar10;
              fStack_44 = fVar3 * pfVar12[-1];
              fStack_40 = fVar3 * *pfVar12;
              fStack_7c = fVar3 * pfVar12[-2] + (float)puVar11[-0xb];
              fStack_78 = (float)puVar11[-10] + fStack_44;
              fStack_74 = (float)puVar11[-9] + fStack_40;
              iVar9 = FUN_004a9be0("explosion_fuel_car",&fStack_7c,0,0);
              if (iVar9 != 0) {
                FUN_004aa3d0();
              }
            }
            pfVar10 = pfVar10 + 1;
            pfVar12 = pfVar12 + 3;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      else if ((*puVar11 < DAT_00b7cb84) && (*puVar11 = 0, (float)puVar11[1] != 0.0)) {
        uVar5 = puVar11[-0xc];
        if (((uVar5 == 2) || (((uVar5 == 5 || (uVar5 == 8)) || (uVar5 == 9)))) || (uVar5 == 10)) {
          uVar5 = 1;
        }
        else {
          uVar5 = uVar5 & 0xffffff00;
        }
        FUN_0056b790(puVar11 + -0xb,puVar11[-8],puVar11[1],puVar11[-5],puVar11[-6],uVar5,puVar11[-3]
                    );
      }
    }
    puVar11 = puVar11 + 0x1f;
  } while ((int)puVar11 < 0xc89140);
  return;
}

