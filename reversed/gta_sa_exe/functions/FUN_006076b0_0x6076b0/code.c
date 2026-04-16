/*
 * Decompiled function
 * Entry address: 0x6076b0
 * Signature: undefined FUN_006076b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00600570 @ 0x600570 | (global)
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * CALLEE: FUN_006006b0 @ 0x6006b0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: FILE * | FILE
 * TYPE: undefined2 * | undefined2
 */

undefined4 FUN_006076b0(undefined4 param_1)

{
  char cVar1;
  FILE *_File;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 auStack_37c [4];
  undefined1 auStack_378 [4];
  undefined1 auStack_374 [4];
  undefined1 auStack_370 [4];
  undefined1 auStack_36c [4];
  undefined1 auStack_368 [4];
  undefined1 auStack_364 [4];
  undefined1 auStack_360 [4];
  undefined1 auStack_35c [4];
  undefined1 auStack_358 [4];
  undefined1 auStack_354 [4];
  undefined1 auStack_350 [4];
  undefined1 auStack_34c [4];
  undefined1 auStack_348 [4];
  undefined1 auStack_344 [4];
  undefined1 auStack_340 [4];
  undefined1 auStack_33c [4];
  undefined1 auStack_338 [4];
  undefined1 auStack_334 [4];
  undefined1 auStack_330 [4];
  undefined1 auStack_32c [4];
  undefined1 auStack_328 [4];
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [4];
  undefined1 auStack_31c [4];
  undefined1 auStack_318 [4];
  undefined1 auStack_314 [4];
  undefined1 auStack_310 [4];
  undefined1 auStack_30c [4];
  undefined1 auStack_308 [4];
  undefined1 auStack_304 [4];
  undefined1 auStack_300 [4];
  undefined1 auStack_2fc [4];
  undefined1 auStack_2f8 [4];
  undefined1 auStack_2f4 [4];
  undefined1 auStack_2f0 [4];
  undefined1 auStack_2ec [4];
  undefined1 auStack_2e8 [4];
  undefined1 auStack_2e4 [4];
  undefined1 auStack_2e0 [4];
  undefined1 auStack_2dc [4];
  undefined1 auStack_2d8 [4];
  undefined1 auStack_2d4 [4];
  undefined1 auStack_2d0 [4];
  undefined1 auStack_2cc [4];
  undefined1 auStack_2c8 [4];
  undefined1 auStack_2c4 [4];
  undefined1 auStack_2c0 [4];
  undefined1 auStack_2bc [4];
  undefined1 auStack_2b8 [4];
  undefined1 auStack_2b4 [4];
  undefined1 auStack_2b0 [4];
  undefined1 auStack_2ac [4];
  undefined1 auStack_2a8 [4];
  undefined1 auStack_2a4 [4];
  undefined1 auStack_2a0 [4];
  undefined1 auStack_29c [4];
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [4];
  undefined1 auStack_290 [4];
  undefined1 auStack_28c [4];
  undefined1 auStack_288 [4];
  undefined1 auStack_284 [4];
  undefined1 auStack_280 [4];
  undefined1 auStack_27c [4];
  undefined1 auStack_278 [4];
  undefined1 auStack_274 [4];
  undefined1 auStack_270 [4];
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [4];
  undefined1 auStack_25c [4];
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [4];
  undefined4 auStack_23c [6];
  undefined4 auStack_224 [6];
  undefined2 auStack_20c [6];
  char acStack_200 [512];
  
  FUN_005387d0("data\\decision\\allowed\\");
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_0085a53c);
  FUN_005387d0(&DAT_00858b54);
  if ((int)_File < 1) {
    return 0;
  }
  FUN_005389b0(_File,acStack_200,0x200);
  cVar1 = FUN_005389b0(_File,acStack_200,0x200);
  while (cVar1 != '\0') {
    _sscanf(acStack_200,
            "%d, %d, %d, %f, %f, %f, %f, %d, %d, %f, %f, %f, %f, %f, %f, %d, %f, %f, %f, %f, %d, %d, %f, %f, %f, %f, %f, %f, %d, %f, %f, %f, %f, %d, %d, %f, %f, %f, %f, %f, %f, %d, %f, %f, %f, %f, %d, %d, %f, %f, %f, %f, %f, %f, %d, %f, %f, %f, %f, %d, %d, %f, %f, %f, %f, %f, %f, %d, %f, %f, %f, %f, %d, %d, %f, %f, %f, %f, %f, %f \n"
            ,auStack_37c,auStack_240,auStack_378,auStack_328,auStack_324,auStack_32c,auStack_330,
            auStack_35c,auStack_360,auStack_2d0,auStack_2cc,auStack_2c8,auStack_2c4,auStack_2c0,
            auStack_2bc,auStack_374,auStack_318,auStack_314,auStack_31c,auStack_320,auStack_354,
            auStack_358,auStack_2b8,auStack_2b4,auStack_2b0,auStack_2ac,auStack_2a8,auStack_2a4,
            auStack_370,auStack_308,auStack_304,auStack_30c,auStack_310,auStack_34c,auStack_350,
            auStack_2a0,auStack_29c,auStack_298,auStack_294,auStack_290,auStack_28c,auStack_36c,
            auStack_2f8,auStack_2f4,auStack_2fc,auStack_300,auStack_344,auStack_348,auStack_288,
            auStack_284,auStack_280,auStack_27c,auStack_278,auStack_274,auStack_368,auStack_2e8,
            auStack_2e4,auStack_2ec,auStack_2f0,auStack_33c,auStack_340,auStack_270,auStack_26c,
            auStack_268,auStack_264,auStack_260,auStack_25c,auStack_364,auStack_2d8,auStack_2d4,
            auStack_2dc,auStack_2e0,auStack_334,auStack_338,auStack_258,auStack_254,auStack_250,
            auStack_24c,auStack_248,auStack_244);
    puVar3 = auStack_20c;
    puVar2 = auStack_224;
    iVar4 = 6;
    do {
      puVar2[-6] = 0xffffffff;
      *puVar2 = 0;
      *puVar3 = 0;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_00600570(auStack_378,auStack_330,auStack_360,auStack_2d0);
    FUN_004684f0();
    FUN_006006b0(auStack_23c);
    cVar1 = FUN_005389b0(_File,acStack_200,0x200);
  }
  _fclose(_File);
  return 1;
}

