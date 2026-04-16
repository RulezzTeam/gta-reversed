/*
 * Decompiled function
 * Entry address: 0x41a990
 * Signature: undefined FUN_0041a990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566da0 @ 0x4152c0 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_00411e70 @ 0x411e70 | (global)
 * CALLEE: FUN_00419f00 @ 0x419f00 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_0041a990(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,float *param_7)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [20];
  
  piVar1 = (int *)(&DAT_00b992b8)[((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3];
  uVar10 = 0;
  do {
    if (piVar1 == (int *)0x0) {
      return uVar10;
    }
    iVar2 = *piVar1;
    iVar6 = DAT_009689d4;
    if ((*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) &&
       (*(short *)(iVar2 + 0x2c) = DAT_00b7cd78, iVar6 = DAT_009689d4, DAT_00b7cd68 != iVar2)) {
      cVar7 = thunk_FUN_01566da0(DAT_00b7cd68,iVar2);
      if (cVar7 == '\0') {
        if (DAT_009689d8 == iVar2) {
          iVar6 = DAT_009689d4 + -1;
          if (DAT_009689d4 == 0) {
            DAT_009689d8 = DAT_009689d4;
          }
        }
        else {
          if (param_7 == (float *)0x0) {
            uVar9 = *(undefined4 *)
                     (*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14) + 0x24);
            uVar13 = 0xff;
            uVar12 = 0;
            uVar11 = 0;
            uVar8 = FUN_00534250(auStack_20);
          }
          else {
            fVar3 = *param_7 - *(float *)(iVar2 + 0x44);
            fVar5 = param_7[1] - *(float *)(iVar2 + 0x48);
            fVar4 = param_7[2] - *(float *)(iVar2 + 0x4c);
            iVar6 = DAT_009689d4;
            if (_DAT_008a5b18 <= fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4) goto LAB_0041ab04;
            uVar9 = *(undefined4 *)
                     (*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14) + 0x24);
            uVar13 = 0xff;
            uVar12 = 0;
            uVar11 = 0;
            uVar8 = FUN_00534250(auStack_2c);
          }
          FUN_0040fd10(uVar9,uVar8,uVar11,uVar12,uVar13);
          cVar7 = FUN_00411e70(param_4,auStack_14);
          iVar6 = DAT_009689d4;
          if ((cVar7 != '\0') &&
             (cVar7 = FUN_00419f00(param_5,param_6,iVar2), iVar6 = DAT_009689d4, cVar7 != '\0')) {
            uVar10 = 1;
          }
        }
      }
      else {
        DAT_009689d4 = DAT_008a5b1c;
        iVar6 = DAT_009689d4;
        DAT_009689d8 = iVar2;
      }
    }
LAB_0041ab04:
    DAT_009689d4 = iVar6;
    piVar1 = (int *)piVar1[1];
  } while( true );
}

