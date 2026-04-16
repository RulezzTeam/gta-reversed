/*
 * Decompiled function
 * Entry address: 0x725040
 * Signature: undefined FUN_00725040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00735c80 @ 0x735c80 | (global)
 * CALLEE: FUN_00735d50 @ 0x735d50 | (global)
 * CALLEE: FUN_00735d70 @ 0x735d70 | (global)
 * CALLEE: FUN_00723240 @ 0x723240 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_007223d0 @ 0x7223d0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_007211f0 @ 0x7211f0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_00725040(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined *puVar4;
  
  DAT_00c7c6d8 = 0;
  FUN_00735c80();
  FUN_00735d50(&DAT_00c80444);
  FUN_00735d70(&DAT_00c80434);
  FUN_00723240();
  puVar4 = &DAT_00c7dd88;
  do {
    if (puVar4[0x23] == '\0') {
      iVar1 = *(int *)(puVar4 + 0x18);
      if (iVar1 != 0) {
        *(undefined4 *)(puVar4 + 0x24) = 0;
        *(undefined4 *)(puVar4 + 0x30) = 0;
        puVar4[0x22] = 0;
        puVar4[0x23] = 0;
        *(undefined2 *)(puVar4 + 0x20) = 0x101;
        uVar2 = *(undefined4 *)(iVar1 + 4);
        FUN_00749dc0(iVar1);
        FUN_007f05a0(uVar2);
        *(undefined4 *)(puVar4 + 0x18) = 0;
      }
    }
    else {
      if (((*(float *)(puVar4 + 0x44) < 150.0) || (DAT_00c7c704 != '\0')) ||
         (*(short *)(puVar4 + 0x20) == 4)) {
        cVar3 = FUN_00420c40(puVar4,0x40000000,&DAT_00b6fa74);
        if (cVar3 != '\0') {
          FUN_007223d0();
        }
      }
      DAT_00c7c6d8 = DAT_00c7c6d8 + 1;
      puVar4[0x22] = 0;
      puVar4[0x23] = 0;
    }
    puVar4 = puVar4 + 0xa0;
  } while ((int)puVar4 < 0xc7f188);
  FUN_007211f0();
  return;
}

