/*
 * Decompiled function
 * Entry address: 0x5c48f0
 * Signature: undefined FUN_005c48f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c4640 @ 0x5c4640 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_005c48f0(char param_1)

{
  int *in_EAX;
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_005c4640(0x7f);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  *(undefined1 *)*in_EAX = 0xff;
  iVar2 = in_EAX[1];
  *in_EAX = *in_EAX + 1;
  in_EAX[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    piVar3 = *(int **)(in_EAX[8] + 0x18);
    uVar1 = (*(code *)piVar3[3])(in_EAX[8]);
    if ((char)uVar1 == '\0') goto LAB_005c49b2;
    *in_EAX = *piVar3;
    in_EAX[1] = piVar3[1];
  }
  *(char *)*in_EAX = param_1 + -0x30;
  iVar2 = in_EAX[1];
  *in_EAX = *in_EAX + 1;
  in_EAX[1] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    piVar3 = *(int **)(in_EAX[8] + 0x18);
    uVar1 = (*(code *)piVar3[3])(in_EAX[8]);
    if ((char)uVar1 == '\0') {
LAB_005c49b2:
      return uVar1 & 0xffffff00;
    }
    *in_EAX = *piVar3;
    in_EAX[1] = piVar3[1];
  }
  iVar2 = 0;
  if (0 < *(int *)(in_EAX[8] + 0xe4)) {
    piVar3 = in_EAX + 4;
    do {
      *piVar3 = 0;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(in_EAX[8] + 0xe4));
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

