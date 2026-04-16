/*
 * Decompiled function
 * Entry address: 0x7d3e90
 * Signature: undefined FUN_007d3e90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007e7530 @ 0x7e7530 | (global)
 * CALLEE: FUN_007e6870 @ 0x7e6870 | (global)
 * CALLEE: FUN_007e71a0 @ 0x7e71a0 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007e1aa0 @ 0x7e1aa0 | (global)
 * CALLEE: FUN_007da850 @ 0x7da850 | (global)
 * CALLEE: FUN_007e19f0 @ 0x7e19f0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007e1a70 @ 0x7e1a70 | (global)
 * CALLEE: FUN_007e1410 @ 0x7e1410 | (global)
 * CALLEE: FUN_007e6fc0 @ 0x7e6fc0 | (global)
 * CALLEE: FUN_007decc0 @ 0x7decc0 | (global)
 * CALLEE: FUN_007d6ff0 @ 0x7d6ff0 | (global)
 * CALLEE: FUN_007e6b90 @ 0x7e6b90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_007d3e90(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  iVar2 = param_1;
  if ((*(byte *)(param_1 + 0x6c) & 0x40) == 0) {
    FUN_007e7530(param_1);
  }
  if ((*(char *)(iVar2 + 0x123) != '\0') && ((*(byte *)(iVar2 + 0x70) & 2) != 0)) {
    switch(*(undefined1 *)(iVar2 + 0x124)) {
    case 0:
      if ((*(byte *)(iVar2 + 0xe4) & 7) != 0) {
        if (param_3 == 0) goto LAB_007d3efa;
        uVar3 = 0xff;
LAB_007d3ef0:
        FUN_007e6870(iVar2,param_3,uVar3);
LAB_007d3efa:
        FUN_007e71a0(iVar2);
        return;
      }
      break;
    case 1:
      if (((*(byte *)(iVar2 + 0xe4) & 7) != 0) || (*(uint *)(iVar2 + 200) < 5)) {
        if (param_3 == 0) goto LAB_007d3efa;
        uVar3 = 0xf;
        goto LAB_007d3ef0;
      }
      break;
    case 2:
      if (((byte)*(uint *)(iVar2 + 0xe4) & 7) != 4) {
        if ((param_3 != 0) && ((*(uint *)(iVar2 + 0xe4) & 4) != 0)) {
          FUN_007e6870(iVar2,param_3,0xff);
          FUN_007e71a0(iVar2);
          return;
        }
        goto LAB_007d3efa;
      }
      break;
    case 3:
      if (((*(byte *)(iVar2 + 0xe4) & 3) != 0) || (*(uint *)(iVar2 + 200) < 3)) {
        if (param_3 == 0) goto LAB_007d3efa;
        uVar3 = 0x33;
        goto LAB_007d3ef0;
      }
      break;
    case 4:
      if (((byte)*(uint *)(iVar2 + 0xe4) & 3) != 2) {
        if ((param_3 != 0) && ((*(uint *)(iVar2 + 0xe4) & 2) != 0)) {
          FUN_007e6870(iVar2,param_3,0xff);
          FUN_007e71a0(iVar2);
          return;
        }
        goto LAB_007d3efa;
      }
      break;
    case 5:
      if (((*(byte *)(iVar2 + 0xe4) & 1) != 0) || (*(uint *)(iVar2 + 200) < 2)) {
        if (param_3 == 0) goto LAB_007d3efa;
        uVar3 = 0x55;
        goto LAB_007d3ef0;
      }
      break;
    case 6:
      if ((*(byte *)(iVar2 + 0xe4) & 1) == 0) goto LAB_007d3efa;
    }
  }
  if ((*(byte *)(iVar2 + 0x68) & 4) == 0) {
    FUN_007d34f0(iVar2,s_Invalid_attempt_to_read_row_data_008dfa34);
  }
  *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar2 + 0xec);
  *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar2 + 0xdc);
  do {
    if (*(int *)(iVar2 + 0x78) == 0) {
      if (*(int *)(iVar2 + 0x10c) == 0) {
        do {
          FUN_007e1aa0(iVar2,0);
          FUN_007da850(iVar2,&param_1,4);
          uVar3 = FUN_007e19f0(&param_1);
          *(undefined4 *)(iVar2 + 0x10c) = uVar3;
          FUN_007d2e10(iVar2);
          FUN_007e1a70(iVar2,(int *)(iVar2 + 0x11c),4);
          if (*(int *)(iVar2 + 0x11c) != 0x54414449) {
            FUN_007d34f0(iVar2,s_Not_enough_image_data_008dfa1c);
          }
        } while (*(int *)(iVar2 + 0x10c) == 0);
      }
      *(uint *)(iVar2 + 0x78) = *(uint *)(iVar2 + 0xb0);
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar2 + 0xac);
      if (*(uint *)(iVar2 + 0x10c) < *(uint *)(iVar2 + 0xb0)) {
        *(uint *)(iVar2 + 0x78) = *(uint *)(iVar2 + 0x10c);
      }
      FUN_007e1a70(iVar2,*(undefined4 *)(iVar2 + 0xac),*(undefined4 *)(iVar2 + 0x78));
      *(int *)(iVar2 + 0x10c) = *(int *)(iVar2 + 0x10c) - *(int *)(iVar2 + 0x78);
    }
    iVar4 = FUN_007e1410((undefined4 *)(iVar2 + 0x74),1);
    if (iVar4 == 1) {
      if (((*(int *)(iVar2 + 0x84) != 0) || (*(int *)(iVar2 + 0x78) != 0)) ||
         (*(int *)(iVar2 + 0x10c) != 0)) {
        FUN_007d34f0(iVar2,s_Extra_compressed_data_008df9f0);
      }
      *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) | 8;
      *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) | 0x20;
      break;
    }
    if (iVar4 != 0) {
      pcVar5 = *(char **)(iVar2 + 0x8c);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = s_Decompression_error_008dfa08;
      }
      FUN_007d34f0(iVar2,pcVar5);
    }
  } while (*(int *)(iVar2 + 0x84) != 0);
  *(undefined1 *)(iVar2 + 0x10a) = *(undefined1 *)(iVar2 + 0x12a);
  *(undefined1 *)(iVar2 + 0x109) = *(undefined1 *)(iVar2 + 0x127);
  *(byte *)(iVar2 + 0x10b) = *(byte *)(iVar2 + 0x129);
  *(undefined1 *)(iVar2 + 0x108) = *(undefined1 *)(iVar2 + 0x126);
  *(int *)(iVar2 + 0x100) = *(int *)(iVar2 + 0xe0);
  *(uint *)(iVar2 + 0x104) = (uint)*(byte *)(iVar2 + 0x129) * *(int *)(iVar2 + 0xe0) + 7 >> 3;
  cVar1 = **(char **)(iVar2 + 0xec);
  if (cVar1 != '\0') {
    FUN_007e6fc0(iVar2,(int *)(iVar2 + 0x100),*(char **)(iVar2 + 0xec) + 1,
                 *(int *)(iVar2 + 0xe8) + 1,cVar1);
  }
  FUN_007decc0(iVar2,*(undefined4 *)(iVar2 + 0xe8),*(undefined4 *)(iVar2 + 0xec),
               *(int *)(iVar2 + 0xd8) + 1);
  if (*(int *)(iVar2 + 0x70) != 0) {
    FUN_007d6ff0(iVar2);
  }
  if ((*(char *)(iVar2 + 0x123) == '\0') || ((*(byte *)(iVar2 + 0x70) & 2) == 0)) {
    if (param_2 != 0) {
      FUN_007e6870(iVar2,param_2,0xff);
    }
    if (param_3 == 0) goto LAB_007d429f;
    uVar3 = 0xff;
    iVar4 = param_3;
  }
  else {
    if (*(byte *)(iVar2 + 0x124) < 6) {
      FUN_007e6b90(iVar2);
    }
    if (param_3 != 0) {
      FUN_007e6870(iVar2,param_3,(&DAT_00883218)[*(byte *)(iVar2 + 0x124)]);
    }
    if (param_2 == 0) goto LAB_007d429f;
    uVar3 = *(undefined4 *)(&DAT_008831fc + (uint)*(byte *)(iVar2 + 0x124) * 4);
    iVar4 = param_2;
  }
  FUN_007e6870(iVar2,iVar4,uVar3);
LAB_007d429f:
  FUN_007e71a0(iVar2);
  if (*(code **)(iVar2 + 0x198) != (code *)0x0) {
    (**(code **)(iVar2 + 0x198))(iVar2,*(undefined4 *)(iVar2 + 0xe4),*(undefined1 *)(iVar2 + 0x124))
    ;
  }
  return;
}

