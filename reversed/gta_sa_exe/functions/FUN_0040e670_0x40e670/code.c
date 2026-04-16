/*
 * Decompiled function
 * Entry address: 0x40e670
 * Signature: undefined FUN_0040e670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * CALLEE: FUN_0040d3f0 @ 0x40d3f0 | (global)
 * CALLEE: FUN_0040c520 @ 0x40c520 | (global)
 * CALLEE: FUN_00450de0 @ 0x450de0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0040b650 @ 0x40b650 | (global)
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * CALLEE: FUN_0040b700 @ 0x40b700 | (global)
 * CALLEE: FUN_0040a560 @ 0x40a560 | (global)
 * CALLEE: thunk_FUN_015670a0 @ 0x40e3a0 | (global)
 * CALLEE: thunk_FUN_015672b0 @ 0x4103a0 | (global)
 * CALLEE: thunk_FUN_00410865 @ 0x410860 | (global)
 * CALLEE: FUN_00410ad0 @ 0x410ad0 | (global)
 * CALLEE: thunk_FUN_01567820 @ 0x4045b0 | (global)
 * CALLEE: thunk_FUN_00405175 @ 0x405170 | (global)
 * CALLEE: FUN_004053f0 @ 0x4053f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e670(void)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  _DAT_00b729bc = DAT_008e4cb8;
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    fVar7 = (float10)FUN_00514b80(0);
    puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar3 = &DAT_00b6f02c;
    }
    fVar1 = (float)puVar3[2];
    if ((DAT_009654b0 == '\0') && (DAT_00b76850 == '\0')) {
      if (50.0 <= (float)((float10)fVar1 - fVar7)) {
        if (DAT_00b72914 == 0) {
          puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
          if (DAT_00b6f03c == 0) {
            puVar3 = &DAT_00b6f02c;
          }
          FUN_0040c520(puVar3,0);
        }
      }
      else if (DAT_00b745c1 != '\0') {
        puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          puVar3 = &DAT_00b6f02c;
        }
        FUN_0040d3f0(puVar3,0);
      }
    }
    if (((byte)DAT_00b7cb4c & 0x7f) == 0x6a) {
      DAT_009654bc = 0;
      puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
      if (DAT_00b6f03c == 0) {
        puVar3 = &DAT_00b6f02c;
      }
      if ((float)puVar3[2] < 500.0) {
        puVar3 = (undefined4 *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          puVar3 = &DAT_00b6f02c;
        }
        DAT_009654bc = FUN_00450de0(*puVar3,puVar3[1],puVar3[2],0x42a00000);
      }
    }
    if ((((DAT_009654b0 == '\0') && (DAT_00b5f852 == '\0')) && (DAT_00b72914 == 0)) &&
       ((DAT_00a43088 != '\x01' && ((float)((float10)fVar1 - fVar7) < 50.0)))) {
      uVar4 = FUN_0056e010(&iStack_c,0xffffffff);
      FUN_0040b650(uVar4);
      cVar2 = thunk_FUN_0156d7a0();
      if (cVar2 == '\0') {
        FUN_0040b700();
        uVar4 = FUN_0056e010(&iStack_c,0xffffffff);
        FUN_0040a560(uVar4);
      }
    }
    thunk_FUN_015670a0();
    FUN_0056e010(&uStack_18,0xffffffff);
    if (DAT_00b7ce48 == 0) {
      thunk_FUN_00410865(uStack_18,uStack_14,uStack_10,0);
      FUN_00410ad0(&uStack_18);
      thunk_FUN_00405175(uStack_18,uStack_14,uStack_10,0);
      FUN_004053f0(&uStack_18);
    }
    else {
      thunk_FUN_015672b0(&uStack_18);
      if (*(int *)(DAT_00b7ce48 + 0x14) == 0) {
        puVar3 = (undefined4 *)(DAT_00b7ce48 + 4);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(DAT_00b7ce48 + 0x14) + 0x30);
      }
      thunk_FUN_00410865(*puVar3,puVar3[1],puVar3[2],0);
      if (*(int *)(DAT_00b7ce48 + 0x14) == 0) {
        iVar5 = DAT_00b7ce48 + 4;
      }
      else {
        iVar5 = *(int *)(DAT_00b7ce48 + 0x14) + 0x30;
      }
      FUN_00410ad0(iVar5);
      thunk_FUN_01567820(&uStack_18);
      if (*(int *)(DAT_00b7ce48 + 0x14) == 0) {
        puVar3 = (undefined4 *)(DAT_00b7ce48 + 4);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(DAT_00b7ce48 + 0x14) + 0x30);
      }
      thunk_FUN_00405175(*puVar3,puVar3[1],puVar3[2],0);
      if (*(int *)(DAT_00b7ce48 + 0x14) == 0) {
        FUN_004053f0(DAT_00b7ce48 + 4);
      }
      else {
        FUN_004053f0(*(int *)(DAT_00b7ce48 + 0x14) + 0x30);
      }
    }
    if (DAT_008e4ca4 != '\0') {
      if (*(short *)(DAT_008e4c54 + 2) == -1) {
        iVar5 = 0;
      }
      else {
        iVar5 = DAT_009654b4 + *(short *)(DAT_008e4c54 + 2) * 0x14;
      }
      if (iVar5 != DAT_008e4c58) {
        do {
          iStack_c = (iVar5 + -0x8e4cc0) / 0x14;
          if (*(short *)(iVar5 + 2) == -1) {
            iVar6 = 0;
          }
          else {
            iVar6 = DAT_009654b4 + *(short *)(iVar5 + 2) * 0x14;
          }
          if ((*(byte *)(iVar5 + 6) & 0x1e) == 0) {
            uStack_10 = 0x40c251;
            FUN_004089a0();
          }
          iVar5 = iVar6;
        } while (iVar6 != DAT_008e4c58);
      }
      return;
    }
  }
  return;
}

