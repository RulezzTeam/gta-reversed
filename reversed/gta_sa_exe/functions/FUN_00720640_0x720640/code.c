/*
 * Decompiled function
 * Entry address: 0x720640
 * Signature: undefined FUN_00720640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_00541336 @ 0x541330 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc79a88 | DAT_00c79a88 | read | type:— | value:../../data/globals/DAT_00c79a88/code.c | xrefs:../../data/globals/DAT_00c79a88/references.md
 */

void FUN_00720640(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  undefined1 uVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  float *pfVar10;
  float fVar11;
  int iVar12;
  float *pfVar13;
  short sVar14;
  float *pfVar15;
  undefined2 uStack_1c;
  int iStack_18;
  int *piStack_10;
  
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,*DAT_00c79a88);
  piStack_10 = &DAT_00c79bf4;
  do {
    cVar4 = *(char *)((int)piStack_10 + 10);
    if ((cVar4 != '\0') && (iVar12 = piStack_10[2], 0 < (short)iVar12)) {
      switch(piStack_10[1]) {
      case 0:
        break;
      case 1:
        break;
      case 2:
        break;
      case 3:
      }
      uVar6 = FUN_00821b40();
      bVar7 = FUN_00821b40();
      uStack_1c = CONCAT11(bVar7,uVar6);
      bVar8 = FUN_00821b40();
      if ((cVar4 == '\x01') || (DAT_00b7cb84 < (uint)piStack_10[-1])) {
        sVar9 = 0xff;
      }
      else {
        sVar9 = (short)(((*piStack_10 - DAT_00b7cb84) * 0xff) / (uint)(*piStack_10 - piStack_10[-1])
                       );
      }
      iVar12 = (int)(short)iVar12;
      iStack_18 = 0;
      if (-1 < iVar12) {
        pfVar13 = (float *)(piStack_10 + -0x51);
        pfVar15 = (float *)(piStack_10 + -0x13);
        pfVar10 = (float *)&DAT_00c4d95c;
        do {
          sVar14 = 0x80;
          if ((pfVar10 == (float *)&DAT_00c4d95c) || ((iStack_18 == iVar12 && (cVar4 == '\x02')))) {
            sVar14 = 0;
          }
          pfVar10[-1] = pfVar15[-0x10] + pfVar13[-2];
          *pfVar10 = *pfVar15 + pfVar13[-1];
          fVar1 = *pfVar13;
          pfVar10[1] = fVar1 + 0.1;
          fVar5 = (float)iStack_18;
          pfVar10[7] = fVar5 * 5.01;
          fVar2 = pfVar13[-2];
          fVar3 = pfVar15[-0x10];
          fVar11 = (float)((((int)(short)((uint)((int)sVar14 * (int)sVar9) >> 8) << 8 |
                            uStack_1c & 0xff) << 8 | (uint)bVar7) << 8 | (uint)bVar8);
          pfVar10[5] = fVar11;
          pfVar10[6] = 0.0;
          pfVar10[0xe] = fVar11;
          pfVar10[8] = fVar2 - fVar3;
          fVar2 = pfVar13[-1];
          iStack_18 = iStack_18 + 1;
          fVar3 = *pfVar15;
          pfVar10[0xf] = 1.0;
          pfVar15 = pfVar15 + 1;
          pfVar10[9] = fVar2 - fVar3;
          pfVar13 = pfVar13 + 3;
          pfVar10[10] = fVar1 + 0.1;
          pfVar10[0x10] = fVar5 * 5.01;
          pfVar10 = pfVar10 + 0x12;
        } while (iStack_18 <= iVar12);
      }
      thunk_FUN_00541336();
      iVar12 = FUN_007ef450(&DAT_00c4d958,(short)piStack_10[2] * 2 + 2,0,1);
      if (iVar12 != 0) {
        FUN_007ef550(3,&DAT_00c799c8,(short)piStack_10[2] * 6);
        FUN_007ef520();
      }
    }
    piStack_10 = piStack_10 + 0x56;
  } while ((int)piStack_10 < 0xc7c6f4);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  return;
}

