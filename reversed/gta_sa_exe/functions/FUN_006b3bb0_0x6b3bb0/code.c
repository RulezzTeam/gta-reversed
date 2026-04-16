/*
 * Decompiled function
 * Entry address: 0x6b3bb0
 * Signature: undefined FUN_006b3bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007322f0 @ 0x7322f0 | (global)
 * CALLEE: FUN_006c25d0 @ 0x6c25d0 | (global)
 * CALLEE: FUN_006b1350 @ 0x6b1350 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_0050a9f0 @ 0x50a9f0 | (global)
 * CALLEE: FUN_006d1c80 @ 0x6d1c80 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_0043df20 @ 0x43df20 | (global)
 * CALLEE: FUN_0053a050 @ 0x53a050 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_006b3bb0(char param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  cVar5 = param_3;
  if ((*(byte *)(in_ECX + 0x42a) & 0x20) != 0) {
    if ((*(int *)(in_ECX + 0x594) == 4) && ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0)) {
      switch(*(undefined1 *)(in_ECX + 0x3ba)) {
      case 0x16:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x3b:
      case 0x3e:
      case 0x3f:
        *(undefined1 *)(in_ECX + 0x3ba) = 0x39;
        return;
      }
    }
    if (*(short *)(in_ECX + 0x22) == 0x1e8) {
      DAT_00b7cb8c = 0;
    }
    if (param_3 == '\0') {
      *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) + 0.13;
    }
    *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) & 7 | 0x28;
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x20000000;
    *(undefined4 *)(in_ECX + 0x4d8) = DAT_00b7cb84;
    FUN_007322f0(*(undefined4 *)(in_ECX + 0x18),0x4000);
    FUN_006c25d0(cVar5 != '\0');
    iVar1 = param_2;
    if (*(short *)(in_ECX + 0x22) != 0x1b9) {
      FUN_006b1350(5,param_2);
      FUN_006b1350(6,iVar1);
      FUN_006b1600(0,iVar1);
      FUN_006b1600(1,iVar1);
      FUN_006b1600(2,iVar1);
      FUN_006b1600(3,iVar1);
      FUN_006b1600(4,iVar1);
      FUN_006b1600(5,iVar1);
      if ((char)iVar1 == '\0') {
        FUN_006a8580(5,1);
      }
      param_2 = 0;
      if ((param_3 == '\0') &&
         (FUN_007f1200(*(undefined4 *)(in_ECX + 0x65c),&LAB_006a0750,&param_2), param_2 != 0)) {
        *(undefined1 *)(param_2 + 2) = 0;
      }
    }
    *(undefined4 *)(in_ECX + 0x4c0) = 0;
    *(undefined2 *)(in_ECX + 0x4de) = 0;
    *(byte *)(in_ECX + 0x4a8) = *(byte *)(in_ECX + 0x4a8) & 0xf8;
    if (param_1 == '\0') {
      iVar4 = *(int *)(in_ECX + 0x14);
      iVar1 = iVar4 + 0x30;
      if (iVar4 == 0) {
        iVar1 = in_ECX + 4;
        iVar2 = in_ECX + 4;
        puVar6 = (undefined4 *)(in_ECX + 4);
      }
      else {
        iVar2 = iVar4 + 0x30;
        puVar6 = (undefined4 *)(iVar4 + 0x30);
      }
      FUN_0050a9f0(0x3ecccccd,*puVar6,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar1 + 8));
    }
    FUN_006d1c80();
    bVar3 = *(byte *)(in_ECX + 0x428);
    *(byte *)(in_ECX + 0x4a8) = *(byte *)(in_ECX + 0x4a8) & 0xe7;
    *(byte *)(in_ECX + 0x428) = bVar3 & 0xaf;
    *(byte *)(in_ECX + 0x42d) = *(byte *)(in_ECX + 0x42d) & 0x7f;
    *(byte *)(in_ECX + 0x868) = *(byte *)(in_ECX + 0x868) & 0xfe;
    if ((bVar3 & 2) != 0) {
      *(byte *)(in_ECX + 0x428) = bVar3 & 0xad;
      DAT_009690a8 = DAT_009690a8 + -1;
    }
    if ((*(byte *)(in_ECX + 0x428) & 4) != 0) {
      *(byte *)(in_ECX + 0x428) = *(byte *)(in_ECX + 0x428) & 0xfb;
      DAT_009690ac = DAT_009690ac + -1;
    }
    FUN_006d2330(0);
    if (param_3 == '\0') {
      FUN_0043df20();
      FUN_0053a050();
      FUN_00736a50();
    }
  }
  return;
}

