/*
 * Decompiled function
 * Entry address: 0x5c5ac0
 * Signature: undefined FUN_005c5ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005c54f0 @ 0x5c54f0 | (global)
 * CALLEE: FUN_005c5560 @ 0x5c5560 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_005c5ac0(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int *in_EAX;
  char cVar6;
  int *piVar7;
  int iVar8;
  
  FUN_005c54f0(0xda);
  FUN_005c5560();
  piVar7 = (int *)in_EAX[6];
  *(char *)*piVar7 = (char)in_EAX[0x39];
  iVar8 = piVar7[1];
  *piVar7 = *piVar7 + 1;
  piVar7[1] = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (cVar5 = (*(code *)piVar7[3])(), cVar5 == '\0')) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x18;
    (**(code **)*in_EAX)();
  }
  iVar8 = 0;
  if (0 < in_EAX[0x39]) {
    piVar7 = in_EAX + 0x3a;
    do {
      piVar1 = (int *)in_EAX[6];
      puVar2 = (undefined1 *)*piVar7;
      *(undefined1 *)*piVar1 = *puVar2;
      iVar3 = piVar1[1];
      *piVar1 = *piVar1 + 1;
      piVar1[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (cVar5 = (*(code *)piVar1[3])(), cVar5 == '\0')) {
        *(undefined4 *)(*in_EAX + 0x14) = 0x18;
        (**(code **)*in_EAX)();
      }
      cVar5 = (char)*(undefined4 *)(puVar2 + 0x14);
      cVar6 = (char)*(undefined4 *)(puVar2 + 0x18);
      if ((char)in_EAX[0x35] != '\0') {
        cVar4 = cVar6;
        if (in_EAX[0x4b] == 0) {
          cVar6 = '\0';
          if ((in_EAX[0x4d] == 0) || (cVar4 = '\0', *(char *)((int)in_EAX + 0xb1) != '\0'))
          goto LAB_005c5b9e;
        }
        cVar6 = cVar4;
        cVar5 = '\0';
      }
LAB_005c5b9e:
      piVar1 = (int *)in_EAX[6];
      *(char *)*piVar1 = cVar5 * '\x10' + cVar6;
      iVar3 = piVar1[1];
      *piVar1 = *piVar1 + 1;
      piVar1[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (cVar5 = (*(code *)piVar1[3])(), cVar5 == '\0')) {
        *(undefined4 *)(*in_EAX + 0x14) = 0x18;
        (**(code **)*in_EAX)();
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar8 < in_EAX[0x39]);
  }
  piVar7 = (int *)in_EAX[6];
  *(char *)*piVar7 = (char)in_EAX[0x4b];
  iVar8 = piVar7[1];
  *piVar7 = *piVar7 + 1;
  piVar7[1] = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (cVar5 = (*(code *)piVar7[3])(), cVar5 == '\0')) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x18;
    (**(code **)*in_EAX)();
  }
  piVar7 = (int *)in_EAX[6];
  *(char *)*piVar7 = (char)in_EAX[0x4c];
  iVar8 = piVar7[1];
  *piVar7 = *piVar7 + 1;
  piVar7[1] = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (cVar5 = (*(code *)piVar7[3])(), cVar5 == '\0')) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x18;
    (**(code **)*in_EAX)();
  }
  piVar7 = (int *)in_EAX[6];
  *(char *)*piVar7 = (char)in_EAX[0x4d] * '\x10' + (char)in_EAX[0x4e];
  iVar8 = piVar7[1];
  *piVar7 = *piVar7 + 1;
  piVar7[1] = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (cVar5 = (*(code *)piVar7[3])(), cVar5 == '\0')) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x18;
    (**(code **)*in_EAX)();
  }
  return;
}

