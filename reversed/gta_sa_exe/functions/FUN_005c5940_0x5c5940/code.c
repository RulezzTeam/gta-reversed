/*
 * Decompiled function
 * Entry address: 0x5c5940
 * Signature: undefined FUN_005c5940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c54f0 @ 0x5c54f0 | (global)
 * CALLEE: FUN_005c5560 @ 0x5c5560 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005c5940(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  int iVar4;
  undefined1 *puVar5;
  
  FUN_005c54f0();
  FUN_005c5560();
  if ((0xffff < in_ECX[8]) || (0xffff < in_ECX[7])) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x29;
    *(undefined4 *)(*in_ECX + 0x18) = 0xffff;
    (**(code **)*in_ECX)();
  }
  piVar1 = (int *)in_ECX[6];
  *(char *)*piVar1 = (char)in_ECX[0xe];
  iVar4 = piVar1[1];
  *piVar1 = *piVar1 + 1;
  piVar1[1] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    cVar3 = (*(code *)piVar1[3])();
    if (cVar3 == '\0') {
      *(undefined4 *)(*in_ECX + 0x14) = 0x18;
      (**(code **)*in_ECX)();
    }
  }
  FUN_005c5560();
  FUN_005c5560();
  piVar1 = (int *)in_ECX[6];
  *(char *)*piVar1 = (char)in_ECX[0xf];
  iVar4 = piVar1[1];
  *piVar1 = *piVar1 + 1;
  piVar1[1] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    cVar3 = (*(code *)piVar1[3])();
    if (cVar3 == '\0') {
      *(undefined4 *)(*in_ECX + 0x14) = 0x18;
      (**(code **)*in_ECX)();
    }
  }
  puVar5 = (undefined1 *)in_ECX[0x11];
  iVar4 = 0;
  if (0 < in_ECX[0xf]) {
    do {
      piVar1 = (int *)in_ECX[6];
      *(undefined1 *)*piVar1 = *puVar5;
      iVar2 = piVar1[1];
      *piVar1 = *piVar1 + 1;
      piVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        cVar3 = (*(code *)piVar1[3])();
        if (cVar3 == '\0') {
          *(undefined4 *)(*in_ECX + 0x14) = 0x18;
          (**(code **)*in_ECX)();
        }
      }
      piVar1 = (int *)in_ECX[6];
      *(char *)*piVar1 = puVar5[8] * '\x10' + puVar5[0xc];
      iVar2 = piVar1[1];
      *piVar1 = *piVar1 + 1;
      piVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        cVar3 = (*(code *)piVar1[3])();
        if (cVar3 == '\0') {
          *(undefined4 *)(*in_ECX + 0x14) = 0x18;
          (**(code **)*in_ECX)();
        }
      }
      piVar1 = (int *)in_ECX[6];
      *(undefined1 *)*piVar1 = puVar5[0x10];
      iVar2 = piVar1[1];
      *piVar1 = *piVar1 + 1;
      piVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        cVar3 = (*(code *)piVar1[3])();
        if (cVar3 == '\0') {
          *(undefined4 *)(*in_ECX + 0x14) = 0x18;
          (**(code **)*in_ECX)();
        }
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x54;
    } while (iVar4 < in_ECX[0xf]);
  }
  return;
}

