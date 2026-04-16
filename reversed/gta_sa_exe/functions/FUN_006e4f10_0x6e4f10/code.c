/*
 * Decompiled function
 * Entry address: 0x6e4f10
 * Signature: undefined FUN_006e4f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_006ea960 @ 0x6ea960 | (global)
 * CALLEE: FUN_006e4040 @ 0x6e4040 | (global)
 * CALLEE: FUN_006e4510 @ 0x6e4510 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004a8e70 @ 0x4a8e70 | (global)
 * CALLEE: FUN_006e4160 @ 0x6e4160 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_006e4670 @ 0x6e4670 | (global)
 * CALLEE: FUN_004a8e30 @ 0x4a8e30 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined * * | undefined
 * TYPE: char | char
 */

void FUN_006e4f10(undefined4 param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  int iVar10;
  float fStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  iVar3 = FUN_0056e210(0);
  iVar5 = DAT_00b7cb84;
  if (((0x32 < *(byte *)(*(int *)(iVar3 + 0x480) + 0x8e)) &&
      (1000 < DAT_00b7cb84 - *(int *)(in_ECX + 0x1a18))) && (iVar3 = FUN_004a8ec0(), 0 < iVar3)) {
    *(int *)(in_ECX + 0x1a18) = iVar5;
    fStack_44 = (float)_rand();
    fStack_38 = ((float)(int)fStack_44 * 3.051851e-05 + (float)(int)fStack_44 * 3.051851e-05) - 1.0;
    fStack_44 = (float)_rand();
    fStack_30 = 0.0;
    fStack_34 = ((float)(int)fStack_44 * 3.051851e-05 + (float)(int)fStack_44 * 3.051851e-05) - 1.0;
    FUN_0059c910();
    fStack_44 = (float)_rand();
    fVar1 = (float)(int)fStack_44 * 3.051851e-05 * 15.0 + 25.0;
    if (DAT_00b6f03c == 0) {
      pfVar4 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar4 = (float *)(DAT_00b6f03c + 0x30);
    }
    fStack_38 = fStack_38 * fVar1 + *pfVar4;
    fStack_34 = fStack_34 * fVar1 + pfVar4[1];
    fStack_30 = fVar1 * fStack_30 + pfVar4[2];
    cVar2 = FUN_00420d40(&fStack_38,0x40400000);
    if (((cVar2 == '\0') &&
        (cVar2 = FUN_006ea960(&fStack_38,&fStack_44,&uStack_40,0), cVar2 != '\0')) &&
       (4.5 < fStack_44)) {
      iVar5 = FUN_006e4040();
      iStack_3c = iVar5;
      cVar2 = FUN_006e4510(iVar5,fStack_38,fStack_34,fStack_30);
      if (cVar2 != '\0') {
        ppuVar8 = &PTR_DAT_008d3698 + iVar5 * 0xb;
        puVar9 = &uStack_2c;
        for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *ppuVar8;
          ppuVar8 = ppuVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar5 = FUN_00407180(uStack_28,uStack_27);
        iVar3 = FUN_004a8ec0();
        if (iVar3 < iVar5) {
          iVar5 = FUN_004a8ec0();
        }
        iVar3 = 0;
        if (0 < iVar5) {
          iVar10 = 0;
          do {
            iVar6 = FUN_004a8e70();
            cVar2 = FUN_006e4160(iStack_3c,&fStack_38,iVar10,uStack_40,fStack_44);
            iVar7 = iVar3;
            if (cVar2 != '\0') {
              iVar7 = iVar5;
            }
            FUN_004a8df0(iVar6);
            if (iVar10 == 0) {
              iVar10 = iVar6;
            }
            iVar3 = iVar3 + 1;
            iVar5 = iVar7;
          } while (iVar3 < iVar7);
        }
      }
    }
  }
  iVar5 = *(int *)(in_ECX + 0x1a0c);
  while (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 4);
    FUN_006e4670(param_1);
  }
  iVar5 = *(int *)(in_ECX + 0x1a0c);
  while (iVar3 = iVar5, iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 4);
    if (*(char *)(iVar3 + 0xd) != '\0') {
      FUN_004a8e30(iVar3);
      FUN_004a8df0(iVar3);
      FUN_00563280(*(undefined4 *)(iVar3 + 8));
      if (*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar3 + 8))(1);
      }
      *(undefined4 *)(iVar3 + 8) = 0;
      DAT_00bb4a70 = DAT_00bb4a70 + -1;
    }
  }
  return;
}

