/*
 * Decompiled function
 * Entry address: 0x5e3c30
 * Signature: undefined FUN_005e3c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601180 @ 0x601180 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005e3c30(int param_1,char param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5,undefined1 *param_6)

{
  short sVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int in_ECX;
  
  bVar3 = *(byte *)(param_1 + 0x36) & 7;
  if (((bVar3 == 2) && (*(int *)(in_ECX + 0x470) < 0)) && (*(int *)(in_ECX + 0x58c) == param_1)) {
    *param_3 = 1;
    goto LAB_005e3e64;
  }
  if ((*(int *)(in_ECX + 0x128) == param_1) || (*(int *)(param_1 + 0x128) == in_ECX)) {
    *param_4 = 1;
    if (((*(uint *)(in_ECX + 0x470) & 0x10) != 0) && (-1 < (int)*(uint *)(in_ECX + 0x470)))
    goto LAB_005e3e64;
  }
  else {
    if ((*(int *)(in_ECX + 0xfc) == param_1) || (*(int *)(param_1 + 0xfc) == in_ECX)) {
      *param_3 = 1;
      goto LAB_005e3e64;
    }
    if ((*(int *)(in_ECX + 0xfc) != 0) && (*(int *)(param_1 + 0xfc) != 0)) {
      *param_3 = 1;
      goto LAB_005e3e64;
    }
    uVar2 = *(uint *)(param_1 + 0x40);
    if ((uVar2 & 0x20) == 0) {
      if ((uVar2 & 0xc0) == 0) {
        if (bVar3 == 4) {
          if (((*(uint *)(param_1 + 0x140) & 0x100) == 0) ||
             (0.66 <= *(float *)(*(int *)(param_1 + 0x14) + 0x28))) {
            if ((*(short *)(param_1 + 0x22) != 0x156) ||
               (*(float *)(*(int *)(in_ECX + 0x14) + 0x38) <=
                *(float *)(*(int *)(param_1 + 0x14) + 0x38))) {
              if ((((*(float *)(*(int *)(param_1 + 0x160) + 0x14) <= 0.0) && ((uVar2 & 4) == 0)) ||
                  (0.001 <= ABS(*(float *)(param_1 + 0x44)))) ||
                 ((0.001 <= ABS(*(float *)(param_1 + 0x48)) ||
                  (0.001 <= ABS(*(float *)(param_1 + 0x4c)))))) {
                if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0) {
                  *param_5 = 1;
                }
              }
              else {
                *param_5 = 1;
              }
              goto LAB_005e3e64;
            }
            *param_4 = 1;
          }
          else {
            *param_4 = 1;
          }
        }
        else {
          sVar1 = *(short *)(param_1 + 0x22);
          if (((sVar1 != 0x1b9) && (sVar1 != 0x234)) && (sVar1 != 0x252)) {
            if ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0) {
              *param_5 = 1;
            }
            goto LAB_005e3e64;
          }
          *param_4 = 1;
        }
      }
      else if (param_2 == '\0') {
        if (((*(uint *)(in_ECX + 0x1c) >> 4 & 1) != 0) ||
           ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0)) {
          *param_6 = 1;
        }
      }
      else {
        *param_4 = 1;
      }
    }
    else if (((uVar2 & 4) == 0) && ((uVar2 & 0x40000000) == 0)) {
      if (param_2 == '\0') {
        if (((*(uint *)(in_ECX + 0x1c) >> 4 & 1) != 0) ||
           ((*(uint *)(param_1 + 0x1c) >> 4 & 1) != 0)) {
          *param_6 = 1;
        }
      }
      else {
        *param_3 = 1;
      }
    }
    else {
      *param_5 = 1;
    }
  }
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x1000;
LAB_005e3e64:
  if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) {
    iVar4 = FUN_00601180();
    if (iVar4 != 0) {
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x1000;
    }
  }
  return;
}

