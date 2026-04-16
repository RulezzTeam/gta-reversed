/*
 * Decompiled function
 * Entry address: 0x52fe1d
 * Signature: undefined FUN_0052fe1d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00719360 @ 0x719360 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_0052fe1d(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int in_EDX;
  int in_stack_00000010;
  int in_stack_00000014;
  char *pcVar4;
  int iVar5;
  
  puVar2 = &DAT_00b714bc;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  *(short *)puVar2 = (short)in_EAX;
  iVar5 = *(int *)(in_EDX + 0xb70 + (in_stack_00000014 + in_stack_00000010 * 4) * 8);
  if (iVar5 == 0x420) {
switchD_0052ff1f_default:
    return (undefined4 *)0x0;
  }
  if ((-1 < iVar5) && (iVar5 < 0x100)) {
    cVar1 = (char)iVar5;
    if (cVar1 == '*') {
      puVar2 = (undefined4 *)FUN_006a0050();
      return puVar2;
    }
    if (cVar1 != ' ') {
      if (cVar1 == '^') {
        if (DAT_00ba67c8 == 2) {
          DAT_00b714bc._0_1_ = 0x7c;
          DAT_00b714bc._1_1_ = 0;
          return &DAT_00b714bc;
        }
      }
      else if ((cVar1 == -0x4e) && (DAT_00ba67c8 == 1)) {
        DAT_00b714bc._0_1_ = 0x32;
        DAT_00b714bc._1_1_ = 0;
        return &DAT_00b714bc;
      }
      DAT_00b714bc._0_1_ = FUN_00719360();
      if ((char)DAT_00b714bc == '\0') {
        DAT_00b714bc._0_1_ = FUN_00719360();
      }
      DAT_00b714bc._1_1_ = 0;
      return &DAT_00b714bc;
    }
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  }
  switch(iVar5) {
  case 0x3e9:
  case 0x3ea:
  case 0x3eb:
  case 0x3ec:
  case 0x3ed:
  case 0x3ee:
  case 0x3ef:
  case 0x3f0:
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
  case 0x3f4:
    iVar5 = iVar5 + -1000;
    pcVar4 = "FEC_FNC";
    goto LAB_00530162;
  case 0x3f5:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3f6:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3f7:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3f8:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3f9:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3fa:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3fb:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3fc:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3fd:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3fe:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x3ff:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x400:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x401:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x402:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x403:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x404:
    iVar5 = 1;
    break;
  case 0x405:
    iVar5 = 2;
    break;
  case 0x406:
    iVar5 = 3;
    break;
  case 0x407:
    iVar5 = 4;
    break;
  case 0x408:
    iVar5 = 5;
    break;
  case 0x409:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x40a:
    iVar5 = 6;
    break;
  case 0x40b:
    iVar5 = 7;
    break;
  case 0x40c:
    iVar5 = 8;
    break;
  case 0x40d:
    iVar5 = 9;
    break;
  case 0x40e:
    iVar5 = 0;
    break;
  case 0x40f:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x410:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x411:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x412:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x413:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x414:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x415:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x416:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x417:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x418:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x419:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x41a:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x41b:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x41c:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x41d:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x41e:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  case 0x41f:
    puVar2 = (undefined4 *)FUN_006a0050();
    return puVar2;
  default:
    goto switchD_0052ff1f_default;
  }
  pcVar4 = "FEC_NMN";
LAB_00530162:
  uVar3 = FUN_006a0050(pcVar4,iVar5,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff);
  FUN_0069de90(uVar3);
  return (undefined4 *)&DAT_00b7149c;
}

