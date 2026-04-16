/*
 * Decompiled function
 * Entry address: 0x113f930
 * Signature: undefined FUN_0113f930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _calloc @ 0x115d489 | (global)
 * CALLEE: FUN_01140550 @ 0x1140550 | (global)
 * CALLEE: FUN_01140430 @ 0x1140430 | (global)
 * CALLEE: FUN_0113ff80 @ 0x113ff80 | (global)
 * CALLEE: FUN_0113fcc0 @ 0x113fcc0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 */

undefined4
FUN_0113f930(short *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,int *param_7,int *param_8,int *param_9)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int iStack_38;
  int iStack_30;
  int iStack_1c;
  int iStack_10;
  int iStack_c;
  
  if (param_1 == (short *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if (*param_1 == 0x5a4d) {
    piVar5 = (int *)((int)param_1 + *(int *)(param_1 + 0x1e));
    if (*piVar5 == 0x4550) {
      if ((short)piVar5[1] == 0x14c) {
        if ((short)piVar5[6] == 0x10b) {
          pvVar2 = _calloc((uint)*(ushort *)((int)piVar5 + 6),4);
          if (pvVar2 == (void *)0x0) {
            uVar1 = 0xfffffffd;
          }
          else {
            pvVar3 = _calloc((uint)*(ushort *)((int)piVar5 + 6),4);
            if (pvVar3 == (void *)0x0) {
              uVar1 = 0xfffffffc;
            }
            else {
              iStack_30 = (int)piVar5 + *(ushort *)(piVar5 + 5) + 0x18;
              for (iStack_10 = 0; iStack_10 < (int)(uint)*(ushort *)((int)piVar5 + 6);
                  iStack_10 = iStack_10 + 1) {
                *(int *)((int)pvVar2 + iStack_10 * 4) = iStack_30;
                *(int *)((int)pvVar3 + iStack_10 * 4) = (int)param_1 + *(int *)(iStack_30 + 0x14);
                iStack_30 = iStack_30 + 0x28;
              }
              if (piVar5[0x20] == 0) {
                iStack_1c = 0;
                iStack_38 = 0;
              }
              else {
                iVar4 = FUN_01140550(param_2,pvVar2,*(undefined2 *)((int)piVar5 + 6),piVar5[0x20]);
                if (iVar4 == 0) {
                  return 0xfffffffb;
                }
                iStack_38 = FUN_01140430((int)param_1 + iVar4);
                if (iStack_38 < 1) {
                  iStack_1c = 0;
                }
                else {
                  iStack_1c = FUN_0113ff80(param_1,param_2,(int)param_1 + iVar4,iStack_38,pvVar2,
                                           *(undefined2 *)((int)piVar5 + 6));
                  if (iStack_1c == 0) {
                    return 0xfffffffa;
                  }
                }
              }
              iVar4 = FUN_01140550(param_2,pvVar2,*(undefined2 *)((int)piVar5 + 6),piVar5[0x1e]);
              if (iVar4 == 0) {
                iStack_c = 0;
              }
              else {
                iStack_c = FUN_0113fcc0(param_1,param_2,(int)param_1 + iVar4,piVar5 + 0x1e,pvVar2,
                                        *(undefined2 *)((int)piVar5 + 6));
                if (iStack_c == 0) {
                  return 0xfffffff7;
                }
              }
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = param_1;
              }
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = piVar5;
              }
              if (param_5 != (undefined4 *)0x0) {
                *param_5 = pvVar2;
              }
              if (param_6 != (undefined4 *)0x0) {
                *param_6 = pvVar3;
              }
              if (param_7 != (int *)0x0) {
                *param_7 = iStack_1c;
              }
              if (param_9 != (int *)0x0) {
                *param_9 = iStack_c;
              }
              if (param_8 != (int *)0x0) {
                *param_8 = iStack_38;
              }
              uVar1 = 0;
            }
          }
        }
        else {
          uVar1 = 0xfffffff5;
        }
      }
      else {
        uVar1 = 0xfffffff6;
      }
    }
    else {
      uVar1 = 0xfffffffe;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

