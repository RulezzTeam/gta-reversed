/*
 * Decompiled function
 * Entry address: 0x8357a7
 * Signature: undefined FUN_008357a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: cvtdate @ 0x8355ef | (global)
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

bool FUN_008357a7(void)

{
  bool bVar1;
  int iVar2;
  int *unaff_ESI;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (DAT_008e3aec == 0) {
    return false;
  }
  iVar3 = unaff_ESI[5];
  if ((iVar3 != DAT_008e3b80) || (iVar3 != DAT_008e3b8c)) {
    if (DAT_00c9b064 == 0) {
      cvtdate(1,1,iVar3,1,0,0,0,0,0);
      cvtdate(0,1,unaff_ESI[5],5,0,0,0,0,0);
    }
    else {
      if (DAT_00c9b050 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00c9b056;
      }
      else {
        uVar5 = DAT_00c9b054;
        uVar4 = DAT_00c9b056;
        uVar6 = 0;
      }
      cvtdate(1,DAT_00c9b050 == 0,iVar3,uVar4,uVar5,uVar6,DAT_00c9b05a,DAT_00c9b05c,DAT_00c9b05e);
      if (DAT_00c9affc != 0) {
        uVar5 = 0;
        uVar4 = 0;
        iVar3 = unaff_ESI[5];
        uVar6 = DAT_00c9b002;
      }
      else {
        iVar3 = unaff_ESI[5];
        uVar5 = DAT_00c9b000;
        uVar4 = DAT_00c9b002;
        uVar6 = 0;
      }
      cvtdate(0,DAT_00c9affc == 0,iVar3,uVar4,uVar5,uVar6,DAT_00c9b006,DAT_00c9b008,DAT_00c9b00a);
    }
  }
  iVar3 = unaff_ESI[7];
  if (DAT_008e3b84 < DAT_008e3b90) {
    if ((iVar3 < DAT_008e3b84) || (DAT_008e3b90 < iVar3)) {
      return false;
    }
    if ((DAT_008e3b84 < iVar3) && (iVar3 < DAT_008e3b90)) {
      return true;
    }
  }
  else {
    if (iVar3 < DAT_008e3b90) {
      return true;
    }
    if (DAT_008e3b84 < iVar3) {
      return true;
    }
    if ((DAT_008e3b90 < iVar3) && (iVar3 < DAT_008e3b84)) {
      return false;
    }
  }
  iVar2 = ((unaff_ESI[2] * 0x3c + unaff_ESI[1]) * 0x3c + *unaff_ESI) * 1000;
  if (iVar3 == DAT_008e3b84) {
    bVar1 = DAT_008e3b88 <= iVar2;
  }
  else {
    bVar1 = iVar2 < DAT_008e3b94;
  }
  return bVar1;
}

