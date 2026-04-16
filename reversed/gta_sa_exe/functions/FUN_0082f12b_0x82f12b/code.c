/*
 * Decompiled function
 * Entry address: 0x82f12b
 * Signature: undefined FUN_0082f12b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:__store_num @ 0x82f0b2 | (global)
 * CALLEE: FUN_0082f36b @ 0x82f36b | (global)
 * CALLEE: FUN_00835932 @ 0x835932 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0082f12b(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char in_AL;
  int *in_ECX;
  int in_EDX;
  int *unaff_EBX;
  char *pcVar2;
  undefined4 uVar3;
  
  if (in_AL < '[') {
    if (in_AL == 'Z') {
LAB_0082f2ef:
      FUN_00835932();
      pcVar2 = (&lpMultiByteStr_008e3b78)[*(int *)(in_EDX + 0x20) != 0];
LAB_0082f365:
      iVar1 = *unaff_EBX;
      for (; (iVar1 != 0 && (*pcVar2 != '\0')); pcVar2 = pcVar2 + 1) {
        *(char *)*in_ECX = *pcVar2;
        *in_ECX = *in_ECX + 1;
        *unaff_EBX = *unaff_EBX + -1;
        iVar1 = *unaff_EBX;
      }
      return;
    }
    if (in_AL < 'N') {
      if (in_AL != 'M') {
        if (in_AL == '%') {
          *(undefined1 *)*in_ECX = 0x25;
          *in_ECX = *in_ECX + 1;
          *unaff_EBX = *unaff_EBX + -1;
          return;
        }
        if (in_AL == 'A') {
          pcVar2 = *(char **)(param_2 + 0x1c + *(int *)(in_EDX + 0x18) * 4);
        }
        else {
          if (in_AL != 'B') {
            if ((in_AL != 'H') && (in_AL != 'I')) {
              return;
            }
            goto LAB_0082f1ec;
          }
          pcVar2 = *(char **)(param_2 + 0x68 + *(int *)(in_EDX + 0x10) * 4);
        }
        goto LAB_0082f365;
      }
LAB_0082f1ec:
      FID_conflict___store_num(param_3);
      return;
    }
    if (((in_AL == 'S') || (in_AL == 'U')) || (in_AL == 'W')) goto LAB_0082f1ec;
    if (in_AL != 'X') {
      if (in_AL != 'Y') {
        return;
      }
      goto LAB_0082f1ec;
    }
  }
  else {
    if ('m' < in_AL) {
      if (in_AL == 'p') {
        if (*(int *)(in_EDX + 8) < 0xc) {
          pcVar2 = *(char **)(param_2 + 0x98);
        }
        else {
          pcVar2 = *(char **)(param_2 + 0x9c);
        }
        goto LAB_0082f365;
      }
      if (in_AL == 'w') goto LAB_0082f1ec;
      if (in_AL == 'x') {
        if (param_3 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        goto LAB_0082f326;
      }
      if (in_AL == 'y') goto LAB_0082f1ec;
      if (in_AL != 'z') {
        return;
      }
      goto LAB_0082f2ef;
    }
    if (in_AL == 'm') goto LAB_0082f1ec;
    if (in_AL == 'a') {
      pcVar2 = *(char **)(param_2 + *(int *)(in_EDX + 0x18) * 4);
      goto LAB_0082f365;
    }
    if (in_AL == 'b') {
      pcVar2 = *(char **)(param_2 + 0x38 + *(int *)(in_EDX + 0x10) * 4);
      goto LAB_0082f365;
    }
    if (in_AL != 'c') {
      if ((in_AL != 'd') && (in_AL != 'j')) {
        return;
      }
      goto LAB_0082f1ec;
    }
    FUN_0082f36b(param_1,param_3 != 0);
    if (*unaff_EBX == 0) {
      return;
    }
    *(undefined1 *)*in_ECX = 0x20;
    *in_ECX = *in_ECX + 1;
    *unaff_EBX = *unaff_EBX + -1;
  }
  uVar3 = 2;
LAB_0082f326:
  FUN_0082f36b(param_1,uVar3);
  return;
}

