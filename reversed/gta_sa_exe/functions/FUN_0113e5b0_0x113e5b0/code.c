/*
 * Decompiled function
 * Entry address: 0x113e5b0
 * Signature: undefined FUN_0113e5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_0113e5b0(int param_1,int param_2)

{
  int iStack_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    for (iStack_8 = 0; *(char *)(param_2 + iStack_8) != '\0'; iStack_8 = iStack_8 + 1) {
      *(undefined1 *)(param_1 + iStack_8) = *(undefined1 *)(param_2 + iStack_8);
    }
    *(undefined1 *)(param_1 + iStack_8) = 0;
  }
  return param_1;
}

