/*
 * Decompiled function
 * Entry address: 0x6fde50
 * Signature: undefined FUN_006fde50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074dbc0 @ 0x74dbc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

undefined4 FUN_006fde50(undefined4 param_1,byte param_2)

{
  if (param_2 == 0xff) {
    if (DAT_00c81314 == 1) {
      param_2 = 2;
    }
    else if ((DAT_00c81314 < 3) || (4 < DAT_00c81314)) {
      param_2 = 0;
    }
    else {
      param_2 = 1;
    }
  }
  FUN_0074dbc0(param_1,(&DAT_00c3ef60)[param_2]);
  return param_1;
}

