/*
 * Decompiled function
 * Entry address: 0x1158b10
 * Signature: undefined FUN_01158b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155783e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: int[584] | int[584
 * TYPE: char | char
 */

undefined4 FUN_01158b10(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  undefined4 unaff_EDI;
  int *piVar5;
  uint uVar6;
  char cStack_a50;
  char cStack_a4f;
  char cStack_a4e;
  char cStack_a4d;
  undefined4 uStack_a4c;
  int aiStack_a48 [584];
  undefined1 auStack_128 [292];
  
  DAT_01421e34 = *(undefined4 *)(param_1 + 4);
  aiStack_a48[0] = param_2 << 0xb;
  aiStack_a48[2] = 1;
  aiStack_a48[3] = 1;
  piVar5 = aiStack_a48 + 4;
  for (iVar2 = 0x24c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + 1;
  }
  uVar6 = 0x10;
  uStack_a4c = 0;
  aiStack_a48[1] = 0;
  iVar2 = (*DAT_0155783a)(DAT_01421e34,0x2403e,aiStack_a48,0x10,aiStack_a48 + 4,0x930,&uStack_a4c,0)
  ;
  if (iVar2 == 0) {
    uVar1 = (*DAT_0155764e)();
    (*DAT_0155783e)(0x1000,0,uVar1,0,auStack_128,0xff,0);
    return 0xfffffff4;
  }
  if ((((((char)unaff_EDI == '\0') && ((char)((uint)unaff_EDI >> 8) == -1)) &&
       ((char)((uint)unaff_EDI >> 0x10) == -1)) &&
      (((((char)((uint)unaff_EDI >> 0x18) == -1 && ((char)unaff_ESI == -1)) &&
        (((char)((uint)unaff_ESI >> 8) == -1 &&
         (((char)((uint)unaff_ESI >> 0x10) == -1 && ((char)((uint)unaff_ESI >> 0x18) == -1)))))) &&
       (cStack_a50 == -1)))) && (((cStack_a4f == -1 && (cStack_a4e == -1)) && (cStack_a4d == '\0')))
     ) {
    if (uStack_a4c._3_1_ != '\x02') {
      return 0x80001004;
    }
    puVar4 = (undefined4 *)&stack0xfffff5a8;
    for (uVar3 = uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)param_3 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
    return 0;
  }
  return 0x80001003;
}

