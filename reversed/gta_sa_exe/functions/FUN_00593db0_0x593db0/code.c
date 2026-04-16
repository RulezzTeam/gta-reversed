/*
 * Decompiled function
 * Entry address: 0x593db0
 * Signature: undefined FUN_00593db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005922c0 @ 0x5922c0 | (global)
 * CALLEE: FUN_00591bd0 @ 0x591bd0 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

undefined4 FUN_00593db0(int param_1,int param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int unaff_EDI;
  undefined4 *puVar3;
  float fVar4;
  uint *puVar5;
  uint *puVar6;
  uint uStack_e28;
  uint uStack_e24;
  uint uStack_e20;
  uint uStack_e1c;
  undefined4 auStack_e18 [901];
  
  cVar1 = **(char **)(in_ECX + 0x14);
  if (((cVar1 != '\0') && (cVar1 != '\x01')) && (cVar1 != '\x06')) {
    return 0;
  }
  uStack_e20 = (uint)*(ushort *)(param_1 + 0xc);
  uStack_e28 = (uint)*(ushort *)(param_1 + 0xe);
  puVar3 = auStack_e18;
  for (iVar2 = 900; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_e18[uStack_e20 * 0x1e + uStack_e28] = 1;
  puVar3 = auStack_e18;
  puVar6 = &uStack_e24;
  puVar5 = &uStack_e28;
  uStack_e24 = uStack_e28;
  uStack_e1c = uStack_e20;
  FUN_005922c0(uStack_e20,uStack_e28,&uStack_e1c,&uStack_e20,puVar5,puVar6,puVar3);
  fVar4 = DAT_008d22b0;
  FUN_00591bd0(((float)unaff_EDI - 0.5) - DAT_008d22b0,(float)(int)puVar6 + DAT_008d22b0 + 0.5,
               param_2);
  FUN_00591bd0(((float)unaff_EDI - 0.5) - fVar4,((float)(int)puVar5 - 0.5) - fVar4,param_2 + 0xc);
  FUN_00591bd0((float)(int)puVar3 + fVar4 + 0.5,((float)(int)puVar5 - 0.5) - fVar4,param_2 + 0x18);
  FUN_00591bd0((float)(int)puVar3 + fVar4 + 0.5,(float)(int)puVar6 + fVar4 + 0.5,param_2 + 0x24);
  return 1;
}

