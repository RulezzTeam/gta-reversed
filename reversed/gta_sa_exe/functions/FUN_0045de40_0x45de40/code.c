/*
 * Decompiled function
 * Entry address: 0x45de40
 * Signature: undefined FUN_0045de40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045c850 @ 0x45c850 | (global)
 * TYPE: char | char
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

uint FUN_0045de40(uint param_1)

{
  char *pcVar1;
  char cVar2;
  uint in_EAX;
  undefined3 uVar3;
  char *pcVar4;
  char *extraout_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  
  iVar6 = 0;
  pcVar4 = &DAT_0097fb88;
  do {
    uVar3 = (undefined3)(in_EAX >> 8);
    in_EAX = CONCAT31(uVar3,(&DAT_0097fb7c)[iVar6]);
    if ((&DAT_0097fb7c)[iVar6] != '\0') {
      cVar2 = *pcVar4;
      in_EAX = CONCAT31(uVar3,cVar2);
      iVar5 = 0;
      pcVar1 = pcVar4;
      while (cVar2 != '\0') {
        switch(in_EAX & 0xff) {
        case 1:
        case 2:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
          uVar7 = (uint)(byte)pcVar4[iVar5 + 1];
LAB_0045de8d:
          if (uVar7 == param_1) {
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
          break;
        case 4:
          if (pcVar1[3] != 0) {
            uVar7 = (byte)pcVar1[3] - 1;
            goto LAB_0045de8d;
          }
        }
        uVar8 = FUN_0045c850(in_EAX);
        iVar5 = (int)((ulonglong)uVar8 >> 0x20) + (int)uVar8;
        cVar2 = extraout_ECX[iVar5];
        in_EAX = CONCAT31((int3)((ulonglong)uVar8 >> 8),cVar2);
        pcVar1 = extraout_ECX + iVar5;
        pcVar4 = extraout_ECX;
      }
    }
    pcVar4 = pcVar4 + 100000;
    iVar6 = iVar6 + 1;
    if (0xa43087 < (int)pcVar4) {
      return in_EAX & 0xffffff00;
    }
  } while( true );
}

