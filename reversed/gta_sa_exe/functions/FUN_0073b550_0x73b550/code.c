/*
 * Decompiled function
 * Entry address: 0x73b550
 * Signature: undefined FUN_0073b550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_00726af0 @ 0x726af0 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_0055ceb0 @ 0x55ceb0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_00506ec0 @ 0x506ec0 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_0049eb00 @ 0x49eb00 | (global)
 * CALLEE: FUN_0071c0d0 @ 0x71c0d0 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_0059f0c0 @ 0x59f0c0 | (global)
 * CALLEE: FUN_0049f3d0 @ 0x49f3d0 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: FUN_0049f300 @ 0x49f300 | (global)
 * CALLEE: FUN_0061c2e0 @ 0x61c2e0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1990 @ 0x4b1990 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined * *[8] | undefined * *[8
 */

void FUN_0073b550(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,int param_6
                 )

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *in_ECX;
  int *piVar13;
  int *piVar14;
  int iVar15;
  float10 fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iStack_74;
  int *piStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined **appuStack_2c [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pfVar3 = param_3;
  piVar8 = param_2;
  piVar2 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848e50;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iStack_74 = FUN_00743c60(*in_ECX,1);
  if ((param_1 != (int *)0x0) && ((*(byte *)((int)param_1 + 0x36) & 7) == 3)) {
    uVar6 = FUN_005e6580();
    iStack_74 = FUN_00743c60(*in_ECX,uVar6);
  }
  piVar13 = (int *)0x0;
  piStack_70 = (int *)0x0;
  if (((param_1 != (int *)0x0) && ((*(byte *)((int)param_1 + 0x36) & 7) == 3)) &&
     (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
    piStack_70 = param_1;
    FUN_00532010(1,param_2,param_1);
    piVar13 = param_1;
  }
  if (param_2 == (int *)0x0) {
    FUN_00726af0(param_3,param_4,*in_ECX,param_1);
  }
  else {
    if (param_6 == 0) {
      fStack_68 = *param_3;
      fStack_64 = param_3[1];
      fStack_60 = param_3[2];
    }
    else {
      param_1 = (int *)((param_5[2] - param_3[2]) * 0.4);
      fStack_50 = (*param_5 - *param_3) * 0.4;
      fStack_60 = (float)param_1 + param_3[2];
      fStack_64 = (param_5[1] - param_3[1]) * 0.4 + param_3[1];
      fStack_68 = fStack_50 + *param_3;
      fStack_5c = fStack_68;
      fStack_58 = fStack_64;
      fStack_54 = fStack_60;
    }
    FUN_00726af0(&fStack_68,param_5,*in_ECX,piVar2);
    if (((piVar13 != (int *)0x0) && (param_2 != piVar2)) ||
       ((*(byte *)((int)piVar2 + 0x36) & 0xf8) == 0)) {
      bVar5 = *(byte *)((int)param_2 + 0x36) & 7;
      if (((bVar5 == 3) || (bVar5 == 2)) || (bVar5 == 4)) {
        fVar16 = (float10)FUN_00558e40(0x80);
        param_1 = (int *)(float)fVar16;
        fVar16 = (float10)FUN_00558e40(0x7e);
        if ((float10)(float)param_1 <= fVar16) {
          FUN_0055c180(0x80,0x3f800000);
        }
      }
      piVar13 = param_1;
      if (((0x15 < *in_ECX) && (*in_ECX < 0x21)) &&
         (param_1 = (int *)((uint)param_1 & 0xffffff00), (*(byte *)((int)piVar2 + 0x36) & 7) == 3))
      {
        piVar14 = (int *)piVar2[0x1c7];
        if ((int *)piVar2[0x1c7] == (int *)0x0) {
          piVar14 = param_2;
        }
        bVar5 = *(byte *)((int)piVar14 + 0x36) & 7;
        if (((bVar5 == 3) && (0.0 < (float)piVar14[0x150])) ||
           (((bVar5 == 2 &&
             ((0.0 < (float)piVar14[0x130] && ((*(byte *)((int)piVar14 + 0x36) & 0xf8) != 0x28))))
            || ((bVar5 == 4 &&
                (((0.0 < (float)piVar14[0x55] && ((char)piVar14[0x51] != '\0')) &&
                 (0.5 <= *(float *)(piVar14[0x58] + 0x18))))))))) {
          param_1._1_3_ = SUB43(piVar13,1);
          param_1 = (int *)CONCAT31(param_1._1_3_,1);
        }
        if (bVar5 == 2) {
          if (((*(byte *)((int)piVar14 + 0x42a) & 0x20) == 0) || ((piVar14[0x10] & 0x40000U) != 0))
          {
            param_1 = (int *)((uint)param_1 & 0xffffff00);
          }
          bVar5 = *(byte *)(param_5 + 9);
          if (((0xc < bVar5) && (bVar5 < 0x11)) &&
             (cVar4 = (**(code **)(*piVar14 + 0xb0))(bVar5,1), cVar4 == '\0')) {
            param_1 = (int *)((uint)param_1 & 0xffffff00);
          }
        }
        if ((((*(byte *)((int)piVar14 + 0x36) & 7) != 3) ||
            (cVar4 = FUN_005f7f40(piVar14,piVar2), cVar4 == '\0')) && ((char)param_1 != '\0')) {
          FUN_0055ceb0(*in_ECX);
        }
      }
    }
    if ((*(byte *)((int)param_2 + 0x36) & 7) != 3) {
      FUN_0071c0d0(param_2,*param_5,param_5[1],param_5[2]);
      param_1 = (int *)CONCAT31(param_1._1_3_,8);
      if (param_6 != 0) {
        param_1 = (int *)CONCAT31(param_1._1_3_,2);
      }
      bVar5 = *(byte *)((int)param_2 + 0x36) & 7;
      if (bVar5 == 1) {
        cVar4 = FUN_00420d40(param_5,0x3f800000);
        if (cVar4 != '\0') {
          fVar16 = (float10)FUN_0059f0c0(*(undefined1 *)((int)param_5 + 0x25),0x3f000000);
          FUN_0049f3d0(param_5,param_5 + 4,*(undefined1 *)((int)param_5 + 0x23),(uint)param_1 & 0xff
                       ,(float)fVar16);
        }
        if ((piStack_70 != (int *)0x0) && (piStack_70[0x120] != 0)) {
          *(int *)(piStack_70[0x120] + 0x9c) = (int)*(short *)((int)param_2 + 0x22);
        }
      }
      else if (bVar5 == 2) {
        bVar5 = *(byte *)(param_5 + 9);
        if ((bVar5 < 0xd) || (0x10 < bVar5)) {
          param_2 = (int *)(float)(int)*(short *)(iStack_74 + 0x22);
          if ((piStack_70 != (int *)0x0) && ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x31)) {
            param_2 = (int *)((float)param_2 + (float)param_2);
          }
          FUN_006d7c90(piVar2,*in_ECX,param_2,*param_5,param_5[1],param_5[2]);
          cVar4 = FUN_00420d40(param_5,0x3f800000);
          if (cVar4 != '\0') {
            fVar16 = (float10)FUN_0059f0c0(*(undefined1 *)((int)param_5 + 0x25),0x3f000000);
            FUN_0049f3d0(param_5,param_5 + 4,*(undefined1 *)((int)param_5 + 0x23),
                         (uint)param_1 & 0xff,(float)fVar16);
          }
          param_1 = (int *)0xc1200000;
          switch(*in_ECX) {
          case 0x18:
          case 0x26:
            param_1 = (int *)0xc1a00000;
            break;
          case 0x19:
          case 0x1b:
            param_1 = (int *)0xc0800000;
          }
          if (DAT_00b7298c < 2) {
            fVar16 = (float10)FUN_00404330(0x3f800000,(float)piVar8[0x23] * 0.001);
            if (piVar8[5] == 0) {
              piVar8 = piVar8 + 1;
            }
            else {
              piVar8 = (int *)(piVar8[5] + 0x30);
            }
            puVar12 = (undefined4 *)FUN_0040fe60(auStack_44,param_5,piVar8);
            puVar9 = (undefined4 *)
                     FUN_0040fe90(auStack_38,(float)(fVar16 * (float10)(float)param_1),param_5 + 4);
            FUN_00542b50(*puVar9,puVar9[1],puVar9[2],*puVar12,puVar12[1],puVar12[2],1);
          }
        }
        else {
          param_1 = (int *)CONCAT31(param_1._1_3_,bVar5);
          (**(code **)(*param_2 + 0xb0))(param_1,1);
          FUN_0049f300(param_5,param_5 + 4);
          if ((piVar2 != (int *)0x0) && ((*(byte *)((int)piVar2 + 0x36) & 7) == 3)) {
            if (param_2[0x118] != 0) {
              FUN_0061c2e0(param_2,piVar2,*in_ECX);
              uStack_4 = 0;
              FUN_004ab420(appuStack_2c,0);
              uStack_4 = 0xffffffff;
              appuStack_2c[0] = &PTR_FUN_0086d640;
              FUN_004b1990();
            }
            param_1 = (int *)0x0;
            if ((char)param_2[0x122] != '\0') {
              piVar8 = param_2 + 0x119;
              do {
                if (*piVar8 != 0) {
                  FUN_0061c2e0(param_2,piVar2,*in_ECX);
                  uStack_4 = 1;
                  FUN_004ab420(appuStack_2c,0);
                  uStack_4 = 0xffffffff;
                  appuStack_2c[0] = &PTR_FUN_0086d640;
                  FUN_004b1990();
                }
                param_1 = (int *)((int)param_1 + 1);
                piVar8 = piVar8 + 1;
              } while ((int)param_1 < (int)(uint)*(byte *)(param_2 + 0x122));
            }
          }
        }
      }
      else if (bVar5 == 4) {
        cVar4 = FUN_00420d40(param_5,0x3f800000);
        if (cVar4 != '\0') {
          fVar16 = (float10)FUN_0059f0c0(*(undefined1 *)((int)param_5 + 0x25),0x3f000000);
          FUN_0049f3d0(param_5,param_5 + 4,*(undefined1 *)((int)param_5 + 0x23),(uint)param_1 & 0xff
                       ,(float)fVar16);
        }
        if (*(byte *)(param_2 + 0x51) < 200) {
          if (((*(byte *)(param_2 + 0x10) & 4) == 0) &&
             (iVar15 = param_2[0x58], *(float *)(iVar15 + 0x18) < 99.9)) {
            cVar4 = thunk_FUN_015619f0();
            if ((cVar4 != '\0') &&
               (fVar1 = *(float *)(iVar15 + 0x14), fVar1 < 0.0 != (fVar1 == 0.0))) {
              (**(code **)(*param_2 + 0x10))(0);
              FUN_00542800();
            }
            cVar4 = thunk_FUN_015619f0();
            if (cVar4 == '\0') {
              param_1 = (int *)0xc0000000;
              if ((*(byte *)(param_2 + 0x10) & 0xa0) != 0) {
                param_1 = (int *)0xbe4ccccd;
              }
              if (param_6 != 0) {
                param_1 = (int *)((float)param_1 * 0.2);
              }
              if (param_2[5] == 0) {
                param_2 = param_2 + 1;
              }
              else {
                param_2 = (int *)(param_2[5] + 0x30);
              }
              puVar12 = (undefined4 *)FUN_0040fe60(&fStack_50,param_5,param_2);
              puVar9 = (undefined4 *)FUN_0040fe90(&fStack_5c,param_1,param_5 + 4);
              FUN_00542b50(*puVar9,puVar9[1],puVar9[2],*puVar12,puVar12[1],puVar12[2],1);
            }
          }
          thunk_FUN_0040191e(0x42480000,param_5,param_5 + 4,piVar2,*in_ECX);
        }
        else {
          iVar15 = *(int *)(param_2[0x58] + 0x48);
          if (iVar15 == 1) {
            thunk_FUN_0040191e(0x43170000,param_5,param_5 + 4,piVar2,*in_ECX);
          }
          else if (iVar15 == 2) {
            thunk_FUN_0040191e(*(float *)(param_2[0x58] + 0x34) * 151.0,param_5,param_5 + 4,piVar2,
                               *in_ECX);
          }
          else {
            thunk_FUN_0040191e(0x42480000,param_5,param_5 + 4,piVar2,*in_ECX);
          }
        }
      }
      FUN_00401705();
      return;
    }
    piVar8 = (int *)0x0;
    if (((((*(byte *)((int)piVar2 + 0x36) & 7) == 3) &&
         (iVar15 = piVar2[0x166], piVar8 = piVar2, iVar15 == param_2[0x166])) && (iVar15 != 4)) &&
       ((iVar15 != 5 && (cVar4 = FUN_005df8f0(), cVar4 == '\0')))) {
      ExceptionList = pvStack_c;
      return;
    }
    if (param_2 == piVar8) {
      ExceptionList = pvStack_c;
      return;
    }
    param_1._0_1_ = '\x01';
    if (param_6 < 1) {
      fStack_5c = *param_4 - *param_3;
      fStack_58 = param_4[1] - param_3[1];
      fStack_54 = param_4[2] - param_3[2];
      FUN_0059c910();
      if (fStack_5c * param_5[4] + fStack_58 * param_5[5] + fStack_54 * param_5[6] < 0.0) {
        fVar16 = (float10)FUN_00821e70();
        FUN_00506ec0(param_2,*(undefined1 *)((int)param_5 + 0x23),param_5,
                     (float)(fVar16 * (float10)57.295776));
      }
      if (param_2[5] == 0) {
        pfVar7 = (float *)(param_2 + 1);
      }
      else {
        pfVar7 = (float *)(param_2[5] + 0x30);
      }
      fStack_50 = *pfVar7;
      fStack_4c = pfVar7[1];
      fStack_48 = pfVar7[2];
      piStack_70 = (int *)(*param_3 - fStack_50);
      fStack_6c = param_3[1] - fStack_4c;
      uVar6 = FUN_005def60(&piStack_70);
      param_3 = (float *)(int)*(short *)(iStack_74 + 0x22);
      if (param_6 < 0) {
        param_3 = (float *)-((int)param_3 * param_6);
      }
      if (((*(byte *)((int)piVar2 + 0x36) & 7) == 3) && (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
        if (param_2[5] == 0) {
          piVar8 = param_2 + 1;
        }
        else {
          piVar8 = (int *)(param_2[5] + 0x30);
        }
        FUN_0040fe60(&fStack_50,piVar8,pfVar3);
        fVar16 = (float10)FUN_004082c0();
        if ((((fVar16 < (float10)1.0) && ((param_2[0x11c] & 0x1000U) == 0)) && (*in_ECX != 0x19)) &&
           (*in_ECX != 0x1b)) {
          param_3 = (float *)0x96;
        }
      }
      param_1._0_1_ =
           FUN_0073a530(param_2,piVar2,*in_ECX,param_3,*(undefined1 *)(param_5 + 9),uVar6);
    }
    if (((*(byte *)((int)piVar2 + 0x36) & 7) == 3) && (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
      FUN_00532010(4,param_2,piVar2);
    }
    cVar4 = FUN_0056d230();
    if ((cVar4 != '\0') && ((char)param_1 != '\0')) {
      uVar6 = 8;
      if (param_6 != 0) {
        uVar6 = 4;
      }
      if ((*(char *)(param_5 + 9) == '\t') && (uVar6 = 0x10, (float)param_2[0x150] < 0.0)) {
        uVar6 = 0x20;
      }
      FUN_0049eb00(param_5,param_5 + 4,uVar6,param_2[0x4b]);
    }
  }
  if (((piVar2 != (int *)0x0) && ((*(byte *)((int)piVar2 + 0x36) & 7) == 3)) &&
     ((piVar2[0x166] == 0 || (piVar2[0x166] == 1)))) {
    iVar10 = FUN_0056e210(0xffffffff);
    iVar15 = *(int *)(iVar10 + 0x14) + 0x30;
    if (*(int *)(iVar10 + 0x14) == 0) {
      iVar15 = iVar10 + 4;
    }
    iVar11 = FUN_0056e210(0xffffffff);
    iVar10 = *(int *)(iVar11 + 0x14) + 0x30;
    if (*(int *)(iVar11 + 0x14) == 0) {
      iVar10 = iVar11 + 4;
    }
    iVar11 = FUN_0056e210(0xffffffff);
    if (*(int *)(iVar11 + 0x14) == 0) {
      puVar12 = (undefined4 *)(iVar11 + 4);
    }
    else {
      puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
    }
    uVar6 = *(undefined4 *)(iVar15 + 8);
    uVar20 = *(undefined4 *)(iVar10 + 4);
    uVar19 = *puVar12;
    uVar18 = 0x80;
    uVar17 = 0xf0;
    FUN_0053fb70(piVar2[0x166],0xf0,0x80,uVar19,uVar20,uVar6);
    FUN_0053f9a0(uVar17,uVar18,uVar19,uVar20,uVar6);
  }
  ExceptionList = pvStack_c;
  return;
}

