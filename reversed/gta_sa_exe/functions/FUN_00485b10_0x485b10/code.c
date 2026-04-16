/*
 * Decompiled function
 * Entry address: 0x485b10
 * Signature: undefined FUN_00485b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: undefined2 | undefined2
 */

undefined2 FUN_00485b10(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0053fb70(param_1);
  switch(param_2) {
  case 0:
    return *puVar1;
  case 1:
    return puVar1[1];
  case 2:
    return puVar1[2];
  case 3:
    return puVar1[3];
  case 4:
    return puVar1[4];
  case 5:
    return puVar1[5];
  case 6:
    return puVar1[6];
  case 7:
    return puVar1[7];
  case 8:
    return puVar1[8];
  case 9:
    return puVar1[9];
  case 10:
    return puVar1[10];
  case 0xb:
    return puVar1[0xb];
  case 0xc:
    return puVar1[0xc];
  case 0xd:
    return puVar1[0xd];
  case 0xe:
    return puVar1[0xe];
  case 0xf:
    return puVar1[0xf];
  case 0x10:
    return puVar1[0x10];
  case 0x11:
    return puVar1[0x11];
  case 0x12:
    return puVar1[0x12];
  case 0x13:
    return puVar1[0x13];
  default:
    return 0;
  }
}

