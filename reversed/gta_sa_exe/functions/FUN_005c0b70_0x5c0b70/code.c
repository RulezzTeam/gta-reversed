/*
 * Decompiled function
 * Entry address: 0x5c0b70
 * Signature: undefined FUN_005c0b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_005389b0 @ 0x4ab250 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004a9ca0 @ 0x4a9ca0 | (global)
 * CALLEE: FUN_004a7b00 @ 0x4a7b00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: char * | char
 * TYPE: bool | bool
 */

void FUN_005c0b70(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *in_ECX;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  int iStack_188;
  undefined4 uStack_184;
  char acStack_180 [128];
  char acStack_100 [256];
  
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  thunk_FUN_005389b0(param_1,acStack_100,0x100);
  _sscanf(acStack_100,"%s %d",acStack_180);
  *(undefined1 *)(in_ECX + 2) = 0xff;
  *(undefined1 *)((int)in_ECX + 9) = 0xff;
  iVar2 = FUN_004a9ca0(*in_ECX << 2,4);
  in_ECX[1] = iVar2;
  iStack_188 = 0;
  if (0 < *in_ECX) {
    do {
      uStack_184 = 1;
      thunk_FUN_005389b0(param_1,acStack_100,0x100);
      _sscanf(acStack_100,"%s",acStack_180);
      iVar2 = 0x15;
      bVar5 = true;
      pcVar3 = acStack_180;
      pcVar4 = "FX_INFO_EMRATE_DATA:";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        uVar6 = 0x1001;
code_r0x0040186a:
        uVar6 = FUN_004a7b00(uVar6);
        *(undefined4 *)(in_ECX[1] + iStack_188 * 4) = uVar6;
        (**(code **)(**(int **)(in_ECX[1] + iStack_188 * 4) + 4))(param_1,param_2);
        thunk_FUN_005389b0(param_1,acStack_100,0x100);
      }
      else {
        iVar2 = 0x15;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMSIZE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1004;
          goto code_r0x0040186a;
        }
        iVar2 = 0x16;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMSPEED_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1008;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMDIR_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1010;
          goto code_r0x0040186a;
        }
        iVar2 = 0x16;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMANGLE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1020;
          goto code_r0x0040186a;
        }
        iVar2 = 0x15;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMLIFE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1040;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMPOS_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1080;
          goto code_r0x0040186a;
        }
        iVar2 = 0x18;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMWEATHER_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1100;
          goto code_r0x0040186a;
        }
        iVar2 = 0x19;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_EMROTATION_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          uVar6 = 0x1200;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_NOISE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2001;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_FORCE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2002;
          goto code_r0x0040186a;
        }
        iVar2 = 0x17;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_FRICTION_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2004;
          goto code_r0x0040186a;
        }
        iVar2 = 0x18;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_ATTRACTPT_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2008;
          goto code_r0x0040186a;
        }
        iVar2 = 0x1a;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_ATTRACTLINE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2010;
          goto code_r0x0040186a;
        }
        iVar2 = 0x1c;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_GROUNDCOLLIDE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2020;
          goto code_r0x0040186a;
        }
        iVar2 = 0x13;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_WIND_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2040;
          goto code_r0x0040186a;
        }
        iVar2 = 0x15;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_JITTER_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2080;
          goto code_r0x0040186a;
        }
        iVar2 = 0x17;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_ROTSPEED_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2100;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_FLOAT_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2200;
          goto code_r0x0040186a;
        }
        iVar2 = 0x19;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_UNDERWATER_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x2400;
          goto code_r0x0040186a;
        }
        iVar2 = 0x15;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_COLOUR_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4001;
          goto code_r0x0040186a;
        }
        iVar2 = 0x13;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_SIZE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4002;
          goto code_r0x0040186a;
        }
        iVar2 = 0x19;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_SPRITERECT_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4004;
          goto code_r0x0040186a;
        }
        iVar2 = 0x17;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_HEATHAZE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4008;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_TRAIL_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4010;
          goto code_r0x0040186a;
        }
        iVar2 = 0x13;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_FLAT_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4020;
          goto code_r0x0040186a;
        }
        iVar2 = 0x12;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_DIR_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4040;
          goto code_r0x0040186a;
        }
        iVar2 = 0x16;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_ANIMTEX_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4080;
          goto code_r0x0040186a;
        }
        iVar2 = 0x1a;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_COLOURRANGE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4100;
          goto code_r0x0040186a;
        }
        iVar2 = 0x16;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_SELFLIT_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4200;
          goto code_r0x0040186a;
        }
        iVar2 = 0x1b;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_COLOURBRIGHT_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x4400;
          goto code_r0x0040186a;
        }
        iVar2 = 0x14;
        bVar5 = true;
        pcVar3 = acStack_180;
        pcVar4 = "FX_INFO_SMOKE_DATA:";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          if (0.7 <= (double)param_2) {
            thunk_FUN_005389b0(param_1,acStack_100,0x100);
            _sscanf(acStack_100,"%s %d",acStack_180,&uStack_184);
          }
          uVar6 = 0x8001;
          goto code_r0x0040186a;
        }
      }
      *(undefined1 *)(*(int *)(in_ECX[1] + iStack_188 * 4) + 6) = (undefined1)uStack_184;
      uVar1 = *(ushort *)(*(int *)(in_ECX[1] + iStack_188 * 4) + 4);
      if ((uVar1 & 0x1000) == 0) {
        if ((uVar1 & 0x2000) == 0) {
          if (((uVar1 & 0xc000) != 0) && (*(char *)((int)in_ECX + 9) == -1)) {
            *(char *)((int)in_ECX + 9) = (char)iStack_188;
          }
        }
        else if ((char)in_ECX[2] == -1) {
          *(char *)(in_ECX + 2) = (char)iStack_188;
        }
      }
      iStack_188 = iStack_188 + 1;
    } while (iStack_188 < *in_ECX);
  }
  if (*(char *)((int)in_ECX + 9) == -1) {
    *(char *)((int)in_ECX + 9) = (char)*in_ECX;
  }
  if ((char)in_ECX[2] == -1) {
    *(undefined1 *)(in_ECX + 2) = *(undefined1 *)((int)in_ECX + 9);
  }
  return;
}

