/*
 * Decompiled function
 * Entry address: 0x4db150
 * Signature: undefined FUN_004db150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004daa50 @ 0x4daa50 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004daac0 @ 0x4daac0 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined8 | undefined8
 */

void FUN_004db150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined4 *param_6)

{
  uint uVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083be58;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  iStack_88 = 0;
  ExceptionList = &pvStack_c;
  do {
    uVar10 = 2;
    if (iStack_88 == 0) {
      uStack_8c = param_1;
      uStack_90 = param_2;
      bVar9 = (byte)param_3;
      bVar3 = (byte)param_4;
    }
    else {
      uStack_90 = param_1;
      uStack_8c = param_2;
      bVar9 = (byte)param_4;
      bVar3 = (byte)param_3;
    }
    if (bVar9 < 0xc3) {
      if (bVar9 == 0xc0) {
        if (bVar3 != 0xc0) break;
        uVar10 = 0x1d;
        cVar4 = FUN_004d88c0(0x128);
        if (cVar4 == '\0') break;
        param_5 = param_5 * 5.0;
      }
      else {
        if (bVar3 == 0xc0) break;
        if (bVar9 == 0xc1) {
          uVar11 = 0x1d000000a0;
        }
        else {
          if (bVar9 != 0xc2) goto LAB_004db26c;
          uVar11 = 0x1d000000e2;
        }
        uVar10 = 0x1d;
        cVar4 = FUN_004d88c0(uVar11);
        if (cVar4 == '\0') break;
      }
LAB_004db26c:
      uVar6 = FUN_004daa50();
      if ((short)uVar6 != -1) {
        fVar2 = (float)*(int *)(&DAT_008ad914 + (uint)bVar3 * 0x10) * param_5 * 0.01;
        if ((bVar9 == 0xbc) && (bVar3 == 0x3e)) {
          fVar2 = fVar2 * 10.0;
        }
        FUN_008219f0((double)(fVar2 * 500.0));
        sVar5 = FUN_00821b40();
        if (sVar5 < 0x65) {
          FUN_008219f0((double)(fVar2 * 500.0));
          sVar5 = FUN_00821b40();
          iVar7 = (int)sVar5;
        }
        else {
          iVar7 = 100;
        }
        uVar8 = 100 - iVar7;
        sVar5 = (short)uVar8;
        if (sVar5 < 100) {
          uVar1 = *(uint *)(&DAT_008ad910 + (uint)bVar9 * 0x10);
          fVar2 = (float)(int)*(char *)(DAT_00bd00f8 + 0x74) - 3.0;
          if ((int)uVar1 < (int)sVar5) {
            uVar8 = uVar1 & 0xffff;
            fVar2 = ((float)(100 - sVar5) / (float)(int)(100 - uVar1)) * 0.30103 * 20.0 + fVar2;
          }
          if (fVar2 < -100.0 == (fVar2 == -100.0)) {
            FUN_004efe50(uVar10,uVar6,in_ECX,*param_6,param_6[1],param_6[2],fVar2,0x40000000,
                         0x3f800000,0x3f800000,0,0x424,0x3ca3d70a,uVar8);
            iVar7 = FUN_004efb10();
            *(short *)(in_ECX + 0x7c + (uint)bVar9 * 2) = (short)uVar6;
            if (iVar7 != 0) {
              FUN_004daac0(uStack_8c,uStack_90,param_3,param_4,iVar7,1);
            }
          }
        }
      }
    }
    iStack_88 = iStack_88 + 1;
  } while (iStack_88 < 2);
  uStack_4 = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_c;
  return;
}

