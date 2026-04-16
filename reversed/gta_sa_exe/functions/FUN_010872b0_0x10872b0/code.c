/*
 * Decompiled function
 * Entry address: 0x10872b0
 * Signature: undefined FUN_010872b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15575f6, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: __strlwr @ 0x115d1af | (global)
 * CALLEE: FUN_0114bf60 @ 0x114bf60 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

void FUN_010872b0(char *param_1,uint param_2,uint param_3)

{
  int iVar1;
  size_t sVar2;
  uint uStack_8;
  
  iVar1 = (*DAT_015575f6)(param_1,1);
  if (iVar1 != 0) {
    param_1 = &DAT_0153e1ac;
  }
  if (DAT_013979cc < 100) {
    if ((param_1 == (char *)0x0) || (sVar2 = _strlen(param_1), 0x31 < sVar2)) {
      FUN_0115b460(s_d__p_a<v~~_01396238 + DAT_013979cc * 0x3c,&DAT_0153e1b0);
    }
    else {
      FUN_0115b460(s_d__p_a<v~~_01396238 + DAT_013979cc * 0x3c,param_1);
      __strlwr(s_d__p_a<v~~_01396238 + DAT_013979cc * 0x3c);
      for (uStack_8 = 0; sVar2 = _strlen(param_1), uStack_8 < sVar2; uStack_8 = uStack_8 + 1) {
        s_d__p_a<v~~_01396238[uStack_8 + DAT_013979cc * 0x3c] =
             s_d__p_a<v~~_01396238[uStack_8 + DAT_013979cc * 0x3c] ^ 0x12;
      }
    }
    *(uint *)(DAT_013979cc * 0x3c + 0x139626c) = param_3 ^ 0x8002173d;
    FUN_0114bf60(&DAT_0141c6cc,0xb);
    *(uint *)(DAT_013979cc * 0x3c + 0x1396270) = param_2 ^ 0x8002173d;
    DAT_013979cc = DAT_013979cc + 1;
  }
  return;
}

