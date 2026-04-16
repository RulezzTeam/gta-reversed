/*
 * Decompiled function
 * Entry address: 0x5c5ec0
 * Signature: undefined FUN_005c5ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c54f0 @ 0x5c54f0 | (global)
 * CALLEE: FUN_005c5560 @ 0x5c5560 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005c5ec0(void)

{
  int iVar1;
  char cVar2;
  int *in_EAX;
  int *piVar3;
  
  FUN_005c54f0(0xee);
  FUN_005c5560();
  piVar3 = (int *)in_EAX[6];
  *(undefined1 *)*piVar3 = 0x41;
  iVar1 = piVar3[1];
  *piVar3 = *piVar3 + 1;
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    cVar2 = (*(code *)piVar3[3])();
    if (cVar2 == '\0') {
      *(undefined4 *)(*in_EAX + 0x14) = 0x18;
      (**(code **)*in_EAX)();
    }
  }
  piVar3 = (int *)in_EAX[6];
  *(undefined1 *)*piVar3 = 100;
  iVar1 = piVar3[1];
  *piVar3 = *piVar3 + 1;
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    cVar2 = (*(code *)piVar3[3])();
    if (cVar2 == '\0') {
      *(undefined4 *)(*in_EAX + 0x14) = 0x18;
      (**(code **)*in_EAX)();
    }
  }
  piVar3 = (int *)in_EAX[6];
  *(undefined1 *)*piVar3 = 0x6f;
  iVar1 = piVar3[1];
  *piVar3 = *piVar3 + 1;
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    cVar2 = (*(code *)piVar3[3])();
    if (cVar2 == '\0') {
      *(undefined4 *)(*in_EAX + 0x14) = 0x18;
      (**(code **)*in_EAX)();
    }
  }
  piVar3 = (int *)in_EAX[6];
  *(undefined1 *)*piVar3 = 0x62;
  iVar1 = piVar3[1];
  *piVar3 = *piVar3 + 1;
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    cVar2 = (*(code *)piVar3[3])();
    if (cVar2 == '\0') {
      *(undefined4 *)(*in_EAX + 0x14) = 0x18;
      (**(code **)*in_EAX)();
    }
  }
  piVar3 = (int *)in_EAX[6];
  *(undefined1 *)*piVar3 = 0x65;
  iVar1 = piVar3[1];
  *piVar3 = *piVar3 + 1;
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    cVar2 = (*(code *)piVar3[3])();
    if (cVar2 == '\0') {
      *(undefined4 *)(*in_EAX + 0x14) = 0x18;
      (**(code **)*in_EAX)();
    }
  }
  FUN_005c5560();
  FUN_005c5560();
  FUN_005c5560();
  if (in_EAX[0x10] == 3) {
    piVar3 = (int *)in_EAX[6];
    *(undefined1 *)*piVar3 = 1;
  }
  else {
    piVar3 = (int *)in_EAX[6];
    if (in_EAX[0x10] == 5) {
      *(undefined1 *)*piVar3 = 2;
    }
    else {
      *(undefined1 *)*piVar3 = 0;
    }
  }
  iVar1 = piVar3[1];
  *piVar3 = *piVar3 + 1;
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    cVar2 = (*(code *)piVar3[3])();
    if (cVar2 == '\0') {
      *(undefined4 *)(*in_EAX + 0x14) = 0x18;
      (**(code **)*in_EAX)();
    }
  }
  return;
}

