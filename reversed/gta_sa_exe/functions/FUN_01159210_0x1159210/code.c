/*
 * Decompiled function
 * Entry address: 0x1159210
 * Signature: undefined FUN_01159210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01137d70 @ 0x1137d70 | (global)
 * CALLEE: FUN_011388b0 @ 0x11388b0 | (global)
 * CALLEE: ? @ (unique, 0x10000114, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ee, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000110, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557946, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined4 FUN_01159210(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 unaff_EDI;
  undefined1 *puStack_44;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [2];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  FUN_01137d70();
  puStack_44 = (undefined1 *)0x1159238;
  iVar3 = FUN_011388b0();
  pcVar2 = DAT_0155785a;
  pcVar1 = DAT_0155765a;
  if (iVar3 != 0) {
    return 0x80000c01;
  }
  DAT_01421e30 = *(int *)(PTR_DAT_014cac94 + 4);
  puVar6 = (undefined1 *)0x41;
  do {
    puStack_44 = puVar6;
    (*pcVar2)(auStack_20,s______c___0154587c);
    puStack_44 = auStack_1c;
    uStack_19 = 0;
    iVar3 = (*DAT_015576ee)();
    if (iVar3 == 5) {
      uStack_1a = 0;
      if (DAT_01421e30 < 5) {
        uVar4 = 0;
        uVar5 = 0x80000000;
      }
      else {
        uVar4 = 3;
        uVar5 = 0xc0000000;
      }
      puStack_44 = (undefined1 *)0x0;
      iVar3 = (*pcVar1)(auStack_20,uVar5,uVar4,0,3,0);
      if (iVar3 == -1) {
        return 0x80000c01;
      }
      (*DAT_01557632)(iVar3);
    }
    puVar6 = puVar6 + 1;
    if (0x5a < (int)puVar6) {
      puStack_44 = auStack_2c;
      uVar4 = 0x20019;
      puStack_44 = (undefined1 *)
                   (*DAT_0155794e)(0x80000002,s_SYSTEM_CurrentControlSet_Service_01545804,0);
      if (puStack_44 == (undefined1 *)0x0) {
        (*DAT_01557952)(unaff_EDI,s_Count_015457fc,0,&stack0xffffffc8,&puStack_44,&stack0xffffffc4);
      }
      else {
        puStack_44 = (undefined1 *)0x0;
      }
      (*DAT_01557946)(unaff_EDI);
      DAT_01421e44 = 1;
      return uVar4;
    }
  } while( true );
}

