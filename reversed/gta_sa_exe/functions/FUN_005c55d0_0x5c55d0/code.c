/*
 * Decompiled function
 * Entry address: 0x5c55d0
 * Signature: undefined FUN_005c55d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c54f0 @ 0x5c54f0 | (global)
 * CALLEE: FUN_005c5560 @ 0x5c5560 | (global)
 * TYPE: int * | int
 * TYPE: ushort * | ushort
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 */

char FUN_005c55d0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int *in_EAX;
  ushort *puVar6;
  int iVar7;
  int *piVar8;
  
  iVar2 = in_EAX[param_1 + 0x12];
  if (iVar2 == 0) {
    *(undefined4 *)(*in_EAX + 0x14) = 0x34;
    *(int *)(*in_EAX + 0x18) = param_1;
    (**(code **)*in_EAX)();
  }
  cVar4 = '\0';
  puVar6 = (ushort *)(iVar2 + 4);
  iVar7 = 8;
  do {
    if (0xff < puVar6[-2]) {
      cVar4 = '\x01';
    }
    if (0xff < puVar6[-1]) {
      cVar4 = '\x01';
    }
    if (0xff < *puVar6) {
      cVar4 = '\x01';
    }
    if (0xff < puVar6[1]) {
      cVar4 = '\x01';
    }
    if (0xff < puVar6[2]) {
      cVar4 = '\x01';
    }
    if (0xff < puVar6[3]) {
      cVar4 = '\x01';
    }
    if (0xff < puVar6[4]) {
      cVar4 = '\x01';
    }
    if (0xff < puVar6[5]) {
      cVar4 = '\x01';
    }
    puVar6 = puVar6 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (*(char *)(iVar2 + 0x80) == '\0') {
    FUN_005c54f0(0xdb);
    FUN_005c5560();
    piVar8 = (int *)in_EAX[6];
    *(char *)*piVar8 = cVar4 * '\x10' + (char)param_1;
    iVar7 = piVar8[1];
    *piVar8 = *piVar8 + 1;
    piVar8[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      cVar5 = (*(code *)piVar8[3])();
      if (cVar5 == '\0') {
        *(undefined4 *)(*in_EAX + 0x14) = 0x18;
        (**(code **)*in_EAX)();
      }
    }
    piVar8 = &DAT_0086b818;
    do {
      uVar1 = *(undefined2 *)(iVar2 + *piVar8 * 2);
      if (cVar4 != '\0') {
        piVar3 = (int *)in_EAX[6];
        *(char *)*piVar3 = (char)((ushort)uVar1 >> 8);
        iVar7 = piVar3[1];
        *piVar3 = *piVar3 + 1;
        piVar3[1] = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          cVar5 = (*(code *)piVar3[3])();
          if (cVar5 == '\0') {
            *(undefined4 *)(*in_EAX + 0x14) = 0x18;
            (**(code **)*in_EAX)();
          }
        }
      }
      piVar3 = (int *)in_EAX[6];
      *(char *)*piVar3 = (char)uVar1;
      iVar7 = piVar3[1];
      *piVar3 = *piVar3 + 1;
      piVar3[1] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        cVar5 = (*(code *)piVar3[3])();
        if (cVar5 == '\0') {
          *(undefined4 *)(*in_EAX + 0x14) = 0x18;
          (**(code **)*in_EAX)();
        }
      }
      piVar8 = piVar8 + 1;
    } while ((int)piVar8 < 0x86b918);
    *(undefined1 *)(iVar2 + 0x80) = 1;
  }
  return cVar4;
}

