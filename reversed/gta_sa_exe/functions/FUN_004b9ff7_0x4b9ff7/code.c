/*
 * Decompiled function
 * Entry address: 0x4b9ff7
 * Signature: undefined FUN_004b9ff7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004afc70 @ 0x4afc70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004b4aa0 @ 0x4b4aa0 | (global)
 * CALLEE: FUN_004afe70 @ 0x4afe70 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_004b4ac0 @ 0x4b4ac0 | (global)
 * CALLEE: FUN_004aff60 @ 0x4aff60 | (global)
 * CALLEE: FUN_004b0020 @ 0x4b0020 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678c80 @ 0x678c80 | (global)
 * CALLEE: FUN_00630040 @ 0x630040 | (global)
 * CALLEE: FUN_006786c0 @ 0x6786c0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69c0 @ 0x5f69c0 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_004ab650 @ 0x4ab650 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004b8300 @ 0x4b8300 | (global)
 * CALLEE: FUN_004adfd0 @ 0x4adfd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint * | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_004b9ff7(undefined4 param_1,undefined4 param_2,float *param_3)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *in_ECX;
  float *pfVar9;
  float *pfStack_e4;
  float fStack_e0;
  float *pfStack_dc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_2c [12];
  void *pvStack_20;
  int iStack_18;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  pfVar9 = (float *)0x0;
  pfStack_dc = (float *)0x4ba01c;
  ExceptionList = &pvStack_4;
  FUN_004afc70();
  pfStack_dc = (float *)0x4ba031;
  iVar6 = (**(code **)((int)*param_3 + 4))();
  if (iVar6 == 8) {
    pfStack_dc = (float *)0x0;
    fStack_e0 = 1.4013e-45;
    pfStack_e4 = (float *)0x2;
    FUN_004ad830(param_3[0xe],DAT_00b7cb84,0x36,3);
    iStack_18._0_1_ = 1;
    cVar5 = FUN_004b35a0(*in_ECX);
    if (cVar5 != '\0') {
      FUN_004ad3f0(param_3[0xe],param_3[10],0x36,3,1);
      iStack_18._0_1_ = 2;
      FUN_004b5ac0(*in_ECX,auStack_2c,1);
      iStack_18._0_1_ = 1;
      FUN_004ad420();
    }
    iStack_18 = (uint)iStack_18._1_3_ << 8;
    FUN_004ad960();
    pfVar9 = param_3;
  }
  else {
    pfStack_dc = (float *)0x4ba0de;
    iVar6 = (**(code **)((int)*param_3 + 4))();
    if (iVar6 == 9) {
      iVar6 = *in_ECX;
      iVar7 = *(int *)(iVar6 + 0x58c);
      cVar5 = *(char *)(param_3 + 9);
      fStack_9c = *(float *)(iVar7 + 0x4c) * 0.75;
      fStack_a0 = *(float *)(iVar7 + 0x48) * 0.75;
      fStack_a4 = *(float *)(iVar7 + 0x44) * 0.75;
      pfStack_dc = *(float **)(iVar6 + 0x14);
      if (cVar5 == '\0') {
        fStack_c0 = pfStack_dc[6] * -1.0;
        fStack_c4 = pfStack_dc[5] * -1.0;
        fStack_c8 = pfStack_dc[4] * -1.0;
        fStack_b4 = fStack_c8;
        fStack_b0 = fStack_c4;
        fStack_ac = fStack_c0;
      }
      else if (cVar5 == '\x01') {
        fStack_c8 = *pfStack_dc;
        fStack_c4 = pfStack_dc[1];
        fStack_c0 = pfStack_dc[2];
      }
      else if (cVar5 == '\x02') {
        fStack_c8 = pfStack_dc[4];
        fStack_c4 = pfStack_dc[5];
        fStack_c0 = pfStack_dc[6];
      }
      else {
        pfStack_e4 = &fStack_b4;
        fStack_e0 = -1.0;
        pfVar9 = (float *)FUN_0040fe90();
        fStack_c8 = *pfVar9;
        fStack_c4 = pfVar9[1];
        fStack_c0 = pfVar9[2];
      }
      pfStack_dc = (float *)0x0;
      fStack_e0 = 0.0;
      pfStack_e4 = (float *)0x0;
      fStack_bc = (float)CONCAT31(fStack_bc._1_3_,cVar5);
      uVar8 = FUN_004afcf0(*(undefined4 *)(iVar6 + 0x58c),&fStack_a4,&fStack_c8,0x42480000,0,
                           param_3[7],fStack_bc,0);
      iStack_18._0_1_ = 3;
    }
    else {
      pfStack_dc = (float *)0x4ba20c;
      iVar6 = (**(code **)((int)*param_3 + 4))();
      if ((iVar6 != 0x23) && (iVar6 = (**(code **)((int)*param_3 + 4))(), iVar6 != 0x4f))
      goto LAB_004ba364;
      iVar6 = *(int *)(*in_ECX + 0x58c);
      fStack_b8 = *(float *)(iVar6 + 0x4c) * 0.75;
      fStack_bc = *(float *)(iVar6 + 0x48) * 0.75;
      fStack_c0 = *(float *)(iVar6 + 0x44) * 0.75;
      _rand();
      iVar7 = FUN_00821b40();
      iVar6 = *in_ECX;
      pfVar9 = *(float **)(iVar6 + 0x14);
      if (iVar7 == 0) {
        pfStack_dc = (float *)(pfVar9[6] * -1.0);
        fStack_e0 = pfVar9[5] * -1.0;
        pfStack_e4 = (float *)(pfVar9[4] * -1.0);
        fStack_c8 = (float)pfStack_dc;
      }
      else {
        if (iVar7 != 1) {
          if (iVar7 == 2) {
            pfStack_e4 = (float *)pfVar9[4];
            fStack_e0 = pfVar9[5];
            pfStack_dc = (float *)pfVar9[6];
            goto LAB_004ba30b;
          }
          pfVar9 = (float *)FUN_0040fe90(&stack0xffffff30,0xbf800000,pfVar9);
        }
        pfStack_e4 = (float *)*pfVar9;
        fStack_e0 = pfVar9[1];
        pfStack_dc = (float *)pfVar9[2];
      }
LAB_004ba30b:
      uVar8 = FUN_004afcf0(*(undefined4 *)(iVar6 + 0x58c),&fStack_c0,&pfStack_e4,0x42480000,0,0x33,
                           iVar7,0,0,0,0);
      iStack_18._0_1_ = 4;
    }
    FUN_004b4aa0(uVar8);
    iStack_18 = (uint)iStack_18._1_3_ << 8;
    FUN_004afe70();
    pfVar9 = &fStack_a0;
  }
LAB_004ba364:
  fVar3 = pfVar9[0xe];
  fVar4 = pfVar9[0xb];
  if ((fVar3 == 0.0) ||
     ((((iVar6 = *in_ECX, *(int *)((int)fVar3 + 0x460) != iVar6 &&
        (*(int *)((int)fVar3 + 0x464) != iVar6)) && (*(int *)((int)fVar3 + 0x468) != iVar6)) &&
      (*(int *)((int)fVar3 + 0x46c) != iVar6)))) goto LAB_004ba776;
  FUN_00602590(0x10,iVar6);
  cVar5 = FUN_004b4ac0(*in_ECX);
  if (cVar5 == '\0') {
    if ((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0) {
      puVar1 = (uint *)(*in_ECX + 0x1c);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    goto LAB_004ba776;
  }
  FUN_004aff60(*in_ECX);
  iVar6 = FUN_004b0020(*in_ECX);
  if (*(char *)((int)pfVar9 + 0x36) == '5') {
    puVar1 = (uint *)(*in_ECX + 0x46c);
    *puVar1 = *puVar1 & 0xfffffffe;
    *(uint *)(*in_ECX + 0x46c) = *(uint *)(*in_ECX + 0x46c) & 0xfffffffd;
    *(uint *)(*in_ECX + 0x46c) = *(uint *)(*in_ECX + 0x46c) | 0x200;
    *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) | 0x100;
    *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) | 0x8000000;
    if (*(float *)(*in_ECX + 0x540) <= 0.0) {
      iVar7 = FUN_0061a5a0(0x28);
      iStack_18._0_1_ = 6;
      if (iVar7 == 0) goto LAB_004ba4a3;
      iVar6 = FUN_00630040((int)*(char *)((int)pfVar9 + 0x36),0,iVar6,0x40800000,0,0,0,0,0);
      iStack_18 = (uint)iStack_18._1_3_ << 8;
      in_ECX[9] = iVar6;
    }
    else {
      iVar6 = FUN_0061a5a0(0x10);
      iStack_18._0_1_ = 5;
      if (iVar6 == 0) {
LAB_004ba4a3:
        iStack_18 = (uint)iStack_18._1_3_ << 8;
        in_ECX[9] = 0;
      }
      else {
        iVar6 = FUN_00678c80(0,0);
        iStack_18 = (uint)iStack_18._1_3_ << 8;
        in_ECX[9] = iVar6;
      }
    }
LAB_004ba701:
    if (pfVar9[0xc] != 0.0) {
      FUN_004ad250(fVar3,pfVar9[0xc],*(byte *)((int)pfVar9 + 0x35) & 1);
      iStack_18._0_1_ = 0xd;
      FUN_004ab420(&fStack_c0,1);
      if (*(int *)((int)fVar3 + 0x590) == 9) {
        *(byte *)((int)fVar3 + 0x614) = *(byte *)((int)fVar3 + 0x614) | 0x10;
      }
      iStack_18 = (uint)iStack_18._1_3_ << 8;
      FUN_004ad330();
      goto LAB_004ba776;
    }
  }
  else {
    fVar2 = *(float *)(*in_ECX + 0x540);
    if (fVar2 < 0.0 == (fVar2 == 0.0)) {
      if (*(char *)((int)pfVar9 + 0x36) != '\0') {
        fStack_c4 = (float)FUN_0061a5a0(0x18);
        iStack_18._0_1_ = 8;
        if (fStack_c4 == 0.0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_006786c0(iVar6,0,fVar4);
        }
        in_ECX[9] = iVar6;
        iStack_18 = (uint)iStack_18._1_3_ << 8;
        iVar6 = FUN_005f7e80(*in_ECX);
        if (iVar6 != 0) {
          cVar5 = FUN_005f69c0(*in_ECX);
          if ((cVar5 == '\0') && ((*(byte *)((int)pfVar9 + 0x35) & 1) == 0)) {
            iVar6 = FUN_005f69a0();
            if (((iVar6 != 0) && ((*(uint *)(iVar6 + 0x46c) & 0x100) != 0)) &&
               (iVar6 = FUN_004ab650(8), iVar6 == 0)) {
              fStack_c4 = (float)FUN_0061a5a0(0x40);
              iStack_18._0_1_ = 9;
              if (fStack_c4 == 0.0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00632bd0();
              }
              iStack_18._0_1_ = 0;
              FUN_00632d10(in_ECX[9]);
              fStack_c4 = (float)FUN_0061a5a0(0x50);
              iStack_18._0_1_ = 10;
              if (fStack_c4 == 0.0) {
                uVar8 = 0;
              }
              else {
                uVar8 = FUN_00640340(fVar3,0,1);
              }
              iStack_18 = (uint)iStack_18._1_3_ << 8;
              FUN_00632d10(uVar8);
              in_ECX[9] = iVar6;
            }
          }
          else {
            cVar5 = FUN_005f69c0(*in_ECX);
            if (cVar5 != '\0') {
              fStack_c4 = (float)FUN_004b5620(0x14);
              iStack_18._0_1_ = 0xb;
              if (fStack_c4 == 0.0) {
                uVar8 = 0;
              }
              else {
                uVar8 = FUN_004b8300();
              }
              iStack_18._0_1_ = 0;
              FUN_004adfd0(*in_ECX,uVar8);
              iStack_18._0_1_ = 0xc;
              FUN_005f7470(&fStack_c0);
              iStack_18 = (uint)iStack_18._1_3_ << 8;
              FUN_004ae070();
            }
          }
        }
        *(uint *)(*in_ECX + 0x46c) = *(uint *)(*in_ECX + 0x46c) & 0xfffffffe;
      }
      goto LAB_004ba701;
    }
    if (iVar6 == 0xbf) {
      switch(*(undefined1 *)(pfVar9 + 0xd)) {
      case 0:
        iVar6 = 0x6a;
        break;
      case 1:
      case 2:
        iVar6 = 0x19;
        break;
      case 3:
        iVar6 = 0x1b;
      }
    }
    iVar7 = FUN_0061a5a0(0x28);
    iStack_18 = CONCAT31(iStack_18._1_3_,7);
    if (iVar7 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_00630040((int)*(char *)((int)pfVar9 + 0x36),0,iVar6,0x40800000,0,0,0,0,0);
    }
    in_ECX[9] = iVar6;
    *(uint *)(*in_ECX + 0x46c) = *(uint *)(*in_ECX + 0x46c) & 0xfffffffe;
  }
  if (*(int *)((int)fVar3 + 0x590) == 9) {
    *(byte *)((int)fVar3 + 0x614) = *(byte *)((int)fVar3 + 0x614) & 0xef;
  }
LAB_004ba776:
  iStack_18 = 0xffffffff;
  FUN_004afe70();
  ExceptionList = pvStack_20;
  return;
}

