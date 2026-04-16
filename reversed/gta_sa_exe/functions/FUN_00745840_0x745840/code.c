/*
 * Decompiled function
 * Entry address: 0x745840
 * Signature: undefined FUN_00745840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858350 | (global)
 * CALLEE: DirectSoundCreate8 @ 0x81803b | DSOUND.DLL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: int[24] | int[24
 */

bool FUN_00745840(void)

{
  int iVar1;
  int *piVar2;
  int *piStack_64;
  int aiStack_60 [24];
  
  CoInitialize((LPVOID)0x0);
  iVar1 = DirectSoundCreate8(0,&piStack_64,0);
  if (iVar1 < 0) {
    return false;
  }
  piVar2 = aiStack_60;
  aiStack_60[0] = 0x60;
  iVar1 = (**(code **)(*piStack_64 + 0x10))(piStack_64);
  (**(code **)(*piVar2 + 8))(piVar2);
  return iVar1 == 0;
}

